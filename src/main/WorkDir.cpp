// -nxWorkDir <path> from the command line (0x710097D820)
#include "main/App.h"
#include "util/String.h"

void AddStartupRef(const String& workDir, const String& config);  // 0x710097CD20

// 0x710097D820
void InitWorkDir(int argc, char** argv) {
    String workDir("");
    String config("");
    for (int i = 0; i < argc; i++) {
        const char* arg = argv[i];
        if (MakeString("-nxWorkDir").Compare(arg) == 0 && i + 1 < argc)
            workDir = MakeString(argv[i + 1]);
    }
    AddStartupRef(workDir, config);
}
