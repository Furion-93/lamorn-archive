// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A9653C");
void Make_7100D10A10(void*) __asm__("Fn_7100D10A10");
void Layout_7101311F40(void*) __asm__("fn_7101311F40");

// 0x7101312400
void Init_01312400() {
    gRegistered = RegisterLocalType(0x83511414, Make_7100D10A10, Layout_7101311F40);  // hot
}
