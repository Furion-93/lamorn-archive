// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC18C;  // 0x71019AC18C
extern u32 g_71019AC190;  // 0x71019AC190
extern u32 g_71019AC194;  // 0x71019AC194
extern u32 g_71019AC198;  // 0x71019AC198
extern u32 g_71019AC19C;  // 0x71019AC19C
extern u32 g_71019AC1A0;  // 0x71019AC1A0
extern u32 g_71019AC1A4;  // 0x71019AC1A4
extern u32 g_71019AC1A8;  // 0x71019AC1A8
extern u32 g_71019AC1AC;  // 0x71019AC1AC
extern u32 g_71019AC1B0;  // 0x71019AC1B0
extern u32 g_71019AC1B4;  // 0x71019AC1B4
extern u32 g_71019AC1B8;  // 0x71019AC1B8
extern u32 g_71019AC1BC;  // 0x71019AC1BC
extern u32 g_71019AC1C0;  // 0x71019AC1C0
extern u32 g_71019AC1C4;  // 0x71019AC1C4
extern bool g_71019AC1C8;  // 0x71019AC1C8
void F_71009350A0(void*) __asm__("Fn_71009350A0");
void F_710097B310(void*) __asm__("Fn_710097B310");

// 0x71011A4940
void Init_011A4940() {
    g_71019AC18C = 0;
    g_71019AC190 = 0x54484B41;
    g_71019AC194 = 0x434F4D50;
    g_71019AC198 = 0x54454D50;
    g_71019AC19C = 0;
    g_71019AC1A0 = 0x41435456;
    g_71019AC1A4 = 0x49435456;
    g_71019AC1A8 = 0;
    g_71019AC1AC = 0x41435456;
    g_71019AC1B0 = 0x49435456;
    g_71019AC1B4 = 0x5844454C;
    g_71019AC1B8 = 0x4C414354;
    g_71019AC1BC = 0x54414354;
    g_71019AC1C0 = 0x41434D50;
    g_71019AC1C4 = 0x49434D50;
    g_71019AC1C8 = RegisterType(0x65C2CFC6, (const void*)&F_71009350A0,
                                (const void*)&F_710097B310);  // hot
}
