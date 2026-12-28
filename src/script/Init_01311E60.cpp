// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A96538");
void Make_7100D107A0(void*) __asm__("Fn_7100D107A0");
void Layout_71013119A0(void*) __asm__("fn_71013119A0");

// 0x7101311E60
void Init_01311E60() {
    gRegistered = RegisterLocalType(0x4B34A7BE, Make_7100D107A0, Layout_71013119A0);  // hot
}
