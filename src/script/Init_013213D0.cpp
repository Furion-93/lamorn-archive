// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A98C24");
void Make_7101320DD0(void*) __asm__("Fn_7101320DD0");
void Layout_7101320E70(void*) __asm__("Fn_7101320E70");

// 0x71013213D0
void Init_013213D0() {
    gRegistered = RegisterLocalType(0xDB98893E, Make_7101320DD0, Layout_7101320E70);  // hot
}
