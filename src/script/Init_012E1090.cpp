// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A830A8");
void Make_7100745450(void*) __asm__("Fn_7100745450");
void Layout_7100658E50(void*) __asm__("Fn_7100658E50");

// 0x71012E1090
void Init_012E1090() {
    gRegistered = RegisterLocalType(0x244F5D6F, Make_7100745450, Layout_7100658E50);  // hot
}
