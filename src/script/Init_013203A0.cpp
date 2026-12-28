// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A98B98");
void Make_7100994090(void*) __asm__("Fn_7100994090");
void Layout_710091A620(void*) __asm__("Fn_710091A620");

// 0x71013203A0
void Init_013203A0() {
    gRegistered = RegisterLocalType(0xD53BDAB4, Make_7100994090, Layout_710091A620);  // hot
}
