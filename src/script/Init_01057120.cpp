// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975A38;  // 0x7101975A38
extern u32 g_7101975A3C;  // 0x7101975A3C
extern u32 g_7101975A40;  // 0x7101975A40
extern u32 g_7101975A44;  // 0x7101975A44
extern u32 g_7101975A48;  // 0x7101975A48
extern u32 g_7101975A4C;  // 0x7101975A4C
extern u32 g_7101975A50;  // 0x7101975A50
extern u32 g_7101975A54;  // 0x7101975A54
extern u32 g_7101975A58;  // 0x7101975A58
extern u32 g_7101975A5C;  // 0x7101975A5C
extern u32 g_7101975A60;  // 0x7101975A60
extern u32 g_7101975A64;  // 0x7101975A64
extern u32 g_7101975A68;  // 0x7101975A68
extern u32 g_7101975A6C;  // 0x7101975A6C
extern u32 g_7101975A70;  // 0x7101975A70
extern bool g_7101975A74;  // 0x7101975A74
void F_7100915BA0(void*) __asm__("Fn_7100915BA0");
void F_710084BCF0(void*) __asm__("Fn_710084BCF0");

// 0x7101057120
void Init_01057120() {
    g_7101975A38 = 0;
    g_7101975A3C = 0x54484B41;
    g_7101975A40 = 0x434F4D50;
    g_7101975A44 = 0x54454D50;
    g_7101975A48 = 0;
    g_7101975A4C = 0x41435456;
    g_7101975A50 = 0x49435456;
    g_7101975A54 = 0;
    g_7101975A58 = 0x41435456;
    g_7101975A5C = 0x49435456;
    g_7101975A60 = 0x5844454C;
    g_7101975A64 = 0x4C414354;
    g_7101975A68 = 0x54414354;
    g_7101975A6C = 0x41434D50;
    g_7101975A70 = 0x49434D50;
    g_7101975A74 = RegisterType(0x1072468C, (const void*)&F_7100915BA0,
                                (const void*)&F_710084BCF0);  // hot
}
