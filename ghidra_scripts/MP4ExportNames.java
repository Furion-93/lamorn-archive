// Writes the function names you gave in Ghidra back into data/functions.csv (Name column only;
// address, size and status stay). Default names (FUN_..., fn_...) are not exported.
// Use mangled names if the function is meant to be compiled and checked later.
// @category MP4
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.List;

public class MP4ExportNames extends GhidraScript {
    @Override
    protected void run() throws Exception {
        File csv = askFile("data/functions.csv", "Export into");
        List<String> out = new ArrayList<>();
        int changed = 0;
        try (BufferedReader r = new BufferedReader(new FileReader(csv))) {
            out.add(r.readLine());
            String line;
            while ((line = r.readLine()) != null) {
                String[] c = line.split(",", -1);
                if (c.length >= 4) {
                    Function f = getFunctionAt(toAddr(Long.decode(c[0])));
                    if (f != null && f.getSymbol().getSource() == SourceType.USER_DEFINED) {
                        String n = f.getSymbol().getName(true).replace(",", "");
                        if (!n.startsWith("FUN_") && !n.startsWith("fn_") && !n.equals(c[3])) {
                            c[3] = n;
                            changed++;
                        }
                    }
                    line = String.join(",", c);
                }
                out.add(line);
            }
        }
        try (PrintWriter w = new PrintWriter(new FileWriter(csv))) {
            for (String l : out) w.print(l + "\n");
        }
        println("MP4: " + changed + " names written to " + csv);
    }
}
