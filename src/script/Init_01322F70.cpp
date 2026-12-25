// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A98D6C;  // 0x7101A98D6C
void F_71009982A0(void*) __asm__("Fn_71009982A0");
void F_710091E220(void*) __asm__("Fn_710091E220");

// 0x7101322F70
void Init_01322F70() {
    g_7101A98D6C = RegisterLocalType(0x229BDB56, (const void*)&F_71009982A0,
                                     (const void*)&F_710091E220);  // hot
}
