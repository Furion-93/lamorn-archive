// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975D38;  // 0x7101975D38
extern u32 g_7101975D3C;  // 0x7101975D3C
extern u32 g_7101975D40;  // 0x7101975D40
extern u32 g_7101975D44;  // 0x7101975D44
extern u32 g_7101975D48;  // 0x7101975D48
extern u32 g_7101975D4C;  // 0x7101975D4C
extern u32 g_7101975D50;  // 0x7101975D50
extern u32 g_7101975D54;  // 0x7101975D54
extern u32 g_7101975D58;  // 0x7101975D58
extern u32 g_7101975D5C;  // 0x7101975D5C
extern u32 g_7101975D60;  // 0x7101975D60
extern u32 g_7101975D64;  // 0x7101975D64
extern u32 g_7101975D68;  // 0x7101975D68
extern u32 g_7101975D6C;  // 0x7101975D6C
extern u32 g_7101975D70;  // 0x7101975D70
extern bool g_7101975D74;  // 0x7101975D74
void F_710095BBC0(void*) __asm__("Fn_710095BBC0");
void F_710091A540(void*) __asm__("Fn_710091A540");

// 0x710105B740
void Init_0105B740() {
    g_7101975D38 = 0;
    g_7101975D3C = 0x54484B41;
    g_7101975D40 = 0x434F4D50;
    g_7101975D44 = 0x54454D50;
    g_7101975D48 = 0;
    g_7101975D4C = 0x41435456;
    g_7101975D50 = 0x49435456;
    g_7101975D54 = 0;
    g_7101975D58 = 0x41435456;
    g_7101975D5C = 0x49435456;
    g_7101975D60 = 0x5844454C;
    g_7101975D64 = 0x4C414354;
    g_7101975D68 = 0x54414354;
    g_7101975D6C = 0x41434D50;
    g_7101975D70 = 0x49434D50;
    g_7101975D74 = RegisterType(0xF4A7D0D6, (const void*)&F_710095BBC0,
                                (const void*)&F_710091A540);  // hot
}
