// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198F70C;  // 0x710198F70C
extern u32 g_710198F710;  // 0x710198F710
extern u32 g_710198F714;  // 0x710198F714
extern u32 g_710198F718;  // 0x710198F718
extern u32 g_710198F71C;  // 0x710198F71C
extern u32 g_710198F720;  // 0x710198F720
extern u32 g_710198F724;  // 0x710198F724
extern u32 g_710198F728;  // 0x710198F728
extern u32 g_710198F72C;  // 0x710198F72C
extern u32 g_710198F730;  // 0x710198F730
extern u32 g_710198F734;  // 0x710198F734
extern u32 g_710198F738;  // 0x710198F738
extern u32 g_710198F73C;  // 0x710198F73C
extern u32 g_710198F740;  // 0x710198F740
extern u32 g_710198F744;  // 0x710198F744
extern bool g_710198F748;  // 0x710198F748
void F_7100C77AD0(void*) __asm__("fn_7100C77AD0");
void F_7100C77BD0(void*) __asm__("fn_7100C77BD0");

// 0x710111B470
void Init_0111B470() {
    g_710198F70C = 0;
    g_710198F710 = 0x54484B41;
    g_710198F714 = 0x434F4D50;
    g_710198F718 = 0x54454D50;
    g_710198F71C = 0;
    g_710198F720 = 0x41435456;
    g_710198F724 = 0x49435456;
    g_710198F728 = 0;
    g_710198F72C = 0x41435456;
    g_710198F730 = 0x49435456;
    g_710198F734 = 0x5844454C;
    g_710198F738 = 0x4C414354;
    g_710198F73C = 0x54414354;
    g_710198F740 = 0x41434D50;
    g_710198F744 = 0x49434D50;
    g_710198F748 = RegisterType(0xFE6C35FC, (const void*)&F_7100C77AD0,
                                (const void*)&F_7100C77BD0);  // hot
}
