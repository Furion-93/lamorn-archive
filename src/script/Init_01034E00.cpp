// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019743F0;  // 0x71019743F0
extern u32 g_71019743F4;  // 0x71019743F4
extern u32 g_71019743F8;  // 0x71019743F8
extern u32 g_71019743FC;  // 0x71019743FC
extern u32 g_7101974400;  // 0x7101974400
extern u32 g_7101974404;  // 0x7101974404
extern u32 g_7101974408;  // 0x7101974408
extern u32 g_710197440C;  // 0x710197440C
extern u32 g_7101974410;  // 0x7101974410
extern u32 g_7101974414;  // 0x7101974414
extern u32 g_7101974418;  // 0x7101974418
extern u32 g_710197441C;  // 0x710197441C
extern u32 g_7101974420;  // 0x7101974420
extern u32 g_7101974424;  // 0x7101974424
extern u32 g_7101974428;  // 0x7101974428
extern bool g_710197442C;  // 0x710197442C
void F_710092F090(void*) __asm__("Fn_710092F090");
void F_710087C0B0(void*) __asm__("Fn_710087C0B0");

// 0x7101034E00
void Init_01034E00() {
    g_71019743F0 = 0;
    g_71019743F4 = 0x54484B41;
    g_71019743F8 = 0x434F4D50;
    g_71019743FC = 0x54454D50;
    g_7101974400 = 0;
    g_7101974404 = 0x41435456;
    g_7101974408 = 0x49435456;
    g_710197440C = 0;
    g_7101974410 = 0x41435456;
    g_7101974414 = 0x49435456;
    g_7101974418 = 0x5844454C;
    g_710197441C = 0x4C414354;
    g_7101974420 = 0x54414354;
    g_7101974424 = 0x41434D50;
    g_7101974428 = 0x49434D50;
    g_710197442C = RegisterType(0x2F2DC4A1, (const void*)&F_710092F090,
                                (const void*)&F_710087C0B0);  // hot
}
