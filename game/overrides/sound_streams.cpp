// Streamed sound (round PS1; sound_streams.h).
#include "sound_streams.h"

#include <algorithm>

namespace sound_streams
{
    static Stream s_streams[kStreams];
    static int s_voices[kVoices]; // 0 not ours, 1 free, 2 in use
    static bool s_paused = false;
    static uint32_t s_ringBytes = 0;
    static int s_every = 360, s_mode = 1;
    static float s_master = 1.0f; // the pause's fade

    Stream &stream(int i)
    {
        static Stream none; // what a caller whose open found no free stream talks to
        return static_cast<unsigned>(i) < static_cast<unsigned>(kStreams) ? s_streams[i] : none = Stream();
    }
    void pauseAll(bool on) { s_paused = on; }

    void init(uint32_t ringBytes, int every, const uint32_t ring[kStreams])
    {
        s_ringBytes = ringBytes, s_every = every, s_mode = 1, s_master = 1.0f, s_paused = false;
        for (int i = 0; i < kStreams; ++i)
        {
            Stream &s = s_streams[i];
            s = Stream();
            s.ring = ring[i], s.ringEnd = ring[i] + ringBytes, s.voiceMemory = 0x1E0000u + 0x8000u * static_cast<uint32_t>(i);
            for (int p = 0; p < kPieces; ++p)
                s.pieces[p].next = p + 1 < kPieces ? p + 1 : -1;
            s.free = 0;
        }
    }
    void reserveVoices()
    {
        std::fill(s_voices, s_voices + kVoices, 0);
        for (int n = 0; n < 6; ++n)
            if (const int v = env::voiceFind(); v >= 0 && v < kVoices)
                s_voices[v] = 1;
    }

    // ---- the voices -------------------------------------------------------------------------------------------------
    static bool sounding(const Stream &s) { return s.held || s.state >= State::Playing; }
    template <class F> static void eachVoice(const Stream &s, F f)
    {
        int channel = 0;
        for (int v = 0; v < kVoices; ++v)
            if (s.voices >> v & 1u)
                f(v, channel++);
    }
    static void sendVolume(const Stream &s, int voice, int channel)
    {
        int l = std::min(s.head.left[channel] * s.left[channel] / 100, 0x3FFF), r = std::min(s.head.right[channel] * s.right[channel] / 100, 0x3FFF);
        if (s_mode == 2)
        {
            l = r = std::max(l, r);
            if (s.head.format == 0x20000u)
                l /= 2, r /= 2;
        }
        env::voicesVolume(uint64_t{1} << voice, l, r);
    }
    static void sendVolumes(const Stream &s)
    {
        if (sounding(s))
            eachVoice(s, [&](int v, int c) { sendVolume(s, v, c); });
    }
    static void setVolume(Stream &s, int percent)
    {
        std::fill(s.left, s.left + kChannels, percent), std::fill(s.right, s.right + kChannels, percent);
        sendVolumes(s);
    }
    static void setChannel(Stream &s, int channel, int l, int r) // of 127
    {
        s.left[channel] = static_cast<int>(8191.0f / static_cast<float>(s.head.left[channel]) * static_cast<float>(l) / 127.0f);
        s.right[channel] = static_cast<int>(8191.0f / static_cast<float>(s.head.right[channel]) * static_cast<float>(r) / 127.0f);
        if (sounding(s))
            eachVoice(s, [&](int v, int c) {
                if (c == channel)
                    sendVolume(s, v, c);
            });
    }
    static void setPitch(Stream &s, int percent)
    {
        s.pitch = percent;
        if (sounding(s))
            env::voicesRate(s.voices, s.head.rate * percent / 100);
    }
    static void setMode(Stream &s, int mode)
    {
        s_mode = s.mode = mode;
        sendVolumes(s);
    }
    static void voicesStart(Stream &s)
    {
        if (s.state != State::Ready || s.held)
        {
            s.playAsked = true;
            return;
        }
        s.state = State::Playing;
        env::voicesPlay(s.voices);
        sendVolumes(s);
        setPitch(s, s.pitch);
    }
    static void voicesStop(Stream &s)
    {
        eachVoice(s, [](int v, int) { s_voices[v] = 1; });
        const bool on = sounding(s);
        s.state = State::Closed, s.held = false;
        if (on)
            env::voicesStop(s.voices);
    }
    static bool voicesOpen(Stream &s)
    {
        s.state = State::Closed, s.held = s.playAsked = false, s.voices = 0;
        s.queueRead = s.queueWrite = 0, s.filled = 0, s.lastRead = 0;
        std::fill(s.queue, s.queue + kQueue, Message());
        std::fill(s.left, s.left + kChannels, 100), std::fill(s.right, s.right + kChannels, 100), s.pitch = 100;
        s.total = s.head.sectors * kSector, s.loopStart = s.head.loopStart * kSector;
        if (!s.head.valid)
            return false;
        uint32_t reverb[2] = {}, dry[2] = {};
        for (int c = 0; c < s.head.channels; ++c)
        {
            int v = 0;
            while (v < 24 && s_voices[v] != 1)
                ++v;
            if (v == 24)
                return false;
            s_voices[v] = 2;
            (c < kChannels && s.head.reverb[c] ? reverb : dry)[v / 24] |= 1u << v % 24;
            env::voiceOpen(v, s.head.format, s.ring + static_cast<uint32_t>(c * (kSector / s.head.channels)), s.voiceMemory + 0x4000u * static_cast<uint32_t>(c));
            s.voices |= uint64_t{1} << v;
        }
        for (int core = 0; core < 2; ++core)
        {
            if (reverb[core])
                env::voicesReverb(core, true, reverb[core]);
            if (dry[core])
                env::voicesReverb(core, false, dry[core]);
        }
        s.state = State::Open;
        return true;
    }

    // ---- the ring ---------------------------------------------------------------------------------------------------
    static void push(Stream &s, Message::Kind kind, int bytes)
    {
        s.queue[s.queueWrite] = {kind, bytes};
        s.queueWrite = (s.queueWrite + 1) % kQueue;
        if (kind == Message::Fill)
            push(s, Message::Wait, 0);
    }
    // What the voices have read since last time is asked for again.
    static void refill(Stream &s)
    {
        if (s.state != State::Playing || s.held)
            return;
        int voice = -1;
        eachVoice(s, [&](int v, int c) {
            if (c == 0)
                voice = v;
        });
        const int now = voice < 0 ? 0 : env::voiceRead(voice), last = s.lastRead;
        if (now == last)
            return;
        int left = now > last ? now - last : static_cast<int>(s_ringBytes) - last;
        const int over = s.filled + left - s.total;
        if (over >= 0)
            left = s.total - s.filled;
        if (left > 0)
            push(s, Message::Fill, left);
        if (over >= 0)
        {
            if (s.head.loops)
                s.state = State::Wrapped, push(s, Message::Fill, over);
            else
                s.state = State::Ending;
        }
        s.lastRead = now > last ? now : 0;
    }

    // The next sectors to load: of this piece, or (with a chooser, at its end) of the one it names.
    static void nextSectors(Stream &s, int i, int want, int &take, uint32_t &row, int &sector)
    {
        const Header h = env::header(s.row);
        const int end = s.sector + want;
        take = want, row = s.row, sector = end;
        if (s.sector >= h.sectors || end < h.sectors)
            return;
        if (!s.chooser)
        {
            sector = h.loopStart + (end - h.sectors);
            return;
        }
        row = env::nextRow(i, h.sectors, s.queuePlace);
        const Header n = env::header(row);
        if (row == s.row)
            sector = n.loopStart + (end - h.sectors);
        else
            sector = n.loopStart, take = h.sectors - s.sector;
    }
    static bool pieceDone(const Stream &s, int i, int p) { return s.pieces[p].sectors == 0 || env::loaded(i, p); }
    static int collect(Stream &s, int i) // the loads that are in; how many are not
    {
        int still = 0;
        for (int *at = &s.asked; *at >= 0;)
        {
            const int p = *at;
            if (pieceDone(s, i, p))
                *at = s.pieces[p].next, s.pieces[p].next = s.free, s.free = p;
            else
                ++still, at = &s.pieces[p].next;
        }
        return still;
    }
    static void ask(Stream &s, int i, int sectors)
    {
        s.anyAsked = true;
        while (sectors > 0)
        {
            int take = 0, sector = 0;
            uint32_t row = 0;
            nextSectors(s, i, sectors, take, row, sector);
            if (take <= 0)
                return;
            for (int left = take; left > 0;)
            {
                const int n = std::min(left, static_cast<int>(s.ringEnd - s.write) / kSector);
                if (n <= 0)
                    return;
                Piece *last = s.waitingLast >= 0 ? &s.pieces[s.waitingLast] : nullptr;
                if (last && last->row == s.row && last->sector + last->sectors == s.sector && last->at + static_cast<uint32_t>(last->sectors * kSector) == s.write)
                    last->sectors += n;
                else
                {
                    collect(s, i);
                    const int p = s.free;
                    if (p < 0)
                        return; // 19 loads not in yet: the disc has stopped
                    s.free = s.pieces[p].next;
                    s.pieces[p] = {s.row, s.sector, n, s.write, -1};
                    (last ? last->next : s.waiting) = p;
                    s.waitingLast = p;
                }
                s.write += static_cast<uint32_t>(n * kSector), s.sector += n;
                if (s.write == s.ringEnd)
                    s.write = s.ring;
                left -= n;
            }
            sectors -= take;
            s.row = row, s.sector = sector;
        }
    }

    static void messages(Stream &s, int i)
    {
        const bool was = s.held;
        while (s.queueRead != s.queueWrite)
        {
            const Message m = s.queue[s.queueRead];
            if (m.kind == Message::Wait && s.filling)
            {
                s.held |= !was;
                return;
            }
            if (m.kind == Message::Fill)
                ask(s, i, m.bytes / kSector), s.filled += m.bytes;
            if (m.kind == Message::Filled)
                s.ready = true;
            if (s.held)
            {
                sendVolumes(s);
                setPitch(s, s.pitch);
                s.held = false;
            }
            if (s.state == State::Wrapped)
                s.state = State::Playing, s.filled = s.loopStart;
            else if (s.state == State::Ending)
                voicesStop(s);
            else if (s.state == State::Filling && m.kind == Message::Filled)
            {
                s.state = State::Ready;
                if (s.playAsked)
                    voicesStart(s);
            }
            s.queueRead = (s.queueRead + 1) % kQueue;
        }
    }

    // ---- the calls --------------------------------------------------------------------------------------------------
    int open(uint32_t row, const uint32_t info[14], bool automatic, uint32_t chooser, uint32_t chooserArg)
    {
        for (int i = 0; i < kStreams; ++i)
        {
            Stream &s = s_streams[i];
            if (s.used)
                continue;
            env::infoKeep(i, info);
            s.flags = info[1];
            s.automatic = automatic, s.filling = true;
            s.anyAsked = s.ready = s.playing = s.closing = s.fading = s.paused = false;
            s.mode = 0, s.queuePlace = 0;
            s.volume = s.target = s.pitchNow = s.pitchTarget = s.pitchStep = 100.0f;
            s.step = 0.0f, s.master = -1.0f, s.pan = s.lastPan = 0.0f;
            s.lastAsk = env::frameCount();
            s.used = true, s.chooser = chooser, s.chooserArg = chooserArg;
            s.row = row, s.sector = 0, s.write = s.ring;
            s.head = env::header(row);
            if (voicesOpen(s))
            {
                s.state = State::Filling;
                push(s, Message::Fill, static_cast<int>(s_ringBytes));
                push(s, Message::Filled, 0);
            }
            return i;
        }
        return -1;
    }
    void play(int i, float volume)
    {
        Stream &s = stream(i);
        setMode(s, env::outputMode());
        voicesStart(s);
        s.playing = true, s.volume = volume;
    }
    void close(int i, uint32_t word)
    {
        Stream &s = stream(i);
        s.closed = word, s.closing = true;
        if (word)
            env::word(word, 0);
    }
    void closeFading(int i, uint32_t word, float step)
    {
        Stream &s = stream(i);
        s.step = step, s.target = 0.0f, s.fading = true;
        close(i, word);
    }

    void fadeFrame()
    {
        if (s_paused)
            s_master = s_master < 0.529999971f ? 0.5f : s_master - 0.0299999993f;
        else
            s_master = s_master > 0.969999969f ? 1.0f : s_master + 0.0299999993f;
        for (Stream &s : s_streams)
        {
            if (!s.used || !s.playing || (s.step == 0.0f && s.master == s_master && s.pan == s.lastPan))
                continue;
            s.target = std::clamp(s.target, 0.0f, 100.0f);
            s.master = s_master;
            bool there = true;
            if (s.volume < s.target)
                s.volume += s.step, there = s.target <= s.volume;
            else if (s.target < s.volume)
                s.volume -= s.step, there = s.volume <= s.target;
            if (there)
                s.step = 0.0f, s.volume = s.target;
            s.lastPan = s.pan;
            const float v = s.volume * s_master;
            if (s.pan == 0.0f)
                setVolume(s, static_cast<int>(v));
            else
            {
                const int l = static_cast<int>(s.pan > 0.0f ? v * 127.0f * (1.0f - s.pan) : v * 127.0f);
                const int r = static_cast<int>(s.pan < 0.0f ? v * 127.0f * (s.pan + 1.0f) : v * 127.0f);
                setChannel(s, 0, l, r);
                setChannel(s, 1, l, r);
            }
            if (s.pitchNow == s.pitchTarget)
                continue;
            s.pitchNow += std::clamp(s.pitchTarget - s.pitchNow, -s.pitchStep, s.pitchStep);
            setPitch(s, static_cast<int>(s.pitchNow));
        }
    }

    void frame()
    {
        const int mode = env::outputMode();
        for (int i = 0; i < kStreams; ++i)
        {
            Stream &s = s_streams[i];
            if (!s.used)
                continue;
            if (!s.playing)
            {
                if (s.ready && s.automatic)
                    setMode(s, mode), voicesStart(s), s.playing = true;
            }
            else
            {
                if (s.mode != mode)
                    setMode(s, mode);
                if ((s.flags & 1u) && s_paused != s.paused)
                {
                    s.paused = s_paused;
                    if (s_paused && s.state != State::Paused)
                        s.resume = s.state, s.state = State::Paused, env::voicesRate(s.voices, 0);
                    else if (!s_paused)
                        s.state = s.resume, env::voicesRate(s.voices, s.head.rate);
                }
            }
            // To the disc: at once while the ring is filled the first time, every few seconds after.
            const uint32_t now = env::frameCount();
            if (s.filling || now - s.lastAsk >= static_cast<uint32_t>(s_every))
            {
                s.lastAsk = now;
                while (s.waiting >= 0)
                {
                    const int p = s.waiting;
                    s.waiting = s.pieces[p].next;
                    if (s.waiting < 0)
                        s.waitingLast = -1;
                    s.pieces[p].next = s.asked, s.asked = p;
                    if (s.pieces[p].sectors)
                        env::load(i, p, s.pieces[p]);
                }
            }
            if (s.closing && (!s.fading || s.step == 0.0f))
            {
                s.closing = s.fading = false;
                if (sounding(s))
                    voicesStop(s);
                s.state = State::Closed;
                eachVoice(s, [](int v, int) { env::voiceClose(v), s_voices[v] = 1; });
                if (s.closed)
                    env::word(s.closed, 1);
                s.used = false;
            }
            if (s.filling && s.anyAsked && collect(s, i) == 0)
                s.filling = false;
        }
        for (int i = 0; i < kStreams; ++i)
        {
            Stream &s = s_streams[i];
            if (!s.used)
                continue;
            const int before = s.queueWrite;
            messages(s, i);
            refill(s);
            if (s.queueWrite != before)
                messages(s, i);
        }
    }
}
