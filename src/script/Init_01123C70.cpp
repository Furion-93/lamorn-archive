// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198FACC;  // 0x710198FACC
extern u32 g_710198FAD0;  // 0x710198FAD0
extern u32 g_710198FAD4;  // 0x710198FAD4
extern u32 g_710198FAD8;  // 0x710198FAD8
extern u32 g_710198FADC;  // 0x710198FADC
extern u32 g_710198FAE0;  // 0x710198FAE0
extern u32 g_710198FAE4;  // 0x710198FAE4
extern u32 g_710198FAE8;  // 0x710198FAE8
extern u32 g_710198FAEC;  // 0x710198FAEC
extern u32 g_710198FAF0;  // 0x710198FAF0
extern u32 g_710198FAF4;  // 0x710198FAF4
extern u32 g_710198FAF8;  // 0x710198FAF8
extern u32 g_710198FAFC;  // 0x710198FAFC
extern u32 g_710198FB00;  // 0x710198FB00
extern u32 g_710198FB04;  // 0x710198FB04
extern bool g_710198FB08;  // 0x710198FB08
void F_7100C79CA0(void*) __asm__("fn_7100C79CA0");
void F_71011235B0(void*) __asm__("fn_71011235B0");

// 0x7101123C70
void Init_01123C70() {
    g_710198FACC = 0;
    g_710198FAD0 = 0x54484B41;
    g_710198FAD4 = 0x434F4D50;
    g_710198FAD8 = 0x54454D50;
    g_710198FADC = 0;
    g_710198FAE0 = 0x41435456;
    g_710198FAE4 = 0x49435456;
    g_710198FAE8 = 0;
    g_710198FAEC = 0x41435456;
    g_710198FAF0 = 0x49435456;
    g_710198FAF4 = 0x5844454C;
    g_710198FAF8 = 0x4C414354;
    g_710198FAFC = 0x54414354;
    g_710198FB00 = 0x41434D50;
    g_710198FB04 = 0x49434D50;
    g_710198FB08 = RegisterType(0x464BEEC0, (const void*)&F_7100C79CA0,
                                (const void*)&F_71011235B0);  // hot
}
