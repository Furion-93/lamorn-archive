// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986FE8;  // 0x7101986FE8
extern u32 g_7101986FEC;  // 0x7101986FEC
extern u32 g_7101986FF0;  // 0x7101986FF0
extern u32 g_7101986FF4;  // 0x7101986FF4
extern u32 g_7101986FF8;  // 0x7101986FF8
extern u32 g_7101986FFC;  // 0x7101986FFC
extern u32 g_7101987000;  // 0x7101987000
extern u32 g_7101987004;  // 0x7101987004
extern u32 g_7101987008;  // 0x7101987008
extern u32 g_710198700C;  // 0x710198700C
extern u32 g_7101987010;  // 0x7101987010
extern u32 g_7101987014;  // 0x7101987014
extern u32 g_7101987018;  // 0x7101987018
extern u32 g_710198701C;  // 0x710198701C
extern u32 g_7101987020;  // 0x7101987020
extern bool g_7101987024;  // 0x7101987024
void F_71009DC600(void*) __asm__("Fn_71009DC600");
void F_7100A4CD20(void*) __asm__("Fn_7100A4CD20");

// 0x71010AEFA0
void Init_010AEFA0() {
    g_7101986FE8 = 0;
    g_7101986FEC = 0x54484B41;
    g_7101986FF0 = 0x434F4D50;
    g_7101986FF4 = 0x54454D50;
    g_7101986FF8 = 0;
    g_7101986FFC = 0x41435456;
    g_7101987000 = 0x49435456;
    g_7101987004 = 0;
    g_7101987008 = 0x41435456;
    g_710198700C = 0x49435456;
    g_7101987010 = 0x5844454C;
    g_7101987014 = 0x4C414354;
    g_7101987018 = 0x54414354;
    g_710198701C = 0x41434D50;
    g_7101987020 = 0x49434D50;
    g_7101987024 = RegisterType(0xD733EF08, (const void*)&F_71009DC600,
                                (const void*)&F_7100A4CD20);  // hot
}
