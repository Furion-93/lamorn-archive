// Applies the command-line memory debug options (see InitMemoryDebug, 0x710097EDD0) to a set of flags.
// Names are guesses.
#include "main/MemoryDebugMode.h"
#include "types.h"

u16 ApplyMemoryDebugOptions(u16 flags, u16 defaults, u16 supported);  // 0x7100942428

// 0x7100942428
u16 ApplyMemoryDebugOptions(u16 flags, u16 defaults, u16 supported) {
    s32 result;
    switch (gMemoryDebugMode) {
    case MemoryDebug_Default: result = flags; break;
    case MemoryDebug_DisableAll: result = 0; break;
    case MemoryDebug_EnableAll: result = 0xFFFF; break;
    case MemoryDebug_ForceDefault: result = defaults; break;
    default: result = flags; break;
    }
    result = (result & ~gMemoryDebugPreserve) | (flags & gMemoryDebugPreserve);
    result = (result & ~gMemoryDebugExclude) | gMemoryDebugInclude;
    return result & supported;
}
