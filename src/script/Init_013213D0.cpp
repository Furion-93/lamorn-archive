// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A98C24;  // 0x7101A98C24
void F_7101320DD0(void*) __asm__("Fn_7101320DD0");
void F_7101320E70(void*) __asm__("Fn_7101320E70");

// 0x71013213D0
void Init_013213D0() {
    g_7101A98C24 = RegisterLocalType(0xDB98893E, (const void*)&F_7101320DD0,
                                     (const void*)&F_7101320E70);  // hot
}
