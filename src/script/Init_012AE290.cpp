// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71CA4;  // 0x7101A71CA4
extern u32 g_7101A71CA8;  // 0x7101A71CA8
extern u32 g_7101A71CAC;  // 0x7101A71CAC
extern u32 g_7101A71CB0;  // 0x7101A71CB0
extern u32 g_7101A71CB4;  // 0x7101A71CB4
extern u32 g_7101A71CB8;  // 0x7101A71CB8
extern u32 g_7101A71CBC;  // 0x7101A71CBC
extern u32 g_7101A71CC0;  // 0x7101A71CC0
extern u32 g_7101A71CC4;  // 0x7101A71CC4
extern u32 g_7101A71CC8;  // 0x7101A71CC8
extern u32 g_7101A71CCC;  // 0x7101A71CCC
extern u32 g_7101A71CD0;  // 0x7101A71CD0
extern u32 g_7101A71CD4;  // 0x7101A71CD4
extern u32 g_7101A71CD8;  // 0x7101A71CD8
extern u32 g_7101A71CDC;  // 0x7101A71CDC
extern bool g_7101A71CE0;  // 0x7101A71CE0
void F_71009172B0(void*) __asm__("Fn_71009172B0");
void F_710084DBA0(void*) __asm__("Fn_710084DBA0");

// 0x71012AE290
void Init_012AE290() {
    g_7101A71CA4 = 0;
    g_7101A71CA8 = 0x54484B41;
    g_7101A71CAC = 0x434F4D50;
    g_7101A71CB0 = 0x54454D50;
    g_7101A71CB4 = 0;
    g_7101A71CB8 = 0x41435456;
    g_7101A71CBC = 0x49435456;
    g_7101A71CC0 = 0;
    g_7101A71CC4 = 0x41435456;
    g_7101A71CC8 = 0x49435456;
    g_7101A71CCC = 0x5844454C;
    g_7101A71CD0 = 0x4C414354;
    g_7101A71CD4 = 0x54414354;
    g_7101A71CD8 = 0x41434D50;
    g_7101A71CDC = 0x49434D50;
    g_7101A71CE0 = RegisterLocalType(0xBA774FA0, (const void*)&F_71009172B0,
                                     (const void*)&F_710084DBA0);  // hot
}
