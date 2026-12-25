// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975078;  // 0x7101975078
extern u32 g_710197507C;  // 0x710197507C
extern u32 g_7101975080;  // 0x7101975080
extern u32 g_7101975084;  // 0x7101975084
extern u32 g_7101975088;  // 0x7101975088
extern u32 g_710197508C;  // 0x710197508C
extern u32 g_7101975090;  // 0x7101975090
extern u32 g_7101975094;  // 0x7101975094
extern u32 g_7101975098;  // 0x7101975098
extern u32 g_710197509C;  // 0x710197509C
extern u32 g_71019750A0;  // 0x71019750A0
extern u32 g_71019750A4;  // 0x71019750A4
extern u32 g_71019750A8;  // 0x71019750A8
extern u32 g_71019750AC;  // 0x71019750AC
extern u32 g_71019750B0;  // 0x71019750B0
extern bool g_71019750B4;  // 0x71019750B4
void F_71010474A0(void*) __asm__("Fn_71010474A0");
void F_7101047540(void*) __asm__("Fn_7101047540");

// 0x7101047A60
void Init_01047A60() {
    g_7101975078 = 0;
    g_710197507C = 0x54484B41;
    g_7101975080 = 0x434F4D50;
    g_7101975084 = 0x54454D50;
    g_7101975088 = 0;
    g_710197508C = 0x41435456;
    g_7101975090 = 0x49435456;
    g_7101975094 = 0;
    g_7101975098 = 0x41435456;
    g_710197509C = 0x49435456;
    g_71019750A0 = 0x5844454C;
    g_71019750A4 = 0x4C414354;
    g_71019750A8 = 0x54414354;
    g_71019750AC = 0x41434D50;
    g_71019750B0 = 0x49434D50;
    g_71019750B4 = RegisterType(0x517F96CE, (const void*)&F_71010474A0,
                                (const void*)&F_7101047540);  // hot
}
