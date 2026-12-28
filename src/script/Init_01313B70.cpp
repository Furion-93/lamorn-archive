// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A965C8");
void Make_7101313560(void*) __asm__("Fn_7101313560");
void Layout_7101313600(void*) __asm__("Fn_7101313600");

// 0x7101313B70
void Init_01313B70() {
    gRegistered = RegisterLocalType(0x1DCD9DA1, Make_7101313560, Layout_7101313600);  // hot
}
