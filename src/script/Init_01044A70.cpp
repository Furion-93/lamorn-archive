// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974E68;  // 0x7101974E68
extern u32 g_7101974E6C;  // 0x7101974E6C
extern u32 g_7101974E70;  // 0x7101974E70
extern u32 g_7101974E74;  // 0x7101974E74
extern u32 g_7101974E78;  // 0x7101974E78
extern u32 g_7101974E7C;  // 0x7101974E7C
extern u32 g_7101974E80;  // 0x7101974E80
extern u32 g_7101974E84;  // 0x7101974E84
extern u32 g_7101974E88;  // 0x7101974E88
extern u32 g_7101974E8C;  // 0x7101974E8C
extern u32 g_7101974E90;  // 0x7101974E90
extern u32 g_7101974E94;  // 0x7101974E94
extern u32 g_7101974E98;  // 0x7101974E98
extern u32 g_7101974E9C;  // 0x7101974E9C
extern u32 g_7101974EA0;  // 0x7101974EA0
extern bool g_7101974EA4;  // 0x7101974EA4
void F_7101044430(void*) __asm__("Fn_7101044430");
void F_71010444D0(void*) __asm__("Fn_71010444D0");

// 0x7101044A70
void Init_01044A70() {
    g_7101974E68 = 0;
    g_7101974E6C = 0x54484B41;
    g_7101974E70 = 0x434F4D50;
    g_7101974E74 = 0x54454D50;
    g_7101974E78 = 0;
    g_7101974E7C = 0x41435456;
    g_7101974E80 = 0x49435456;
    g_7101974E84 = 0;
    g_7101974E88 = 0x41435456;
    g_7101974E8C = 0x49435456;
    g_7101974E90 = 0x5844454C;
    g_7101974E94 = 0x4C414354;
    g_7101974E98 = 0x54414354;
    g_7101974E9C = 0x41434D50;
    g_7101974EA0 = 0x49434D50;
    g_7101974EA4 = RegisterType(0x2801CDD2, (const void*)&F_7101044430,
                                (const void*)&F_71010444D0);  // hot
}
