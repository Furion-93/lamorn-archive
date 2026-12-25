// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974DE8;  // 0x7101974DE8
extern u32 g_7101974DEC;  // 0x7101974DEC
extern u32 g_7101974DF0;  // 0x7101974DF0
extern u32 g_7101974DF4;  // 0x7101974DF4
extern u32 g_7101974DF8;  // 0x7101974DF8
extern u32 g_7101974DFC;  // 0x7101974DFC
extern u32 g_7101974E00;  // 0x7101974E00
extern u32 g_7101974E04;  // 0x7101974E04
extern u32 g_7101974E08;  // 0x7101974E08
extern u32 g_7101974E0C;  // 0x7101974E0C
extern u32 g_7101974E10;  // 0x7101974E10
extern u32 g_7101974E14;  // 0x7101974E14
extern u32 g_7101974E18;  // 0x7101974E18
extern u32 g_7101974E1C;  // 0x7101974E1C
extern u32 g_7101974E20;  // 0x7101974E20
extern bool g_7101974E24;  // 0x7101974E24
void F_7101043490(void*) __asm__("Fn_7101043490");
void F_7101043530(void*) __asm__("Fn_7101043530");

// 0x7101043B10
void Init_01043B10() {
    g_7101974DE8 = 0;
    g_7101974DEC = 0x54484B41;
    g_7101974DF0 = 0x434F4D50;
    g_7101974DF4 = 0x54454D50;
    g_7101974DF8 = 0;
    g_7101974DFC = 0x41435456;
    g_7101974E00 = 0x49435456;
    g_7101974E04 = 0;
    g_7101974E08 = 0x41435456;
    g_7101974E0C = 0x49435456;
    g_7101974E10 = 0x5844454C;
    g_7101974E14 = 0x4C414354;
    g_7101974E18 = 0x54414354;
    g_7101974E1C = 0x41434D50;
    g_7101974E20 = 0x49434D50;
    g_7101974E24 = RegisterType(0xB95B6C4C, (const void*)&F_7101043490,
                                (const void*)&F_7101043530);  // hot
}
