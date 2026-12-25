// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974A6C;  // 0x7101974A6C
extern u32 g_7101974A70;  // 0x7101974A70
extern u32 g_7101974A74;  // 0x7101974A74
extern u32 g_7101974A78;  // 0x7101974A78
extern u32 g_7101974A7C;  // 0x7101974A7C
extern u32 g_7101974A80;  // 0x7101974A80
extern u32 g_7101974A84;  // 0x7101974A84
extern u32 g_7101974A88;  // 0x7101974A88
extern u32 g_7101974A8C;  // 0x7101974A8C
extern u32 g_7101974A90;  // 0x7101974A90
extern u32 g_7101974A94;  // 0x7101974A94
extern u32 g_7101974A98;  // 0x7101974A98
extern u32 g_7101974A9C;  // 0x7101974A9C
extern u32 g_7101974AA0;  // 0x7101974AA0
extern u32 g_7101974AA4;  // 0x7101974AA4
extern bool g_7101974AA8;  // 0x7101974AA8
void F_7100C50EB0(void*) __asm__("fn_7100C50EB0");
void F_710103DDA0(void*) __asm__("fn_710103DDA0");

// 0x710103E2A0
void Init_0103E2A0() {
    g_7101974A6C = 0;
    g_7101974A70 = 0x54484B41;
    g_7101974A74 = 0x434F4D50;
    g_7101974A78 = 0x54454D50;
    g_7101974A7C = 0;
    g_7101974A80 = 0x41435456;
    g_7101974A84 = 0x49435456;
    g_7101974A88 = 0;
    g_7101974A8C = 0x41435456;
    g_7101974A90 = 0x49435456;
    g_7101974A94 = 0x5844454C;
    g_7101974A98 = 0x4C414354;
    g_7101974A9C = 0x54414354;
    g_7101974AA0 = 0x41434D50;
    g_7101974AA4 = 0x49434D50;
    g_7101974AA8 = RegisterType(0xF7C47725, (const void*)&F_7100C50EB0,
                                (const void*)&F_710103DDA0);  // hot
}
