// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986D28;  // 0x7101986D28
extern u32 g_7101986D2C;  // 0x7101986D2C
extern u32 g_7101986D30;  // 0x7101986D30
extern u32 g_7101986D34;  // 0x7101986D34
extern u32 g_7101986D38;  // 0x7101986D38
extern u32 g_7101986D3C;  // 0x7101986D3C
extern u32 g_7101986D40;  // 0x7101986D40
extern u32 g_7101986D44;  // 0x7101986D44
extern u32 g_7101986D48;  // 0x7101986D48
extern u32 g_7101986D4C;  // 0x7101986D4C
extern u32 g_7101986D50;  // 0x7101986D50
extern u32 g_7101986D54;  // 0x7101986D54
extern u32 g_7101986D58;  // 0x7101986D58
extern u32 g_7101986D5C;  // 0x7101986D5C
extern u32 g_7101986D60;  // 0x7101986D60
extern bool g_7101986D64;  // 0x7101986D64
void F_71010A7880(void*) __asm__("Fn_71010A7880");
void F_71010A7920(void*) __asm__("Fn_71010A7920");

// 0x71010A8620
void Init_010A8620() {
    g_7101986D28 = 0;
    g_7101986D2C = 0x54484B41;
    g_7101986D30 = 0x434F4D50;
    g_7101986D34 = 0x54454D50;
    g_7101986D38 = 0;
    g_7101986D3C = 0x41435456;
    g_7101986D40 = 0x49435456;
    g_7101986D44 = 0;
    g_7101986D48 = 0x41435456;
    g_7101986D4C = 0x49435456;
    g_7101986D50 = 0x5844454C;
    g_7101986D54 = 0x4C414354;
    g_7101986D58 = 0x54414354;
    g_7101986D5C = 0x41434D50;
    g_7101986D60 = 0x49434D50;
    g_7101986D64 = RegisterType(0xDE3A27B, (const void*)&F_71010A7880,
                                (const void*)&F_71010A7920);  // hot
}
