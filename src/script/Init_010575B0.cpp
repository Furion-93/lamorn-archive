// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975A78;  // 0x7101975A78
extern u32 g_7101975A7C;  // 0x7101975A7C
extern u32 g_7101975A80;  // 0x7101975A80
extern u32 g_7101975A84;  // 0x7101975A84
extern u32 g_7101975A88;  // 0x7101975A88
extern u32 g_7101975A8C;  // 0x7101975A8C
extern u32 g_7101975A90;  // 0x7101975A90
extern u32 g_7101975A94;  // 0x7101975A94
extern u32 g_7101975A98;  // 0x7101975A98
extern u32 g_7101975A9C;  // 0x7101975A9C
extern u32 g_7101975AA0;  // 0x7101975AA0
extern u32 g_7101975AA4;  // 0x7101975AA4
extern u32 g_7101975AA8;  // 0x7101975AA8
extern u32 g_7101975AAC;  // 0x7101975AAC
extern u32 g_7101975AB0;  // 0x7101975AB0
extern bool g_7101975AB4;  // 0x7101975AB4
void F_71009354A0(void*) __asm__("Fn_71009354A0");
void F_7100889D60(void*) __asm__("Fn_7100889D60");

// 0x71010575B0
void Init_010575B0() {
    g_7101975A78 = 0;
    g_7101975A7C = 0x54484B41;
    g_7101975A80 = 0x434F4D50;
    g_7101975A84 = 0x54454D50;
    g_7101975A88 = 0;
    g_7101975A8C = 0x41435456;
    g_7101975A90 = 0x49435456;
    g_7101975A94 = 0;
    g_7101975A98 = 0x41435456;
    g_7101975A9C = 0x49435456;
    g_7101975AA0 = 0x5844454C;
    g_7101975AA4 = 0x4C414354;
    g_7101975AA8 = 0x54414354;
    g_7101975AAC = 0x41434D50;
    g_7101975AB0 = 0x49434D50;
    g_7101975AB4 = RegisterType(0x32D125C8, (const void*)&F_71009354A0,
                                (const void*)&F_7100889D60);  // hot
}
