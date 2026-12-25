// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974FE8;  // 0x7101974FE8
extern u32 g_7101974FEC;  // 0x7101974FEC
extern u32 g_7101974FF0;  // 0x7101974FF0
extern u32 g_7101974FF4;  // 0x7101974FF4
extern u32 g_7101974FF8;  // 0x7101974FF8
extern u32 g_7101974FFC;  // 0x7101974FFC
extern u32 g_7101975000;  // 0x7101975000
extern u32 g_7101975004;  // 0x7101975004
extern u32 g_7101975008;  // 0x7101975008
extern u32 g_710197500C;  // 0x710197500C
extern u32 g_7101975010;  // 0x7101975010
extern u32 g_7101975014;  // 0x7101975014
extern u32 g_7101975018;  // 0x7101975018
extern u32 g_710197501C;  // 0x710197501C
extern u32 g_7101975020;  // 0x7101975020
extern bool g_7101975024;  // 0x7101975024
void F_7100C52420(void*) __asm__("Fn_7100C52420");
void F_7101046980(void*) __asm__("fn_7101046980");

// 0x7101046E60
void Init_01046E60() {
    g_7101974FE8 = 0;
    g_7101974FEC = 0x54484B41;
    g_7101974FF0 = 0x434F4D50;
    g_7101974FF4 = 0x54454D50;
    g_7101974FF8 = 0;
    g_7101974FFC = 0x41435456;
    g_7101975000 = 0x49435456;
    g_7101975004 = 0;
    g_7101975008 = 0x41435456;
    g_710197500C = 0x49435456;
    g_7101975010 = 0x5844454C;
    g_7101975014 = 0x4C414354;
    g_7101975018 = 0x54414354;
    g_710197501C = 0x41434D50;
    g_7101975020 = 0x49434D50;
    g_7101975024 = RegisterType(0x74AFF3FE, (const void*)&F_7100C52420,
                                (const void*)&F_7101046980);  // hot
}
