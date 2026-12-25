// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019788DC;  // 0x71019788DC
extern u32 g_71019788E0;  // 0x71019788E0
extern u32 g_71019788E4;  // 0x71019788E4
extern u32 g_71019788E8;  // 0x71019788E8
extern u32 g_71019788EC;  // 0x71019788EC
extern u32 g_71019788F0;  // 0x71019788F0
extern u32 g_71019788F4;  // 0x71019788F4
extern u32 g_71019788F8;  // 0x71019788F8
extern u32 g_71019788FC;  // 0x71019788FC
extern u32 g_7101978900;  // 0x7101978900
extern u32 g_7101978904;  // 0x7101978904
extern u32 g_7101978908;  // 0x7101978908
extern u32 g_710197890C;  // 0x710197890C
extern u32 g_7101978910;  // 0x7101978910
extern u32 g_7101978914;  // 0x7101978914
extern bool g_7101978918;  // 0x7101978918
void F_7101073550(void*) __asm__("Fn_7101073550");
void F_71010735F0(void*) __asm__("Fn_71010735F0");

// 0x7101074160
void Init_01074160() {
    g_71019788DC = 0;
    g_71019788E0 = 0x54484B41;
    g_71019788E4 = 0x434F4D50;
    g_71019788E8 = 0x54454D50;
    g_71019788EC = 0;
    g_71019788F0 = 0x41435456;
    g_71019788F4 = 0x49435456;
    g_71019788F8 = 0;
    g_71019788FC = 0x41435456;
    g_7101978900 = 0x49435456;
    g_7101978904 = 0x5844454C;
    g_7101978908 = 0x4C414354;
    g_710197890C = 0x54414354;
    g_7101978910 = 0x41434D50;
    g_7101978914 = 0x49434D50;
    g_7101978918 = RegisterType(0xFE714AC1, (const void*)&F_7101073550,
                                (const void*)&F_71010735F0);  // hot
}
