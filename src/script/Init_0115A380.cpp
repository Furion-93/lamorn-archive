// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A3078;  // 0x71019A3078
extern u32 g_71019A307C;  // 0x71019A307C
extern u32 g_71019A3080;  // 0x71019A3080
extern u32 g_71019A3084;  // 0x71019A3084
extern u32 g_71019A3088;  // 0x71019A3088
extern u32 g_71019A308C;  // 0x71019A308C
extern u32 g_71019A3090;  // 0x71019A3090
extern u32 g_71019A3094;  // 0x71019A3094
extern u32 g_71019A3098;  // 0x71019A3098
extern u32 g_71019A309C;  // 0x71019A309C
extern u32 g_71019A30A0;  // 0x71019A30A0
extern u32 g_71019A30A4;  // 0x71019A30A4
extern u32 g_71019A30A8;  // 0x71019A30A8
extern u32 g_71019A30AC;  // 0x71019A30AC
extern u32 g_71019A30B0;  // 0x71019A30B0
extern bool g_71019A30B4;  // 0x71019A30B4
void F_710087D190(void*) __asm__("Fn_710087D190");
void F_710084D7F0(void*) __asm__("Fn_710084D7F0");

// 0x710115A380
void Init_0115A380() {
    g_71019A3078 = 0;
    g_71019A307C = 0x54484B41;
    g_71019A3080 = 0x434F4D50;
    g_71019A3084 = 0x54454D50;
    g_71019A3088 = 0;
    g_71019A308C = 0x41435456;
    g_71019A3090 = 0x49435456;
    g_71019A3094 = 0;
    g_71019A3098 = 0x41435456;
    g_71019A309C = 0x49435456;
    g_71019A30A0 = 0x5844454C;
    g_71019A30A4 = 0x4C414354;
    g_71019A30A8 = 0x54414354;
    g_71019A30AC = 0x41434D50;
    g_71019A30B0 = 0x49434D50;
    g_71019A30B4 = RegisterType(0x532146FC, (const void*)&F_710087D190,
                                (const void*)&F_710084D7F0);  // hot
}
