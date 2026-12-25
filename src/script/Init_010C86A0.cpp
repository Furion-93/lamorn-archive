// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019879F0;  // 0x71019879F0
extern u32 g_71019879F4;  // 0x71019879F4
extern u32 g_71019879F8;  // 0x71019879F8
extern u32 g_71019879FC;  // 0x71019879FC
extern u32 g_7101987A00;  // 0x7101987A00
extern u32 g_7101987A04;  // 0x7101987A04
extern u32 g_7101987A08;  // 0x7101987A08
extern u32 g_7101987A0C;  // 0x7101987A0C
extern u32 g_7101987A10;  // 0x7101987A10
extern u32 g_7101987A14;  // 0x7101987A14
extern u32 g_7101987A18;  // 0x7101987A18
extern u32 g_7101987A1C;  // 0x7101987A1C
extern u32 g_7101987A20;  // 0x7101987A20
extern u32 g_7101987A24;  // 0x7101987A24
extern u32 g_7101987A28;  // 0x7101987A28
extern bool g_7101987A2C;  // 0x7101987A2C
void F_71010C79D0(void*) __asm__("Fn_71010C79D0");
void F_71010C7A70(void*) __asm__("Fn_71010C7A70");

// 0x71010C86A0
void Init_010C86A0() {
    g_71019879F0 = 0;
    g_71019879F4 = 0x54484B41;
    g_71019879F8 = 0x434F4D50;
    g_71019879FC = 0x54454D50;
    g_7101987A00 = 0;
    g_7101987A04 = 0x41435456;
    g_7101987A08 = 0x49435456;
    g_7101987A0C = 0;
    g_7101987A10 = 0x41435456;
    g_7101987A14 = 0x49435456;
    g_7101987A18 = 0x5844454C;
    g_7101987A1C = 0x4C414354;
    g_7101987A20 = 0x54414354;
    g_7101987A24 = 0x41434D50;
    g_7101987A28 = 0x49434D50;
    g_7101987A2C = RegisterType(0x1E1613F2, (const void*)&F_71010C79D0,
                                (const void*)&F_71010C7A70);  // hot
}
