// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A7609C");
void Make_71008F94F0(void*) __asm__("Fn_71008F94F0");
void Layout_7100825010(void*) __asm__("Fn_7100825010");

// 0x71012D1660
void Init_012D1660() {
    gRegistered = RegisterLocalType(0x805017B6, Make_71008F94F0, Layout_7100825010);  // hot
}
