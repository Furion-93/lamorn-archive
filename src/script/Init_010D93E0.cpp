// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101989D60;  // 0x7101989D60
extern u64a4 g_7101989D68;  // 0x7101989D68
extern u32 g_7101989D24;  // 0x7101989D24
extern u32 g_7101989D28;  // 0x7101989D28
extern u32 g_7101989D2C;  // 0x7101989D2C
extern u32 g_7101989D30;  // 0x7101989D30
extern u32 g_7101989D34;  // 0x7101989D34
extern u32 g_7101989D38;  // 0x7101989D38
extern u32 g_7101989D3C;  // 0x7101989D3C
extern u32 g_7101989D40;  // 0x7101989D40
extern u32 g_7101989D44;  // 0x7101989D44
extern u32 g_7101989D48;  // 0x7101989D48
extern u32 g_7101989D4C;  // 0x7101989D4C
extern u32 g_7101989D50;  // 0x7101989D50
extern u32 g_7101989D54;  // 0x7101989D54
extern u32 g_7101989D58;  // 0x7101989D58
extern u32 g_7101989D5C;  // 0x7101989D5C
extern bool g_7101989D70;  // 0x7101989D70
void F_7100598880(void*) __asm__("Fn_7100598880");
void F_7100706770(void*) __asm__("Fn_7100706770");

// 0x71010D93E0
void Init_010D93E0() {
    g_7101989D24 = 0;
    g_7101989D28 = 0x54484B41;
    g_7101989D2C = 0x434F4D50;
    g_7101989D30 = 0x54454D50;
    g_7101989D34 = 0;
    g_7101989D38 = 0x41435456;
    g_7101989D3C = 0x49435456;
    g_7101989D40 = 0;
    g_7101989D44 = 0x41435456;
    g_7101989D48 = 0x49435456;
    g_7101989D4C = 0x5844454C;
    g_7101989D50 = 0x4C414354;
    g_7101989D54 = 0x54414354;
    g_7101989D58 = 0x41434D50;
    g_7101989D5C = 0x49434D50;
    g_7101989D60 = 0xFFFFFFFFFFFFFFFF;
    g_7101989D68 = 0xFFFFFFFFFFFFFFFF;
    g_7101989D70 = RegisterType(0x4053B041, (const void*)&F_7100598880,
                                (const void*)&F_7100706770);  // hot
}
