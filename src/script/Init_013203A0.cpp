// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A98B98;  // 0x7101A98B98
void F_7100994090(void*) __asm__("Fn_7100994090");
void F_710091A620(void*) __asm__("Fn_710091A620");

// 0x71013203A0
void Init_013203A0() {
    g_7101A98B98 = RegisterLocalType(0xD53BDAB4, (const void*)&F_7100994090,
                                     (const void*)&F_710091A620);  // hot
}
