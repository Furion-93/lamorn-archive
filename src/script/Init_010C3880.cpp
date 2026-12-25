// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019877F0;  // 0x71019877F0
extern u32 g_71019877F4;  // 0x71019877F4
extern u32 g_71019877F8;  // 0x71019877F8
extern u32 g_71019877FC;  // 0x71019877FC
extern u32 g_7101987800;  // 0x7101987800
extern u32 g_7101987804;  // 0x7101987804
extern u32 g_7101987808;  // 0x7101987808
extern u32 g_710198780C;  // 0x710198780C
extern u32 g_7101987810;  // 0x7101987810
extern u32 g_7101987814;  // 0x7101987814
extern u32 g_7101987818;  // 0x7101987818
extern u32 g_710198781C;  // 0x710198781C
extern u32 g_7101987820;  // 0x7101987820
extern u32 g_7101987824;  // 0x7101987824
extern u32 g_7101987828;  // 0x7101987828
extern bool g_710198782C;  // 0x710198782C
void F_71010C2FF0(void*) __asm__("Fn_71010C2FF0");
void F_71010C3090(void*) __asm__("Fn_71010C3090");

// 0x71010C3880
void Init_010C3880() {
    g_71019877F0 = 0;
    g_71019877F4 = 0x54484B41;
    g_71019877F8 = 0x434F4D50;
    g_71019877FC = 0x54454D50;
    g_7101987800 = 0;
    g_7101987804 = 0x41435456;
    g_7101987808 = 0x49435456;
    g_710198780C = 0;
    g_7101987810 = 0x41435456;
    g_7101987814 = 0x49435456;
    g_7101987818 = 0x5844454C;
    g_710198781C = 0x4C414354;
    g_7101987820 = 0x54414354;
    g_7101987824 = 0x41434D50;
    g_7101987828 = 0x49434D50;
    g_710198782C = RegisterType(0xB4F0A604, (const void*)&F_71010C2FF0,
                                (const void*)&F_71010C3090);  // hot
}
