// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974D28;  // 0x7101974D28
extern u32 g_7101974D2C;  // 0x7101974D2C
extern u32 g_7101974D30;  // 0x7101974D30
extern u32 g_7101974D34;  // 0x7101974D34
extern u32 g_7101974D38;  // 0x7101974D38
extern u32 g_7101974D3C;  // 0x7101974D3C
extern u32 g_7101974D40;  // 0x7101974D40
extern u32 g_7101974D44;  // 0x7101974D44
extern u32 g_7101974D48;  // 0x7101974D48
extern u32 g_7101974D4C;  // 0x7101974D4C
extern u32 g_7101974D50;  // 0x7101974D50
extern u32 g_7101974D54;  // 0x7101974D54
extern u32 g_7101974D58;  // 0x7101974D58
extern u32 g_7101974D5C;  // 0x7101974D5C
extern u32 g_7101974D60;  // 0x7101974D60
extern bool g_7101974D64;  // 0x7101974D64
void F_7100AB7930(void*) __asm__("Fn_7100AB7930");
void F_7100A69080(void*) __asm__("Fn_7100A69080");

// 0x71010423D0
void Init_010423D0() {
    g_7101974D28 = 0;
    g_7101974D2C = 0x54484B41;
    g_7101974D30 = 0x434F4D50;
    g_7101974D34 = 0x54454D50;
    g_7101974D38 = 0;
    g_7101974D3C = 0x41435456;
    g_7101974D40 = 0x49435456;
    g_7101974D44 = 0;
    g_7101974D48 = 0x41435456;
    g_7101974D4C = 0x49435456;
    g_7101974D50 = 0x5844454C;
    g_7101974D54 = 0x4C414354;
    g_7101974D58 = 0x54414354;
    g_7101974D5C = 0x41434D50;
    g_7101974D60 = 0x49434D50;
    g_7101974D64 = RegisterType(0xEFA05071, (const void*)&F_7100AB7930,
                                (const void*)&F_7100A69080);  // hot
}
