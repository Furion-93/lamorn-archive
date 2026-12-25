// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101999738;  // 0x7101999738
extern u32 g_71019996FC;  // 0x71019996FC
extern u32 g_7101999700;  // 0x7101999700
extern u32 g_7101999704;  // 0x7101999704
extern u32 g_7101999708;  // 0x7101999708
extern u32 g_710199970C;  // 0x710199970C
extern u32 g_7101999710;  // 0x7101999710
extern u32 g_7101999714;  // 0x7101999714
extern u32 g_7101999718;  // 0x7101999718
extern u32 g_710199971C;  // 0x710199971C
extern u32 g_7101999720;  // 0x7101999720
extern u32 g_7101999724;  // 0x7101999724
extern u32 g_7101999728;  // 0x7101999728
extern u32 g_710199972C;  // 0x710199972C
extern u32 g_7101999730;  // 0x7101999730
extern u32 g_7101999734;  // 0x7101999734
extern bool g_7101999740;  // 0x7101999740
void F_71007D9810(void*) __asm__("Fn_71007D9810");
void F_710085BB60(void*) __asm__("Fn_710085BB60");

// 0x7101141480
void Init_01141480() {
    g_71019996FC = 0;
    g_7101999700 = 0x54484B41;
    g_7101999704 = 0x434F4D50;
    g_7101999708 = 0x54454D50;
    g_710199970C = 0;
    g_7101999710 = 0x41435456;
    g_7101999714 = 0x49435456;
    g_7101999718 = 0;
    g_710199971C = 0x41435456;
    g_7101999720 = 0x49435456;
    g_7101999724 = 0x5844454C;
    g_7101999728 = 0x4C414354;
    g_710199972C = 0x54414354;
    g_7101999730 = 0x41434D50;
    g_7101999734 = 0x49434D50;
    g_7101999738 = 0xFFFFFFFFFFFFFFFF;
    g_7101999740 = RegisterType(0x63250DE0, (const void*)&F_71007D9810,
                                (const void*)&F_710085BB60);  // hot
}
