// Exports Ghidra's inferred function types and defined structures as JSON.
// Args: <out.json> <name|0xaddr> ... or <out.json> --all

import com.google.gson.stream.JsonWriter;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressFormatException;
import ghidra.program.model.data.BitFieldDataType;
import ghidra.program.model.data.DataType;
import ghidra.program.model.data.DataTypeComponent;
import ghidra.program.model.data.Pointer;
import ghidra.program.model.data.Structure;
import ghidra.program.model.lang.Register;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.VariableStorage;
import ghidra.program.model.pcode.HighFunction;
import ghidra.program.model.pcode.HighSymbol;
import ghidra.program.model.pcode.LocalSymbolMap;
import ghidra.util.exception.CancelledException;

import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.AtomicMoveNotSupportedException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.StandardCopyOption;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Comparator;
import java.util.List;
import java.util.TreeMap;

public class ExportTypes extends GhidraScript {
    private static final int DECOMPILE_TIMEOUT_SECONDS = 120;

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) {
            throw new IllegalArgumentException("Usage: ExportTypes.java <out.json> <name|0xaddr> ... or <out.json> --all");
        }
        List<Function> functions = selectFunctions(Arrays.copyOfRange(args, 1, args.length));
        Path output = Path.of(args[0]).toAbsolutePath();
        Files.createDirectories(output.getParent());
        Path temporary = Files.createTempFile(output.getParent(), ".ghidra-types-", ".json");
        try {
            writeInventory(temporary, functions);
            monitor.checkCancelled();
            try {
                Files.move(temporary, output, StandardCopyOption.ATOMIC_MOVE, StandardCopyOption.REPLACE_EXISTING);
            } catch (AtomicMoveNotSupportedException e) {
                Files.move(temporary, output, StandardCopyOption.REPLACE_EXISTING);
            }
            println("Wrote type inventory to " + output);
        } finally {
            Files.deleteIfExists(temporary);
        }
    }

    private List<Function> selectFunctions(String[] selectors) throws CancelledException {
        var selected = new TreeMap<Address, Function>();
        if (selectors.length == 1 && selectors[0].equals("--all")) {
            for (Function fn : currentProgram.getFunctionManager().getFunctions(true)) {
                monitor.checkCancelled();
                selected.put(fn.getEntryPoint(), fn);
            }
        } else {
            for (String selector : selectors) {
                monitor.checkCancelled();
                Function fn = resolveFunction(selector);
                selected.put(fn.getEntryPoint(), fn);
            }
        }
        if (selected.isEmpty()) {
            throw new IllegalArgumentException("No functions available in the program");
        }
        return new ArrayList<>(selected.values());
    }

    private Function resolveFunction(String selector) {
        if (selector.equals("--all")) {
            throw new IllegalArgumentException("--all must be the only selector");
        }
        if (selector.startsWith("0x") || selector.startsWith("0X")) {
            if (!selector.substring(2).matches("[0-9A-Fa-f]+")) {
                throw new IllegalArgumentException("Invalid hexadecimal address: " + selector);
            }
            Address address;
            try {
                address = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(selector.substring(2));
            } catch (AddressFormatException e) {
                throw new IllegalArgumentException("Invalid hexadecimal address: " + selector, e);
            }
            Function fn = address == null ? null : getFunctionContaining(address);
            if (fn == null) {
                throw new IllegalArgumentException("No function contains address " + selector);
            }
            return fn;
        }

        List<Function> matches = getGlobalFunctions(selector);
        if (matches.isEmpty()) {
            throw new IllegalArgumentException("No global function named " + selector);
        }
        if (matches.size() > 1) {
            throw new IllegalArgumentException("Ambiguous function name: " + selector + ". Select by address.");
        }
        return matches.get(0);
    }

    private void writeInventory(Path output, List<Function> functions) throws Exception {
        DecompInterface decompiler = new DecompInterface();
        try (JsonWriter json = new JsonWriter(Files.newBufferedWriter(output, StandardCharsets.UTF_8))) {
            decompiler.toggleCCode(false);
            if (!decompiler.openProgram(currentProgram)) {
                throw new IOException("Could not start the decompiler: " + decompiler.getLastMessage());
            }

            json.setIndent("  ");
            json.beginObject();
            json.name("schema_version").value(1);
            json.name("language").value(currentProgram.getLanguageID().toString());
            json.name("executable_sha256").value(currentProgram.getExecutableSHA256());
            json.name("functions").beginArray();
            int ok = 0;
            int skipped = 0;
            int failed = 0;
            monitor.initialize(functions.size());
            for (Function fn : functions) {
                monitor.checkCancelled();
                json.beginObject();
                json.name("address").value("0x" + fn.getEntryPoint().toString(false));
                json.name("name").value(fn.getName(true));
                if (fn.isThunk() || fn.isExternal()) {
                    json.name("status").value(fn.isThunk() ? "thunk" : "external");
                    skipped++;
                } else if (writeFunctionTypes(json, decompiler, fn)) {
                    ok++;
                } else {
                    failed++;
                }
                json.endObject();
                monitor.incrementProgress(1);
            }
            json.endArray();
            json.name("counts").beginObject();
            json.name("ok").value(ok);
            json.name("skipped").value(skipped);
            json.name("failed").value(failed);
            json.endObject();
            json.name("structures");
            writeStructures(json);
            json.endObject();
        } finally {
            decompiler.dispose();
        }
    }

    private boolean writeFunctionTypes(JsonWriter json, DecompInterface decompiler, Function fn) throws Exception {
        DecompileResults results = decompiler.decompileFunction(fn, DECOMPILE_TIMEOUT_SECONDS, monitor);
        if (results.isCancelled()) {
            throw new CancelledException();
        }
        monitor.checkCancelled();
        HighFunction high = results.getHighFunction();
        if (!results.decompileCompleted() || high == null) {
            json.name("status").value(results.isTimedOut() ? "timeout" : "error");
            String message = results.getErrorMessage();
            json.name("message").value(message == null || message.isBlank() ? "No high-level function returned" : message);
            return false;
        }

        json.name("status").value("ok");
        json.name("return_type");
        writeType(json, high.getFunctionPrototype().getReturnType());
        LocalSymbolMap symbols = high.getLocalSymbolMap();
        json.name("parameters").beginArray();
        for (int i = 0; i < symbols.getNumParams(); i++) {
            writeSymbol(json, symbols.getParamSymbol(i));
        }
        json.endArray();

        var locals = new ArrayList<HighSymbol>();
        symbols.getSymbols().forEachRemaining(symbol -> {
            if (!symbol.isParameter() && !symbol.isGlobal()) {
                locals.add(symbol);
            }
        });
        locals.sort(Comparator.comparing(HighSymbol::getName)
            .thenComparing(symbol -> symbol.getDataType().getPathName())
            .thenComparing(HighSymbol::isTypeLocked));
        json.name("locals").beginArray();
        for (HighSymbol symbol : locals) {
            writeSymbol(json, symbol);
        }
        json.endArray();
        return true;
    }

    private void writeStructures(JsonWriter json) throws IOException, CancelledException {
        var structures = new ArrayList<Structure>();
        currentProgram.getDataTypeManager().getAllStructures().forEachRemaining(structures::add);
        structures.sort(Comparator.comparing(Structure::getPathName));
        json.beginArray();
        for (Structure structure : structures) {
            monitor.checkCancelled();
            json.beginObject();
            json.name("path").value(structure.getPathName());
            json.name("size").value(structure.getLength());
            json.name("fields").beginArray();
            for (DataTypeComponent field : structure.getDefinedComponents()) {
                json.beginObject();
                json.name("name").value(field.getFieldName());
                json.name("offset").value(field.getOffset());
                json.name("size").value(field.getLength());
                json.name("type");
                writeType(json, field.getDataType());
                if (field.getDataType() instanceof BitFieldDataType bits) {
                    json.name("bit_offset").value(bits.getBitOffset());
                    json.name("bit_size").value(bits.getBitSize());
                }
                json.endObject();
            }
            json.endArray();
            json.endObject();
        }
        json.endArray();
    }

    private static void writeSymbol(JsonWriter json, HighSymbol symbol) throws IOException {
        if (symbol == null) {
            json.nullValue();
            return;
        }
        json.beginObject();
        json.name("name").value(symbol.getName());
        json.name("type_locked").value(symbol.isTypeLocked());
        VariableStorage storage = symbol.getStorage();
        if (storage != null && storage.isRegisterStorage()) {
            Register register = storage.getRegister();
            if (register != null) {
                json.name("storage_register").value(register.getName());
            }
        }
        json.name("type");
        writeType(json, symbol.getDataType());
        json.endObject();
    }

    private static void writeType(JsonWriter json, DataType type) throws IOException {
        if (type == null) {
            json.nullValue();
            return;
        }
        json.beginObject();
        json.name("name").value(type.getDisplayName());
        json.name("path").value(type.getPathName());
        json.name("size").value(type.getLength());
        if (type instanceof Pointer pointer && pointer.getDataType() != null) {
            json.name("pointee_path").value(pointer.getDataType().getPathName());
        }
        json.endObject();
    }
}
