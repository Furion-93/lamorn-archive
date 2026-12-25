// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A9653C;  // 0x7101A9653C
void F_7100D10A10(void*) __asm__("fn_7100D10A10");
void F_7101311F40(void*) __asm__("fn_7101311F40");

// 0x7101312400
void Init_01312400() {
    g_7101A9653C = RegisterLocalType(0x83511414, (const void*)&F_7100D10A10,
                                     (const void*)&F_7101311F40);  // hot
}
