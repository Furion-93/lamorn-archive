// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986CA8;  // 0x7101986CA8
extern u32 g_7101986CAC;  // 0x7101986CAC
extern u32 g_7101986CB0;  // 0x7101986CB0
extern u32 g_7101986CB4;  // 0x7101986CB4
extern u32 g_7101986CB8;  // 0x7101986CB8
extern u32 g_7101986CBC;  // 0x7101986CBC
extern u32 g_7101986CC0;  // 0x7101986CC0
extern u32 g_7101986CC4;  // 0x7101986CC4
extern u32 g_7101986CC8;  // 0x7101986CC8
extern u32 g_7101986CCC;  // 0x7101986CCC
extern u32 g_7101986CD0;  // 0x7101986CD0
extern u32 g_7101986CD4;  // 0x7101986CD4
extern u32 g_7101986CD8;  // 0x7101986CD8
extern u32 g_7101986CDC;  // 0x7101986CDC
extern u32 g_7101986CE0;  // 0x7101986CE0
extern bool g_7101986CE4;  // 0x7101986CE4
void F_71010A6340(void*) __asm__("Fn_71010A6340");
void F_71010A63E0(void*) __asm__("Fn_71010A63E0");

// 0x71010A70D0
void Init_010A70D0() {
    g_7101986CA8 = 0;
    g_7101986CAC = 0x54484B41;
    g_7101986CB0 = 0x434F4D50;
    g_7101986CB4 = 0x54454D50;
    g_7101986CB8 = 0;
    g_7101986CBC = 0x41435456;
    g_7101986CC0 = 0x49435456;
    g_7101986CC4 = 0;
    g_7101986CC8 = 0x41435456;
    g_7101986CCC = 0x49435456;
    g_7101986CD0 = 0x5844454C;
    g_7101986CD4 = 0x4C414354;
    g_7101986CD8 = 0x54414354;
    g_7101986CDC = 0x41434D50;
    g_7101986CE0 = 0x49434D50;
    g_7101986CE4 = RegisterType(0x993B065D, (const void*)&F_71010A6340,
                                (const void*)&F_71010A63E0);  // hot
}
