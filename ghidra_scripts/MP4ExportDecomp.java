// Decompiles every function of the open program and writes the pseudo-C into
// <outdir>/<first 6 hex digits>/<address>.c (one file per function). Run headless through
// tools/ghidra_export.py; the out dir is the first script argument.
// Functions whose file already exists are skipped, so an interrupted run can continue.
// @category MP4
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

import java.io.File;
import java.io.FileWriter;

public class MP4ExportDecomp extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        File out = new File(args.length > 0 ? args[0] : "build/ghidra/c");
        out.mkdirs();
        // optional second argument: a file with one address (hex) per line to export again even
        // though its .c exists (tools/ghidra_export.py --refresh: callers of functions renamed since)
        java.util.Set<Long> redo = new java.util.HashSet<>();
        if (args.length > 1) {
            for (String l : java.nio.file.Files.readAllLines(new File(args[1]).toPath())) {
                l = l.trim();
                if (!l.isEmpty()) redo.add(Long.parseUnsignedLong(l.replace("0x", ""), 16));
            }
        }
        DecompInterface ifc = new DecompInterface();
        ifc.setOptions(new DecompileOptions());
        ifc.openProgram(currentProgram);
        FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
        int done = 0, failed = 0, skipped = 0;
        long t0 = System.currentTimeMillis();
        while (it.hasNext() && !monitor.isCancelled()) {
            Function f = it.next();
            String addr = String.format("%010X", f.getEntryPoint().getOffset());
            File dir = new File(out, addr.substring(0, 6));
            File file = new File(dir, addr + ".c");
            if (file.exists() && !redo.contains(f.getEntryPoint().getOffset())) {
                skipped++;
                continue;
            }
            DecompileResults r = ifc.decompileFunction(f, 60, monitor);
            String c;
            if (r != null && r.decompileCompleted()) {
                c = r.getDecompiledFunction().getC();
            } else {
                failed++;
                c = "// decompilation failed: " + (r == null ? "?" : r.getErrorMessage()) + "\n";
            }
            dir.mkdirs();
            try (FileWriter w = new FileWriter(file)) {
                w.write("// " + f.getName(true) + " @ 0x" + addr + "\n");
                w.write(c);
            }
            done++;
            if (done % 2000 == 0) {
                println(String.format("MP4: %d done, %d failed, %d skipped, %.0f s", done, failed, skipped,
                    (System.currentTimeMillis() - t0) / 1000.0));
            }
        }
        ifc.dispose();
        println(String.format("MP4: finished, %d written, %d failed, %d skipped", done, failed, skipped));
    }
}
