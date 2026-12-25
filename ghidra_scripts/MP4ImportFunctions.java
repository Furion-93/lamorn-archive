// Applies data/functions.csv to the open program (build/main.elf): creates missing functions with the
// csv bounds and sets the names. Run it from the Script Manager after importing build/main.elf;
// tools/ghidra_export.py runs it before every export, so the pseudo-C uses the current names.
// @category MP4
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;

public class MP4ImportFunctions extends GhidraScript {
    @Override
    protected void run() throws Exception {
        // headless (tools/ghidra_export.py): the csv path comes as the script argument
        String[] args = getScriptArgs();
        File csv = args.length > 0 ? new File(args[0]) : askFile("data/functions.csv", "Import");
        int created = 0, renamed = 0;
        try (BufferedReader r = new BufferedReader(new FileReader(csv))) {
            String line = r.readLine(); // header
            while ((line = r.readLine()) != null) {
                if (monitor.isCancelled()) break;
                String[] c = line.split(",", -1);
                if (c.length < 4) continue;
                Address a = toAddr(Long.decode(c[0]));
                long size = Long.parseLong(c[1]);
                String name = c[3].trim();
                Function f = getFunctionAt(a);
                if (f == null && size > 0) {
                    disassemble(a);
                    f = createFunction(a, null);
                    if (f == null) {
                        f = currentProgram.getFunctionManager().createFunction(
                            null, a, new AddressSet(a, a.add(size - 1)), SourceType.IMPORTED);
                    }
                    if (f != null) created++;
                }
                if (f != null && !name.isEmpty() && !name.equals(f.getName())) {
                    f.setName(name, SourceType.IMPORTED);
                    renamed++;
                }
            }
        }
        println("MP4: " + created + " functions created, " + renamed + " renamed");
    }
}
