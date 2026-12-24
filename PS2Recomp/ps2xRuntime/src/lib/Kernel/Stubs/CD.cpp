#include "Common.h"
#include "CD.h"

#include <ctime>
#if defined(PLATFORM_VITA)
#include <psp2/io/stat.h>
#endif

// The few libcdvd calls the boot still makes (the modules' files are looked for, the drive "is ready", the clock). The game's
// data is read by game/overrides/disc.cpp (round LD1): no CD read, stream or sync is left.
//
// Round RT1: sceCdSearchFile answers from a table of host files in the disc folder (the PS2 path's leaf under the CD root,
// its size from the file system). The ISO layer that stood here (case-insensitive and leaf / "loose numeric" indexes over
// the folder, the image's size probe, sector reads by LBN and their timing) had no caller left since LD1. The LSN given
// back is the same pseudo number as before (0x100000 up, a file's sectors + 1 apart, in the order asked): only the boot's
// two module look-ups (MANAGER.XFF, GAMECORE.XFF) use it, and nothing reads by it.
namespace ps2_stubs
{
    namespace
    {
        struct CdFile
        {
            std::string key; // the normalized path, lower case
            std::filesystem::path hostPath;
            uint32_t sizeBytes = 0;
            uint32_t lsn = 0;
            uint32_t sectors = 0;
        };

        std::vector<CdFile> g_cdFiles;
        uint32_t g_nextLsn = 0x00100000u;
        int32_t g_lastCdError = 0;
        uint32_t g_cdMode = 0;
        bool g_cdInitialized = false;

        // "cdrom0:\\MODULES\\X.IRX;1" -> "MODULES/X.IRX"
        std::string cdRelativePath(std::string path)
        {
            std::replace(path.begin(), path.end(), '\\', '/');
            const std::string lower = toLowerAscii(path);
            if (lower.rfind("cdrom0:", 0) == 0)
                path = path.substr(7);
            else if (lower.rfind("cdrom:", 0) == 0)
                path = path.substr(6);
            while (!path.empty() && (path.front() == '/' || std::isspace(static_cast<unsigned char>(path.front()))))
                path.erase(path.begin());
            while (!path.empty() && std::isspace(static_cast<unsigned char>(path.back())))
                path.pop_back();
            const size_t semicolon = path.find(';');
            if (semicolon != std::string::npos && semicolon + 1 < path.size() &&
                std::all_of(path.begin() + static_cast<std::ptrdiff_t>(semicolon) + 1, path.end(), [](unsigned char c) { return std::isdigit(c) != 0; }))
                path.erase(semicolon);
            return path;
        }

        std::filesystem::path cdRoot()
        {
            const PS2Runtime::IoPaths &paths = PS2Runtime::getIoPaths();
            if (!paths.cdRoot.empty())
                return paths.cdRoot;
            if (!paths.elfDirectory.empty())
                return paths.elfDirectory;
            return std::filesystem::path(".");
        }

        bool fileSize(const std::filesystem::path &path, uint64_t &size)
        {
#if defined(PLATFORM_VITA)
            SceIoStat stat{};
            if (sceIoGetstat(path.string().c_str(), &stat) < 0 || SCE_S_ISDIR(stat.st_mode))
                return false;
            size = static_cast<uint64_t>(stat.st_size);
            return true;
#else
            std::error_code ec;
            if (!std::filesystem::is_regular_file(path, ec) || ec)
                return false;
            size = std::filesystem::file_size(path, ec);
            return !ec;
#endif
        }

        const CdFile *findOrAdd(const std::string &relative)
        {
            const std::string key = toLowerAscii(relative);
            for (const CdFile &file : g_cdFiles)
                if (file.key == key)
                    return &file;
            const std::filesystem::path hostPath = (cdRoot() / relative).lexically_normal();
            uint64_t size = 0;
            if (!fileSize(hostPath, size))
                return nullptr;
            CdFile file;
            file.key = key;
            file.hostPath = hostPath;
            file.sizeBytes = static_cast<uint32_t>(std::min<uint64_t>(size, 0xFFFFFFFFu));
            file.sectors = size ? static_cast<uint32_t>((size + 2047u) / 2048u) : 1u;
            file.lsn = g_nextLsn;
            g_nextLsn += file.sectors + 1u;
            g_cdFiles.push_back(file);
            return &g_cdFiles.back();
        }

        uint8_t toBcd(uint32_t value)
        {
            const uint32_t clamped = value % 100;
            return static_cast<uint8_t>(((clamped / 10) << 4) | (clamped % 10));
        }
    }

    CdDebugSnapshot getCdDebugSnapshot()
    {
        CdDebugSnapshot snapshot{};
        snapshot.initialized = g_cdInitialized;
        snapshot.lastError = g_lastCdError;
        snapshot.mode = g_cdMode;
        snapshot.nextPseudoLbn = g_nextLsn;
        snapshot.cdRoot = cdRoot();
        for (const CdFile &file : g_cdFiles)
            snapshot.files.push_back(CdDebugFileEntry{file.key, file.hostPath, file.sizeBytes, file.lsn, file.sectors});
        return snapshot;
    }

    void sceCdGetError(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        setReturnS32(ctx, g_lastCdError);
    }

    void sceCdCallback(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        setReturnS32(ctx, 0);
    }

    void sceCdDiskReady(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        setReturnS32(ctx, 2);
    }

    void sceCdInit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        g_cdInitialized = true;
        g_lastCdError = 0;
        setReturnS32(ctx, 1);
    }

    void sceCdInitEeCB(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        setReturnS32(ctx, 1);
    }

    void sceCdMmode(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        g_cdMode = getRegU32(ctx, 4);
        setReturnS32(ctx, 1);
    }

    void sceCdNcmdDiskReady(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        setReturnS32(ctx, 2);
    }

    void sceCdReadClock(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        uint32_t clockAddr = getRegU32(ctx, 4);
        uint8_t *clockData = getMemPtr(rdram, clockAddr);
        if (!clockData)
        {
            setReturnS32(ctx, 0);
            return;
        }

        std::time_t now = std::time(nullptr);
        std::tm localTm{};
#ifdef _WIN32
        localtime_s(&localTm, &now);
#else
        localtime_r(&now, &localTm);
#endif

        // sceCdCLOCK format (BCD fields).
        clockData[0] = 0;
        clockData[1] = toBcd(static_cast<uint32_t>(localTm.tm_sec));
        clockData[2] = toBcd(static_cast<uint32_t>(localTm.tm_min));
        clockData[3] = toBcd(static_cast<uint32_t>(localTm.tm_hour));
        clockData[4] = 0;
        clockData[5] = toBcd(static_cast<uint32_t>(localTm.tm_mday));
        clockData[6] = toBcd(static_cast<uint32_t>(localTm.tm_mon + 1));
        clockData[7] = toBcd(static_cast<uint32_t>((localTm.tm_year + 1900) % 100));
        setReturnS32(ctx, 1);
    }

    void sceCdSearchFile(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t fileAddr = getRegU32(ctx, 4);
        const uint32_t pathAddr = getRegU32(ctx, 5);
        const std::string path = readPs2CStringBounded(rdram, pathAddr, 260);
        const std::string relative = cdRelativePath(path);
        const CdFile *file = relative.empty() ? nullptr : findOrAdd(relative);
        uint8_t *out = file ? getMemPtr(rdram, fileAddr) : nullptr;
        if (!out)
        {
            std::cerr << "sceCdSearchFile failed: \"" << sanitizeForLog(path) << "\" (root " << cdRoot().string() << ")" << std::endl;
            g_lastCdError = -1;
            setReturnS32(ctx, 0);
            return;
        }
        // sceCdlFILE: u32 lsn, u32 size, char name[16] (the leaf without its ";1"), u8 date[8] (zero)
        uint8_t packed[32] = {};
        std::memcpy(packed + 0, &file->lsn, 4);
        std::memcpy(packed + 4, &file->sizeBytes, 4);
        const std::string leaf = std::filesystem::path(relative).filename().string();
        std::strncpy(reinterpret_cast<char *>(packed + 8), leaf.c_str(), 15);
        std::memcpy(out, packed, sizeof(packed));
        g_lastCdError = 0;
        RUNTIME_LOG("[sceCdSearchFile] \"" << sanitizeForLog(path) << "\" lsn=0x" << std::hex << file->lsn << " size=0x" << file->sizeBytes
                                         << std::dec << std::endl);
        setReturnS32(ctx, 1);
    }

    void sceCdStatus(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        setReturnS32(ctx, g_cdInitialized ? 6 : 0);
    }
}
