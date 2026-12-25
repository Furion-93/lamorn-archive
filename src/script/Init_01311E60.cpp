// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A96538;  // 0x7101A96538
void F_7100D107A0(void*) __asm__("fn_7100D107A0");
void F_71013119A0(void*) __asm__("fn_71013119A0");

// 0x7101311E60
void Init_01311E60() {
    g_7101A96538 = RegisterLocalType(0x4B34A7BE, (const void*)&F_7100D107A0,
                                     (const void*)&F_71013119A0);  // hot
}
