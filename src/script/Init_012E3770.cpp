// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A831CC;  // 0x7101A831CC
extern u32 g_7101A831D0;  // 0x7101A831D0
extern u32 g_7101A831D4;  // 0x7101A831D4
extern u32 g_7101A831D8;  // 0x7101A831D8
extern u32 g_7101A831DC;  // 0x7101A831DC
extern u32 g_7101A831E0;  // 0x7101A831E0
extern u32 g_7101A831E4;  // 0x7101A831E4
extern u32 g_7101A831E8;  // 0x7101A831E8
extern u32 g_7101A831EC;  // 0x7101A831EC
extern u32 g_7101A831F0;  // 0x7101A831F0
extern u32 g_7101A831F4;  // 0x7101A831F4
extern u32 g_7101A831F8;  // 0x7101A831F8
extern u32 g_7101A831FC;  // 0x7101A831FC
extern u32 g_7101A83200;  // 0x7101A83200
extern u32 g_7101A83204;  // 0x7101A83204
extern bool g_7101A83208;  // 0x7101A83208
void F_710092AF70(void*) __asm__("Fn_710092AF70");
void F_71008B95C0(void*) __asm__("Fn_71008B95C0");

// 0x71012E3770
void Init_012E3770() {
    g_7101A831CC = 0;
    g_7101A831D0 = 0x54484B41;
    g_7101A831D4 = 0x434F4D50;
    g_7101A831D8 = 0x54454D50;
    g_7101A831DC = 0;
    g_7101A831E0 = 0x41435456;
    g_7101A831E4 = 0x49435456;
    g_7101A831E8 = 0;
    g_7101A831EC = 0x41435456;
    g_7101A831F0 = 0x49435456;
    g_7101A831F4 = 0x5844454C;
    g_7101A831F8 = 0x4C414354;
    g_7101A831FC = 0x54414354;
    g_7101A83200 = 0x41434D50;
    g_7101A83204 = 0x49434D50;
    g_7101A83208 = RegisterLocalType(0x82654E78, (const void*)&F_710092AF70,
                                     (const void*)&F_71008B95C0);  // hot
}
