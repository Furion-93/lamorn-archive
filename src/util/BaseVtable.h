#pragma once
#include "types.h"

// The vtable of the base that shared objects go back to while they are destroyed (ui/ImageRenderer.h has it too).
extern u8 vt_ImageRendererBase[] __asm__("g_71017E3790");  // 0x71017E3790
