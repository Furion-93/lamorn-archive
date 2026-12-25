// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019749EC;  // 0x71019749EC
extern u32 g_71019749F0;  // 0x71019749F0
extern u32 g_71019749F4;  // 0x71019749F4
extern u32 g_71019749F8;  // 0x71019749F8
extern u32 g_71019749FC;  // 0x71019749FC
extern u32 g_7101974A00;  // 0x7101974A00
extern u32 g_7101974A04;  // 0x7101974A04
extern u32 g_7101974A08;  // 0x7101974A08
extern u32 g_7101974A0C;  // 0x7101974A0C
extern u32 g_7101974A10;  // 0x7101974A10
extern u32 g_7101974A14;  // 0x7101974A14
extern u32 g_7101974A18;  // 0x7101974A18
extern u32 g_7101974A1C;  // 0x7101974A1C
extern u32 g_7101974A20;  // 0x7101974A20
extern u32 g_7101974A24;  // 0x7101974A24
extern bool g_7101974A28;  // 0x7101974A28
void F_710103CEC0(void*) __asm__("Fn_710103CEC0");
void F_710103CF60(void*) __asm__("Fn_710103CF60");

// 0x710103D5A0
void Init_0103D5A0() {
    g_71019749EC = 0;
    g_71019749F0 = 0x54484B41;
    g_71019749F4 = 0x434F4D50;
    g_71019749F8 = 0x54454D50;
    g_71019749FC = 0;
    g_7101974A00 = 0x41435456;
    g_7101974A04 = 0x49435456;
    g_7101974A08 = 0;
    g_7101974A0C = 0x41435456;
    g_7101974A10 = 0x49435456;
    g_7101974A14 = 0x5844454C;
    g_7101974A18 = 0x4C414354;
    g_7101974A1C = 0x54414354;
    g_7101974A20 = 0x41434D50;
    g_7101974A24 = 0x49434D50;
    g_7101974A28 = RegisterType(0xE161F2C2, (const void*)&F_710103CEC0,
                                (const void*)&F_710103CF60);  // hot
}
