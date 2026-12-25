// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DFC0;  // 0x710198DFC0
extern u32 g_710198DFC4;  // 0x710198DFC4
extern u32 g_710198DFC8;  // 0x710198DFC8
extern u32 g_710198DFCC;  // 0x710198DFCC
extern u32 g_710198DFD0;  // 0x710198DFD0
extern u32 g_710198DFD4;  // 0x710198DFD4
extern u32 g_710198DFD8;  // 0x710198DFD8
extern u32 g_710198DFDC;  // 0x710198DFDC
extern u32 g_710198DFE0;  // 0x710198DFE0
extern u32 g_710198DFE4;  // 0x710198DFE4
extern u32 g_710198DFE8;  // 0x710198DFE8
extern u32 g_710198DFEC;  // 0x710198DFEC
extern u32 g_710198DFF0;  // 0x710198DFF0
extern u32 g_710198DFF4;  // 0x710198DFF4
extern u32 g_710198DFF8;  // 0x710198DFF8
extern bool g_710198DFFC;  // 0x710198DFFC
void F_71010EBDE0(void*) __asm__("Fn_71010EBDE0");
void F_71010EBE80(void*) __asm__("Fn_71010EBE80");

// 0x71010EC940
void Init_010EC940() {
    g_710198DFC0 = 0;
    g_710198DFC4 = 0x54484B41;
    g_710198DFC8 = 0x434F4D50;
    g_710198DFCC = 0x54454D50;
    g_710198DFD0 = 0;
    g_710198DFD4 = 0x41435456;
    g_710198DFD8 = 0x49435456;
    g_710198DFDC = 0;
    g_710198DFE0 = 0x41435456;
    g_710198DFE4 = 0x49435456;
    g_710198DFE8 = 0x5844454C;
    g_710198DFEC = 0x4C414354;
    g_710198DFF0 = 0x54414354;
    g_710198DFF4 = 0x41434D50;
    g_710198DFF8 = 0x49434D50;
    g_710198DFFC = RegisterType(0x26D791DD, (const void*)&F_71010EBDE0,
                                (const void*)&F_71010EBE80);  // hot
}
