// Memory debug options from the command line (0x710097EDD0), then the allocator is installed.
#include "main/App.h"
#include "main/MemoryDebugMode.h"
#include "util/Allocator.h"
#include "util/InlineFree.h"
#include "util/String.h"

u16 ParseMemoryDebugFlags(const char* str);  // 0x7100D40A90
void InstallAllocator(Allocator* allocator);  // 0x710097F1B0

// 0x710097EDD0
[[gnu::cold]] void InitMemoryDebug(StartupToken*, int argc, char** argv, Allocator* allocator) {
    gMemoryDebugMode = MemoryDebug_Default;
    gMemoryDebugPreserve = 0;
    gMemoryDebugExclude = 0;
    gMemoryDebugInclude = 0;

    for (int i = 0; i < argc; i++) {
        if (String("-disableAllMemoryDebugOptions").Compare(argv[i]) == 0) {
            gMemoryDebugMode = MemoryDebug_DisableAll;
        } else if (String("-enableAllMemoryDebugOptions").Compare(argv[i]) == 0) {
            gMemoryDebugMode = MemoryDebug_EnableAll;
        } else if (String("-forceDefaultMemoryDebugOptions").Compare(argv[i]) == 0) {
            gMemoryDebugMode = MemoryDebug_ForceDefault;
        } else if (String("-preserveMemoryDebugOptions").Compare(argv[i]) == 0) {
            if (i + 1 < argc)
                gMemoryDebugPreserve = ParseMemoryDebugFlags(argv[++i]);
        } else if (String("-excludeMemoryDebugOptions").Compare(argv[i]) == 0) {
            if (i + 1 < argc)
                gMemoryDebugExclude = ParseMemoryDebugFlags(argv[++i]);
        } else if (String("-includeMemoryDebugOptions").Compare(argv[i]) == 0) {
            if (i + 1 < argc)
                gMemoryDebugInclude = ParseMemoryDebugFlags(argv[++i]);
        } else if (String("-disableMemoryDebugLayers").Compare(argv[i]) == 0) {
            gMemoryDebugMode = MemoryDebug_DisableAll;
            gMemoryDebugPreserve = 4;
        }
    }
    InstallAllocator(allocator);
}
