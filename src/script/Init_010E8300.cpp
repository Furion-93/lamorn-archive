// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DDC4;  // 0x710198DDC4
extern u32 g_710198DDC8;  // 0x710198DDC8
extern u32 g_710198DDCC;  // 0x710198DDCC
extern u32 g_710198DDD0;  // 0x710198DDD0
extern u32 g_710198DDD4;  // 0x710198DDD4
extern u32 g_710198DDD8;  // 0x710198DDD8
extern u32 g_710198DDDC;  // 0x710198DDDC
extern u32 g_710198DDE0;  // 0x710198DDE0
extern u32 g_710198DDE4;  // 0x710198DDE4
extern u32 g_710198DDE8;  // 0x710198DDE8
extern u32 g_710198DDEC;  // 0x710198DDEC
extern u32 g_710198DDF0;  // 0x710198DDF0
extern u32 g_710198DDF4;  // 0x710198DDF4
extern u32 g_710198DDF8;  // 0x710198DDF8
extern u32 g_710198DDFC;  // 0x710198DDFC
extern bool g_710198DE00;  // 0x710198DE00
void F_710072BC20(void*) __asm__("Fn_710072BC20");
void F_710077E820(void*) __asm__("Fn_710077E820");

// 0x71010E8300
void Init_010E8300() {
    g_710198DDC4 = 0;
    g_710198DDC8 = 0x54484B41;
    g_710198DDCC = 0x434F4D50;
    g_710198DDD0 = 0x54454D50;
    g_710198DDD4 = 0;
    g_710198DDD8 = 0x41435456;
    g_710198DDDC = 0x49435456;
    g_710198DDE0 = 0;
    g_710198DDE4 = 0x41435456;
    g_710198DDE8 = 0x49435456;
    g_710198DDEC = 0x5844454C;
    g_710198DDF0 = 0x4C414354;
    g_710198DDF4 = 0x54414354;
    g_710198DDF8 = 0x41434D50;
    g_710198DDFC = 0x49434D50;
    g_710198DE00 = RegisterType(0x2D75771C, (const void*)&F_710072BC20,
                                (const void*)&F_710077E820);  // hot
}
