// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A965C4");
void Make_71009966E0(void*) __asm__("Fn_71009966E0");
void Layout_71009257B0(void*) __asm__("Fn_71009257B0");

// 0x7101313480
void Init_01313480() {
    gRegistered = RegisterLocalType(0x1A67F52B, Make_71009966E0, Layout_71009257B0);  // hot
}
