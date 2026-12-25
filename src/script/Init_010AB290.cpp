// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986E68;  // 0x7101986E68
extern u32 g_7101986E6C;  // 0x7101986E6C
extern u32 g_7101986E70;  // 0x7101986E70
extern u32 g_7101986E74;  // 0x7101986E74
extern u32 g_7101986E78;  // 0x7101986E78
extern u32 g_7101986E7C;  // 0x7101986E7C
extern u32 g_7101986E80;  // 0x7101986E80
extern u32 g_7101986E84;  // 0x7101986E84
extern u32 g_7101986E88;  // 0x7101986E88
extern u32 g_7101986E8C;  // 0x7101986E8C
extern u32 g_7101986E90;  // 0x7101986E90
extern u32 g_7101986E94;  // 0x7101986E94
extern u32 g_7101986E98;  // 0x7101986E98
extern u32 g_7101986E9C;  // 0x7101986E9C
extern u32 g_7101986EA0;  // 0x7101986EA0
extern bool g_7101986EA4;  // 0x7101986EA4
void F_71009E0E90(void*) __asm__("Fn_71009E0E90");
void F_7100A485E0(void*) __asm__("Fn_7100A485E0");

// 0x71010AB290
void Init_010AB290() {
    g_7101986E68 = 0;
    g_7101986E6C = 0x54484B41;
    g_7101986E70 = 0x434F4D50;
    g_7101986E74 = 0x54454D50;
    g_7101986E78 = 0;
    g_7101986E7C = 0x41435456;
    g_7101986E80 = 0x49435456;
    g_7101986E84 = 0;
    g_7101986E88 = 0x41435456;
    g_7101986E8C = 0x49435456;
    g_7101986E90 = 0x5844454C;
    g_7101986E94 = 0x4C414354;
    g_7101986E98 = 0x54414354;
    g_7101986E9C = 0x41434D50;
    g_7101986EA0 = 0x49434D50;
    g_7101986EA4 = RegisterType(0x9E7E5C83, (const void*)&F_71009E0E90,
                                (const void*)&F_7100A485E0);  // hot
}
