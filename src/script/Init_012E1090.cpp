// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A830A8;  // 0x7101A830A8
void F_7100745450(void*) __asm__("Fn_7100745450");
void F_7100658E50(void*) __asm__("Fn_7100658E50");

// 0x71012E1090
void Init_012E1090() {
    g_7101A830A8 = RegisterLocalType(0x244F5D6F, (const void*)&F_7100745450,
                                     (const void*)&F_7100658E50);  // hot
}
