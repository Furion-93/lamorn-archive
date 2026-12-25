// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019952D0;  // 0x71019952D0
extern u32 g_71019952D4;  // 0x71019952D4
extern u32 g_71019952D8;  // 0x71019952D8
extern u32 g_71019952DC;  // 0x71019952DC
extern u32 g_71019952E0;  // 0x71019952E0
extern u32 g_71019952E4;  // 0x71019952E4
extern u32 g_71019952E8;  // 0x71019952E8
extern u32 g_71019952EC;  // 0x71019952EC
extern u32 g_71019952F0;  // 0x71019952F0
extern u32 g_71019952F4;  // 0x71019952F4
extern u32 g_71019952F8;  // 0x71019952F8
extern u32 g_71019952FC;  // 0x71019952FC
extern u32 g_7101995300;  // 0x7101995300
extern u32 g_7101995304;  // 0x7101995304
extern u32 g_7101995308;  // 0x7101995308
extern bool g_710199530C;  // 0x710199530C
void F_7100C7A4B0(void*) __asm__("fn_7100C7A4B0");
void F_7101129EA0(void*) __asm__("fn_7101129EA0");

// 0x710112A6F0
void Init_0112A6F0() {
    g_71019952D0 = 0;
    g_71019952D4 = 0x54484B41;
    g_71019952D8 = 0x434F4D50;
    g_71019952DC = 0x54454D50;
    g_71019952E0 = 0;
    g_71019952E4 = 0x41435456;
    g_71019952E8 = 0x49435456;
    g_71019952EC = 0;
    g_71019952F0 = 0x41435456;
    g_71019952F4 = 0x49435456;
    g_71019952F8 = 0x5844454C;
    g_71019952FC = 0x4C414354;
    g_7101995300 = 0x54414354;
    g_7101995304 = 0x41434D50;
    g_7101995308 = 0x49434D50;
    g_710199530C = RegisterType(0xAB054402, (const void*)&F_7100C7A4B0,
                                (const void*)&F_7101129EA0);  // hot
}
