// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A83068;  // 0x7101A83068
extern u32 g_7101A8306C;  // 0x7101A8306C
extern u32 g_7101A83070;  // 0x7101A83070
extern u32 g_7101A83074;  // 0x7101A83074
extern u32 g_7101A83078;  // 0x7101A83078
extern u32 g_7101A8307C;  // 0x7101A8307C
extern u32 g_7101A83080;  // 0x7101A83080
extern u32 g_7101A83084;  // 0x7101A83084
extern u32 g_7101A83088;  // 0x7101A83088
extern u32 g_7101A8308C;  // 0x7101A8308C
extern u32 g_7101A83090;  // 0x7101A83090
extern u32 g_7101A83094;  // 0x7101A83094
extern u32 g_7101A83098;  // 0x7101A83098
extern u32 g_7101A8309C;  // 0x7101A8309C
extern u32 g_7101A830A0;  // 0x7101A830A0
extern bool g_7101A830A4;  // 0x7101A830A4
void F_71012DF8E0(void*) __asm__("Fn_71012DF8E0");
void F_71012DF980(void*) __asm__("Fn_71012DF980");

// 0x71012E0730
void Init_012E0730() {
    g_7101A83068 = 0;
    g_7101A8306C = 0x54484B41;
    g_7101A83070 = 0x434F4D50;
    g_7101A83074 = 0x54454D50;
    g_7101A83078 = 0;
    g_7101A8307C = 0x41435456;
    g_7101A83080 = 0x49435456;
    g_7101A83084 = 0;
    g_7101A83088 = 0x41435456;
    g_7101A8308C = 0x49435456;
    g_7101A83090 = 0x5844454C;
    g_7101A83094 = 0x4C414354;
    g_7101A83098 = 0x54414354;
    g_7101A8309C = 0x41434D50;
    g_7101A830A0 = 0x49434D50;
    g_7101A830A4 = RegisterLocalType(0xE07450B9, (const void*)&F_71012DF8E0,
                                     (const void*)&F_71012DF980);  // hot
}
