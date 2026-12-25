// Applies the command-line memory debug options (see InitMemoryDebug, 0x710097EDD0) to a set of flags.
// Names are guesses.
#include "types.h"

enum MemoryDebugMode : u8 {
    MemoryDebug_Default = 0,
    MemoryDebug_DisableAll = 1,
    MemoryDebug_EnableAll = 2,
    MemoryDebug_ForceDefault = 3,
};

extern MemoryDebugMode gMemoryDebugMode;  // 0x710182C7C0
extern u16 gMemoryDebugPreserve;          // 0x710182C7C4
extern u16 gMemoryDebugExclude;           // 0x710182C7C8
extern u16 gMemoryDebugInclude;           // 0x710182C7CC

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
