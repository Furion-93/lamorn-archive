// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8AA94;  // 0x7101A8AA94
extern u32 g_7101A8AA98;  // 0x7101A8AA98
extern u32 g_7101A8AA9C;  // 0x7101A8AA9C
extern u32 g_7101A8AAA0;  // 0x7101A8AAA0
extern u32 g_7101A8AAA4;  // 0x7101A8AAA4
extern u32 g_7101A8AAA8;  // 0x7101A8AAA8
extern u32 g_7101A8AAAC;  // 0x7101A8AAAC
extern u32 g_7101A8AAB0;  // 0x7101A8AAB0
extern u32 g_7101A8AAB4;  // 0x7101A8AAB4
extern u32 g_7101A8AAB8;  // 0x7101A8AAB8
extern u32 g_7101A8AABC;  // 0x7101A8AABC
extern u32 g_7101A8AAC0;  // 0x7101A8AAC0
extern u32 g_7101A8AAC4;  // 0x7101A8AAC4
extern u32 g_7101A8AAC8;  // 0x7101A8AAC8
extern u32 g_7101A8AACC;  // 0x7101A8AACC
extern bool g_7101A8AAD0;  // 0x7101A8AAD0
void F_710095D810(void*) __asm__("Fn_710095D810");
void F_71008D26E0(void*) __asm__("Fn_71008D26E0");

// 0x71012F2DE0
void Init_012F2DE0() {
    g_7101A8AA94 = 0;
    g_7101A8AA98 = 0x54484B41;
    g_7101A8AA9C = 0x434F4D50;
    g_7101A8AAA0 = 0x54454D50;
    g_7101A8AAA4 = 0;
    g_7101A8AAA8 = 0x41435456;
    g_7101A8AAAC = 0x49435456;
    g_7101A8AAB0 = 0;
    g_7101A8AAB4 = 0x41435456;
    g_7101A8AAB8 = 0x49435456;
    g_7101A8AABC = 0x5844454C;
    g_7101A8AAC0 = 0x4C414354;
    g_7101A8AAC4 = 0x54414354;
    g_7101A8AAC8 = 0x41434D50;
    g_7101A8AACC = 0x49434D50;
    g_7101A8AAD0 = RegisterLocalType(0xA3AD6BB1, (const void*)&F_710095D810,
                                     (const void*)&F_71008D26E0);  // hot
}
