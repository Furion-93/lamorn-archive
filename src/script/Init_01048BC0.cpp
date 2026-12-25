// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975138;  // 0x7101975138
extern u32 g_710197513C;  // 0x710197513C
extern u32 g_7101975140;  // 0x7101975140
extern u32 g_7101975144;  // 0x7101975144
extern u32 g_7101975148;  // 0x7101975148
extern u32 g_710197514C;  // 0x710197514C
extern u32 g_7101975150;  // 0x7101975150
extern u32 g_7101975154;  // 0x7101975154
extern u32 g_7101975158;  // 0x7101975158
extern u32 g_710197515C;  // 0x710197515C
extern u32 g_7101975160;  // 0x7101975160
extern u32 g_7101975164;  // 0x7101975164
extern u32 g_7101975168;  // 0x7101975168
extern u32 g_710197516C;  // 0x710197516C
extern u32 g_7101975170;  // 0x7101975170
extern bool g_7101975174;  // 0x7101975174
void F_71009B1EC0(void*) __asm__("Fn_71009B1EC0");
void F_7100935030(void*) __asm__("Fn_7100935030");

// 0x7101048BC0
void Init_01048BC0() {
    g_7101975138 = 0;
    g_710197513C = 0x54484B41;
    g_7101975140 = 0x434F4D50;
    g_7101975144 = 0x54454D50;
    g_7101975148 = 0;
    g_710197514C = 0x41435456;
    g_7101975150 = 0x49435456;
    g_7101975154 = 0;
    g_7101975158 = 0x41435456;
    g_710197515C = 0x49435456;
    g_7101975160 = 0x5844454C;
    g_7101975164 = 0x4C414354;
    g_7101975168 = 0x54414354;
    g_710197516C = 0x41434D50;
    g_7101975170 = 0x49434D50;
    g_7101975174 = RegisterType(0x90F5E5E5, (const void*)&F_71009B1EC0,
                                (const void*)&F_7100935030);  // hot
}
