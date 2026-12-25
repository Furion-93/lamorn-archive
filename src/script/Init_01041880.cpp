// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974CA8;  // 0x7101974CA8
extern u32 g_7101974CAC;  // 0x7101974CAC
extern u32 g_7101974CB0;  // 0x7101974CB0
extern u32 g_7101974CB4;  // 0x7101974CB4
extern u32 g_7101974CB8;  // 0x7101974CB8
extern u32 g_7101974CBC;  // 0x7101974CBC
extern u32 g_7101974CC0;  // 0x7101974CC0
extern u32 g_7101974CC4;  // 0x7101974CC4
extern u32 g_7101974CC8;  // 0x7101974CC8
extern u32 g_7101974CCC;  // 0x7101974CCC
extern u32 g_7101974CD0;  // 0x7101974CD0
extern u32 g_7101974CD4;  // 0x7101974CD4
extern u32 g_7101974CD8;  // 0x7101974CD8
extern u32 g_7101974CDC;  // 0x7101974CDC
extern u32 g_7101974CE0;  // 0x7101974CE0
extern bool g_7101974CE4;  // 0x7101974CE4
void F_7100C51AD0(void*) __asm__("fn_7100C51AD0");
void F_7100C51C00(void*) __asm__("fn_7100C51C00");

// 0x7101041880
void Init_01041880() {
    g_7101974CA8 = 0;
    g_7101974CAC = 0x54484B41;
    g_7101974CB0 = 0x434F4D50;
    g_7101974CB4 = 0x54454D50;
    g_7101974CB8 = 0;
    g_7101974CBC = 0x41435456;
    g_7101974CC0 = 0x49435456;
    g_7101974CC4 = 0;
    g_7101974CC8 = 0x41435456;
    g_7101974CCC = 0x49435456;
    g_7101974CD0 = 0x5844454C;
    g_7101974CD4 = 0x4C414354;
    g_7101974CD8 = 0x54414354;
    g_7101974CDC = 0x41434D50;
    g_7101974CE0 = 0x49434D50;
    g_7101974CE4 = RegisterType(0xD9026E05, (const void*)&F_7100C51AD0,
                                (const void*)&F_7100C51C00);  // hot
}
