// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019762F0;  // 0x71019762F0
extern u32 g_71019762F4;  // 0x71019762F4
extern u32 g_71019762F8;  // 0x71019762F8
extern u32 g_71019762FC;  // 0x71019762FC
extern u32 g_7101976300;  // 0x7101976300
extern u32 g_7101976304;  // 0x7101976304
extern u32 g_7101976308;  // 0x7101976308
extern u32 g_710197630C;  // 0x710197630C
extern u32 g_7101976310;  // 0x7101976310
extern u32 g_7101976314;  // 0x7101976314
extern u32 g_7101976318;  // 0x7101976318
extern u32 g_710197631C;  // 0x710197631C
extern u32 g_7101976320;  // 0x7101976320
extern u32 g_7101976324;  // 0x7101976324
extern u32 g_7101976328;  // 0x7101976328
extern bool g_710197632C;  // 0x710197632C
void F_71006E0EA0(void*) __asm__("Fn_71006E0EA0");
void F_71005EC030(void*) __asm__("Fn_71005EC030");

// 0x7101063AA0
void Init_01063AA0() {
    g_71019762F0 = 0;
    g_71019762F4 = 0x54484B41;
    g_71019762F8 = 0x434F4D50;
    g_71019762FC = 0x54454D50;
    g_7101976300 = 0;
    g_7101976304 = 0x41435456;
    g_7101976308 = 0x49435456;
    g_710197630C = 0;
    g_7101976310 = 0x41435456;
    g_7101976314 = 0x49435456;
    g_7101976318 = 0x5844454C;
    g_710197631C = 0x4C414354;
    g_7101976320 = 0x54414354;
    g_7101976324 = 0x41434D50;
    g_7101976328 = 0x49434D50;
    g_710197632C = RegisterType(0xA528BC2C, (const void*)&F_71006E0EA0,
                                (const void*)&F_71005EC030);  // hot
}
