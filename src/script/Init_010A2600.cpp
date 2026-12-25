// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986B28;  // 0x7101986B28
extern u32 g_7101986B2C;  // 0x7101986B2C
extern u32 g_7101986B30;  // 0x7101986B30
extern u32 g_7101986B34;  // 0x7101986B34
extern u32 g_7101986B38;  // 0x7101986B38
extern u32 g_7101986B3C;  // 0x7101986B3C
extern u32 g_7101986B40;  // 0x7101986B40
extern u32 g_7101986B44;  // 0x7101986B44
extern u32 g_7101986B48;  // 0x7101986B48
extern u32 g_7101986B4C;  // 0x7101986B4C
extern u32 g_7101986B50;  // 0x7101986B50
extern u32 g_7101986B54;  // 0x7101986B54
extern u32 g_7101986B58;  // 0x7101986B58
extern u32 g_7101986B5C;  // 0x7101986B5C
extern u32 g_7101986B60;  // 0x7101986B60
extern bool g_7101986B64;  // 0x7101986B64
void F_7100C65FE0(void*) __asm__("fn_7100C65FE0");
void F_7100C660F0(void*) __asm__("fn_7100C660F0");

// 0x71010A2600
void Init_010A2600() {
    g_7101986B28 = 0;
    g_7101986B2C = 0x54484B41;
    g_7101986B30 = 0x434F4D50;
    g_7101986B34 = 0x54454D50;
    g_7101986B38 = 0;
    g_7101986B3C = 0x41435456;
    g_7101986B40 = 0x49435456;
    g_7101986B44 = 0;
    g_7101986B48 = 0x41435456;
    g_7101986B4C = 0x49435456;
    g_7101986B50 = 0x5844454C;
    g_7101986B54 = 0x4C414354;
    g_7101986B58 = 0x54414354;
    g_7101986B5C = 0x41434D50;
    g_7101986B60 = 0x49434D50;
    g_7101986B64 = RegisterType(0x61B8FB8, (const void*)&F_7100C65FE0,
                                (const void*)&F_7100C660F0);  // hot
}
