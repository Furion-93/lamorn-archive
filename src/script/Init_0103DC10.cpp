// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974A2C;  // 0x7101974A2C
extern u32 g_7101974A30;  // 0x7101974A30
extern u32 g_7101974A34;  // 0x7101974A34
extern u32 g_7101974A38;  // 0x7101974A38
extern u32 g_7101974A3C;  // 0x7101974A3C
extern u32 g_7101974A40;  // 0x7101974A40
extern u32 g_7101974A44;  // 0x7101974A44
extern u32 g_7101974A48;  // 0x7101974A48
extern u32 g_7101974A4C;  // 0x7101974A4C
extern u32 g_7101974A50;  // 0x7101974A50
extern u32 g_7101974A54;  // 0x7101974A54
extern u32 g_7101974A58;  // 0x7101974A58
extern u32 g_7101974A5C;  // 0x7101974A5C
extern u32 g_7101974A60;  // 0x7101974A60
extern u32 g_7101974A64;  // 0x7101974A64
extern bool g_7101974A68;  // 0x7101974A68
void F_7100C50BA0(void*) __asm__("fn_7100C50BA0");
void F_710103D730(void*) __asm__("fn_710103D730");

// 0x710103DC10
void Init_0103DC10() {
    g_7101974A2C = 0;
    g_7101974A30 = 0x54484B41;
    g_7101974A34 = 0x434F4D50;
    g_7101974A38 = 0x54454D50;
    g_7101974A3C = 0;
    g_7101974A40 = 0x41435456;
    g_7101974A44 = 0x49435456;
    g_7101974A48 = 0;
    g_7101974A4C = 0x41435456;
    g_7101974A50 = 0x49435456;
    g_7101974A54 = 0x5844454C;
    g_7101974A58 = 0x4C414354;
    g_7101974A5C = 0x54414354;
    g_7101974A60 = 0x41434D50;
    g_7101974A64 = 0x49434D50;
    g_7101974A68 = RegisterType(0x96A29021, (const void*)&F_7100C50BA0,
                                (const void*)&F_710103D730);  // hot
}
