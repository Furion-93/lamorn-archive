// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198F9CC;  // 0x710198F9CC
extern u32 g_710198F9D0;  // 0x710198F9D0
extern u32 g_710198F9D4;  // 0x710198F9D4
extern u32 g_710198F9D8;  // 0x710198F9D8
extern u32 g_710198F9DC;  // 0x710198F9DC
extern u32 g_710198F9E0;  // 0x710198F9E0
extern u32 g_710198F9E4;  // 0x710198F9E4
extern u32 g_710198F9E8;  // 0x710198F9E8
extern u32 g_710198F9EC;  // 0x710198F9EC
extern u32 g_710198F9F0;  // 0x710198F9F0
extern u32 g_710198F9F4;  // 0x710198F9F4
extern u32 g_710198F9F8;  // 0x710198F9F8
extern u32 g_710198F9FC;  // 0x710198F9FC
extern u32 g_710198FA00;  // 0x710198FA00
extern u32 g_710198FA04;  // 0x710198FA04
extern bool g_710198FA08;  // 0x710198FA08
void F_71011208C0(void*) __asm__("Fn_71011208C0");
void F_7101120960(void*) __asm__("Fn_7101120960");

// 0x7101121560
void Init_01121560() {
    g_710198F9CC = 0;
    g_710198F9D0 = 0x54484B41;
    g_710198F9D4 = 0x434F4D50;
    g_710198F9D8 = 0x54454D50;
    g_710198F9DC = 0;
    g_710198F9E0 = 0x41435456;
    g_710198F9E4 = 0x49435456;
    g_710198F9E8 = 0;
    g_710198F9EC = 0x41435456;
    g_710198F9F0 = 0x49435456;
    g_710198F9F4 = 0x5844454C;
    g_710198F9F8 = 0x4C414354;
    g_710198F9FC = 0x54414354;
    g_710198FA00 = 0x41434D50;
    g_710198FA04 = 0x49434D50;
    g_710198FA08 = RegisterType(0x93A6F298, (const void*)&F_71011208C0,
                                (const void*)&F_7101120960);  // hot
}
