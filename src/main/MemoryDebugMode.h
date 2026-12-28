#pragma once
// The settings of the memory check. Names are guesses.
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
