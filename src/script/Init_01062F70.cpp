// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976270;  // 0x7101976270
extern u32 g_7101976274;  // 0x7101976274
extern u32 g_7101976278;  // 0x7101976278
extern u32 g_710197627C;  // 0x710197627C
extern u32 g_7101976280;  // 0x7101976280
extern u32 g_7101976284;  // 0x7101976284
extern u32 g_7101976288;  // 0x7101976288
extern u32 g_710197628C;  // 0x710197628C
extern u32 g_7101976290;  // 0x7101976290
extern u32 g_7101976294;  // 0x7101976294
extern u32 g_7101976298;  // 0x7101976298
extern u32 g_710197629C;  // 0x710197629C
extern u32 g_71019762A0;  // 0x71019762A0
extern u32 g_71019762A4;  // 0x71019762A4
extern u32 g_71019762A8;  // 0x71019762A8
extern bool g_71019762AC;  // 0x71019762AC
void F_71010629B0(void*) __asm__("Fn_71010629B0");
void F_7101062A50(void*) __asm__("Fn_7101062A50");

// 0x7101062F70
void Init_01062F70() {
    g_7101976270 = 0;
    g_7101976274 = 0x54484B41;
    g_7101976278 = 0x434F4D50;
    g_710197627C = 0x54454D50;
    g_7101976280 = 0;
    g_7101976284 = 0x41435456;
    g_7101976288 = 0x49435456;
    g_710197628C = 0;
    g_7101976290 = 0x41435456;
    g_7101976294 = 0x49435456;
    g_7101976298 = 0x5844454C;
    g_710197629C = 0x4C414354;
    g_71019762A0 = 0x54414354;
    g_71019762A4 = 0x41434D50;
    g_71019762A8 = 0x49434D50;
    g_71019762AC = RegisterType(0xA326F48F, (const void*)&F_71010629B0,
                                (const void*)&F_7101062A50);  // hot
}
