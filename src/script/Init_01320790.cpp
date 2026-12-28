// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern bool gRegistered __asm__("g_7101A98B9C");
void Make_7100882540(void*) __asm__("Fn_7100882540");
void Layout_71007AF830(void*) __asm__("Fn_71007AF830");

// 0x7101320790
void Init_01320790() {
    gRegistered = RegisterLocalType(0x412C05A5, Make_7100882540, Layout_71007AF830);  // hot
}
