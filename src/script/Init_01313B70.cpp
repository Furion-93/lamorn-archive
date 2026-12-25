// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A965C8;  // 0x7101A965C8
void F_7101313560(void*) __asm__("Fn_7101313560");
void F_7101313600(void*) __asm__("Fn_7101313600");

// 0x7101313B70
void Init_01313B70() {
    g_7101A965C8 = RegisterLocalType(0x1DCD9DA1, (const void*)&F_7101313560,
                                     (const void*)&F_7101313600);  // hot
}
