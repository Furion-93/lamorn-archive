// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A83104;  // 0x7101A83104
void F_7100850550(void*) __asm__("Fn_7100850550");
void F_710077EF30(void*) __asm__("Fn_710077EF30");

// 0x71012E21C0
void Init_012E21C0() {
    g_7101A83104 = RegisterLocalType(0x9C79C858, (const void*)&F_7100850550,
                                     (const void*)&F_710077EF30);  // hot
}
