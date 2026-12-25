// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101989E00;  // 0x7101989E00
extern u64a4 g_7101989E08;  // 0x7101989E08
extern u32 g_7101989DC4;  // 0x7101989DC4
extern u32 g_7101989DC8;  // 0x7101989DC8
extern u32 g_7101989DCC;  // 0x7101989DCC
extern u32 g_7101989DD0;  // 0x7101989DD0
extern u32 g_7101989DD4;  // 0x7101989DD4
extern u32 g_7101989DD8;  // 0x7101989DD8
extern u32 g_7101989DDC;  // 0x7101989DDC
extern u32 g_7101989DE0;  // 0x7101989DE0
extern u32 g_7101989DE4;  // 0x7101989DE4
extern u32 g_7101989DE8;  // 0x7101989DE8
extern u32 g_7101989DEC;  // 0x7101989DEC
extern u32 g_7101989DF0;  // 0x7101989DF0
extern u32 g_7101989DF4;  // 0x7101989DF4
extern u32 g_7101989DF8;  // 0x7101989DF8
extern u32 g_7101989DFC;  // 0x7101989DFC
extern bool g_7101989E10;  // 0x7101989E10
void F_71008016F0(void*) __asm__("Fn_71008016F0");
void F_710087C860(void*) __asm__("Fn_710087C860");

// 0x71010DA4D0
void Init_010DA4D0() {
    g_7101989DC4 = 0;
    g_7101989DC8 = 0x54484B41;
    g_7101989DCC = 0x434F4D50;
    g_7101989DD0 = 0x54454D50;
    g_7101989DD4 = 0;
    g_7101989DD8 = 0x41435456;
    g_7101989DDC = 0x49435456;
    g_7101989DE0 = 0;
    g_7101989DE4 = 0x41435456;
    g_7101989DE8 = 0x49435456;
    g_7101989DEC = 0x5844454C;
    g_7101989DF0 = 0x4C414354;
    g_7101989DF4 = 0x54414354;
    g_7101989DF8 = 0x41434D50;
    g_7101989DFC = 0x49434D50;
    g_7101989E00 = 0xFFFFFFFFFFFFFFFF;
    g_7101989E08 = 0xFFFFFFFFFFFFFFFF;
    g_7101989E10 = RegisterType(0x44894E1E, (const void*)&F_71008016F0,
                                (const void*)&F_710087C860);  // hot
}
