// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019878F0;  // 0x71019878F0
extern u32 g_71019878F4;  // 0x71019878F4
extern u32 g_71019878F8;  // 0x71019878F8
extern u32 g_71019878FC;  // 0x71019878FC
extern u32 g_7101987900;  // 0x7101987900
extern u32 g_7101987904;  // 0x7101987904
extern u32 g_7101987908;  // 0x7101987908
extern u32 g_710198790C;  // 0x710198790C
extern u32 g_7101987910;  // 0x7101987910
extern u32 g_7101987914;  // 0x7101987914
extern u32 g_7101987918;  // 0x7101987918
extern u32 g_710198791C;  // 0x710198791C
extern u32 g_7101987920;  // 0x7101987920
extern u32 g_7101987924;  // 0x7101987924
extern u32 g_7101987928;  // 0x7101987928
extern bool g_710198792C;  // 0x710198792C
void F_7100C683A0(void*) __asm__("Fn_7100C683A0");
void F_7100C684A0(void*) __asm__("fn_7100C684A0");

// 0x71010C6020
void Init_010C6020() {
    g_71019878F0 = 0;
    g_71019878F4 = 0x54484B41;
    g_71019878F8 = 0x434F4D50;
    g_71019878FC = 0x54454D50;
    g_7101987900 = 0;
    g_7101987904 = 0x41435456;
    g_7101987908 = 0x49435456;
    g_710198790C = 0;
    g_7101987910 = 0x41435456;
    g_7101987914 = 0x49435456;
    g_7101987918 = 0x5844454C;
    g_710198791C = 0x4C414354;
    g_7101987920 = 0x54414354;
    g_7101987924 = 0x41434D50;
    g_7101987928 = 0x49434D50;
    g_710198792C = RegisterType(0xE54547F0, (const void*)&F_7100C683A0,
                                (const void*)&F_7100C684A0);  // hot
}
