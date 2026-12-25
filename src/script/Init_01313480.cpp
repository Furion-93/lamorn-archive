// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A965C4;  // 0x7101A965C4
void F_71009966E0(void*) __asm__("Fn_71009966E0");
void F_71009257B0(void*) __asm__("Fn_71009257B0");

// 0x7101313480
void Init_01313480() {
    g_7101A965C4 = RegisterLocalType(0x1A67F52B, (const void*)&F_71009966E0,
                                     (const void*)&F_71009257B0);  // hot
}
