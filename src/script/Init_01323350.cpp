// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A98D70");
void Make_7100A86340(void*) __asm__("Fn_7100A86340");
void Layout_7100A02660(void*) __asm__("Fn_7100A02660");

// 0x7101323350
void Init_01323350() {
    gRegistered = RegisterLocalType(0x38D6E609, Make_7100A86340, Layout_7100A02660);  // hot
}
