// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987128;  // 0x7101987128
extern u32 g_710198712C;  // 0x710198712C
extern u32 g_7101987130;  // 0x7101987130
extern u32 g_7101987134;  // 0x7101987134
extern u32 g_7101987138;  // 0x7101987138
extern u32 g_710198713C;  // 0x710198713C
extern u32 g_7101987140;  // 0x7101987140
extern u32 g_7101987144;  // 0x7101987144
extern u32 g_7101987148;  // 0x7101987148
extern u32 g_710198714C;  // 0x710198714C
extern u32 g_7101987150;  // 0x7101987150
extern u32 g_7101987154;  // 0x7101987154
extern u32 g_7101987158;  // 0x7101987158
extern u32 g_710198715C;  // 0x710198715C
extern u32 g_7101987160;  // 0x7101987160
extern bool g_7101987164;  // 0x7101987164
void F_71010B16A0(void*) __asm__("Fn_71010B16A0");
void F_71010B1740(void*) __asm__("Fn_71010B1740");

// 0x71010B20A0
void Init_010B20A0() {
    g_7101987128 = 0;
    g_710198712C = 0x54484B41;
    g_7101987130 = 0x434F4D50;
    g_7101987134 = 0x54454D50;
    g_7101987138 = 0;
    g_710198713C = 0x41435456;
    g_7101987140 = 0x49435456;
    g_7101987144 = 0;
    g_7101987148 = 0x41435456;
    g_710198714C = 0x49435456;
    g_7101987150 = 0x5844454C;
    g_7101987154 = 0x4C414354;
    g_7101987158 = 0x54414354;
    g_710198715C = 0x41434D50;
    g_7101987160 = 0x49434D50;
    g_7101987164 = RegisterType(0xD59638AF, (const void*)&F_71010B16A0,
                                (const void*)&F_71010B1740);  // hot
}
