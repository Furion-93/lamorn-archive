// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A83104");
void Make_7100850550(void*) __asm__("Fn_7100850550");
void Layout_710077EF30(void*) __asm__("Fn_710077EF30");

// 0x71012E21C0
void Init_012E21C0() {
    gRegistered = RegisterLocalType(0x9C79C858, Make_7100850550, Layout_710077EF30);  // hot
}
