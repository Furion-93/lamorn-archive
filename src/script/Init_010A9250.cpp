// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986D68;  // 0x7101986D68
extern u32 g_7101986D6C;  // 0x7101986D6C
extern u32 g_7101986D70;  // 0x7101986D70
extern u32 g_7101986D74;  // 0x7101986D74
extern u32 g_7101986D78;  // 0x7101986D78
extern u32 g_7101986D7C;  // 0x7101986D7C
extern u32 g_7101986D80;  // 0x7101986D80
extern u32 g_7101986D84;  // 0x7101986D84
extern u32 g_7101986D88;  // 0x7101986D88
extern u32 g_7101986D8C;  // 0x7101986D8C
extern u32 g_7101986D90;  // 0x7101986D90
extern u32 g_7101986D94;  // 0x7101986D94
extern u32 g_7101986D98;  // 0x7101986D98
extern u32 g_7101986D9C;  // 0x7101986D9C
extern u32 g_7101986DA0;  // 0x7101986DA0
extern bool g_7101986DA4;  // 0x7101986DA4
void F_71010A87B0(void*) __asm__("Fn_71010A87B0");
void F_71010A8850(void*) __asm__("Fn_71010A8850");

// 0x71010A9250
void Init_010A9250() {
    g_7101986D68 = 0;
    g_7101986D6C = 0x54484B41;
    g_7101986D70 = 0x434F4D50;
    g_7101986D74 = 0x54454D50;
    g_7101986D78 = 0;
    g_7101986D7C = 0x41435456;
    g_7101986D80 = 0x49435456;
    g_7101986D84 = 0;
    g_7101986D88 = 0x41435456;
    g_7101986D8C = 0x49435456;
    g_7101986D90 = 0x5844454C;
    g_7101986D94 = 0x4C414354;
    g_7101986D98 = 0x54414354;
    g_7101986D9C = 0x41434D50;
    g_7101986DA0 = 0x49434D50;
    g_7101986DA4 = RegisterType(0xFC991FFC, (const void*)&F_71010A87B0,
                                (const void*)&F_71010A8850);  // hot
}
