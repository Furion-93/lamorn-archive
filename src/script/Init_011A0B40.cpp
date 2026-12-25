// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABF74;  // 0x71019ABF74
extern u32 g_71019ABF78;  // 0x71019ABF78
extern u32 g_71019ABF7C;  // 0x71019ABF7C
extern u32 g_71019ABF80;  // 0x71019ABF80
extern u32 g_71019ABF84;  // 0x71019ABF84
extern u32 g_71019ABF88;  // 0x71019ABF88
extern u32 g_71019ABF8C;  // 0x71019ABF8C
extern u32 g_71019ABF90;  // 0x71019ABF90
extern u32 g_71019ABF94;  // 0x71019ABF94
extern u32 g_71019ABF98;  // 0x71019ABF98
extern u32 g_71019ABF9C;  // 0x71019ABF9C
extern u32 g_71019ABFA0;  // 0x71019ABFA0
extern u32 g_71019ABFA4;  // 0x71019ABFA4
extern u32 g_71019ABFA8;  // 0x71019ABFA8
extern u32 g_71019ABFAC;  // 0x71019ABFAC
extern bool g_71019ABFB0;  // 0x71019ABFB0
void F_710119FD70(void*) __asm__("Fn_710119FD70");
void F_710119FE10(void*) __asm__("Fn_710119FE10");

// 0x71011A0B40
void Init_011A0B40() {
    g_71019ABF74 = 0;
    g_71019ABF78 = 0x54484B41;
    g_71019ABF7C = 0x434F4D50;
    g_71019ABF80 = 0x54454D50;
    g_71019ABF84 = 0;
    g_71019ABF88 = 0x41435456;
    g_71019ABF8C = 0x49435456;
    g_71019ABF90 = 0;
    g_71019ABF94 = 0x41435456;
    g_71019ABF98 = 0x49435456;
    g_71019ABF9C = 0x5844454C;
    g_71019ABFA0 = 0x4C414354;
    g_71019ABFA4 = 0x54414354;
    g_71019ABFA8 = 0x41434D50;
    g_71019ABFAC = 0x49434D50;
    g_71019ABFB0 = RegisterType(0x65A9C406, (const void*)&F_710119FD70,
                                (const void*)&F_710119FE10);  // hot
}
