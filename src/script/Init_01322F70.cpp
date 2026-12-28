// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A98D6C");
void Make_71009982A0(void*) __asm__("Fn_71009982A0");
void Layout_710091E220(void*) __asm__("Fn_710091E220");

// 0x7101322F70
void Init_01322F70() {
    gRegistered = RegisterLocalType(0x229BDB56, Make_71009982A0, Layout_710091E220);  // hot
}
