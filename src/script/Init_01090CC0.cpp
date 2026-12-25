// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710197B4F0;  // 0x710197B4F0
extern u32 g_710197B4F4;  // 0x710197B4F4
extern u32 g_710197B4F8;  // 0x710197B4F8
extern u32 g_710197B4FC;  // 0x710197B4FC
extern u32 g_710197B500;  // 0x710197B500
extern u32 g_710197B504;  // 0x710197B504
extern u32 g_710197B508;  // 0x710197B508
extern u32 g_710197B50C;  // 0x710197B50C
extern u32 g_710197B510;  // 0x710197B510
extern u32 g_710197B514;  // 0x710197B514
extern u32 g_710197B518;  // 0x710197B518
extern u32 g_710197B51C;  // 0x710197B51C
extern u32 g_710197B520;  // 0x710197B520
extern u32 g_710197B524;  // 0x710197B524
extern u32 g_710197B528;  // 0x710197B528
extern bool g_710197B52C;  // 0x710197B52C
void F_71010904F0(void*) __asm__("Fn_71010904F0");
void F_7101090590(void*) __asm__("Fn_7101090590");

// 0x7101090CC0
void Init_01090CC0() {
    g_710197B4F0 = 0;
    g_710197B4F4 = 0x54484B41;
    g_710197B4F8 = 0x434F4D50;
    g_710197B4FC = 0x54454D50;
    g_710197B500 = 0;
    g_710197B504 = 0x41435456;
    g_710197B508 = 0x49435456;
    g_710197B50C = 0;
    g_710197B510 = 0x41435456;
    g_710197B514 = 0x49435456;
    g_710197B518 = 0x5844454C;
    g_710197B51C = 0x4C414354;
    g_710197B520 = 0x54414354;
    g_710197B524 = 0x41434D50;
    g_710197B528 = 0x49434D50;
    g_710197B52C = RegisterType(0x8C7DB178, (const void*)&F_71010904F0,
                                (const void*)&F_7101090590);  // hot
}
