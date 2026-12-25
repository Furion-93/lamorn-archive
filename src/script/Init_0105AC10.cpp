// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975CB8;  // 0x7101975CB8
extern u32 g_7101975CBC;  // 0x7101975CBC
extern u32 g_7101975CC0;  // 0x7101975CC0
extern u32 g_7101975CC4;  // 0x7101975CC4
extern u32 g_7101975CC8;  // 0x7101975CC8
extern u32 g_7101975CCC;  // 0x7101975CCC
extern u32 g_7101975CD0;  // 0x7101975CD0
extern u32 g_7101975CD4;  // 0x7101975CD4
extern u32 g_7101975CD8;  // 0x7101975CD8
extern u32 g_7101975CDC;  // 0x7101975CDC
extern u32 g_7101975CE0;  // 0x7101975CE0
extern u32 g_7101975CE4;  // 0x7101975CE4
extern u32 g_7101975CE8;  // 0x7101975CE8
extern u32 g_7101975CEC;  // 0x7101975CEC
extern u32 g_7101975CF0;  // 0x7101975CF0
extern bool g_7101975CF4;  // 0x7101975CF4
void F_7100C53430(void*) __asm__("Fn_7100C53430");
void F_710105A750(void*) __asm__("fn_710105A750");

// 0x710105AC10
void Init_0105AC10() {
    g_7101975CB8 = 0;
    g_7101975CBC = 0x54484B41;
    g_7101975CC0 = 0x434F4D50;
    g_7101975CC4 = 0x54454D50;
    g_7101975CC8 = 0;
    g_7101975CCC = 0x41435456;
    g_7101975CD0 = 0x49435456;
    g_7101975CD4 = 0;
    g_7101975CD8 = 0x41435456;
    g_7101975CDC = 0x49435456;
    g_7101975CE0 = 0x5844454C;
    g_7101975CE4 = 0x4C414354;
    g_7101975CE8 = 0x54414354;
    g_7101975CEC = 0x41434D50;
    g_7101975CF0 = 0x49434D50;
    g_7101975CF4 = RegisterType(0x322BFEB1, (const void*)&F_7100C53430,
                                (const void*)&F_710105A750);  // hot
}
