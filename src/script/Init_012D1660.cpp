// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A7609C;  // 0x7101A7609C
void F_71008F94F0(void*) __asm__("Fn_71008F94F0");
void F_7100825010(void*) __asm__("Fn_7100825010");

// 0x71012D1660
void Init_012D1660() {
    g_7101A7609C = RegisterLocalType(0x805017B6, (const void*)&F_71008F94F0,
                                     (const void*)&F_7100825010);  // hot
}
