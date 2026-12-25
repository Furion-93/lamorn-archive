// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101986718;  // 0x7101986718
extern u64a4 g_7101986720;  // 0x7101986720
extern u32 g_71019866DC;  // 0x71019866DC
extern u32 g_71019866E0;  // 0x71019866E0
extern u32 g_71019866E4;  // 0x71019866E4
extern u32 g_71019866E8;  // 0x71019866E8
extern u32 g_71019866EC;  // 0x71019866EC
extern u32 g_71019866F0;  // 0x71019866F0
extern u32 g_71019866F4;  // 0x71019866F4
extern u32 g_71019866F8;  // 0x71019866F8
extern u32 g_71019866FC;  // 0x71019866FC
extern u32 g_7101986700;  // 0x7101986700
extern u32 g_7101986704;  // 0x7101986704
extern u32 g_7101986708;  // 0x7101986708
extern u32 g_710198670C;  // 0x710198670C
extern u32 g_7101986710;  // 0x7101986710
extern u32 g_7101986714;  // 0x7101986714
extern bool g_7101986728;  // 0x7101986728
void F_71008DB990(void*) __asm__("Fn_71008DB990");
void F_7100802B60(void*) __asm__("Fn_7100802B60");

// 0x710109CE30
void Init_0109CE30() {
    g_71019866DC = 0;
    g_71019866E0 = 0x54484B41;
    g_71019866E4 = 0x434F4D50;
    g_71019866E8 = 0x54454D50;
    g_71019866EC = 0;
    g_71019866F0 = 0x41435456;
    g_71019866F4 = 0x49435456;
    g_71019866F8 = 0;
    g_71019866FC = 0x41435456;
    g_7101986700 = 0x49435456;
    g_7101986704 = 0x5844454C;
    g_7101986708 = 0x4C414354;
    g_710198670C = 0x54414354;
    g_7101986710 = 0x41434D50;
    g_7101986714 = 0x49434D50;
    g_7101986718 = 0xFFFFFFFFFFFFFFFF;
    g_7101986720 = 0xFFFFFFFFFFFFFFFF;
    g_7101986728 = RegisterType(0x334477AB, (const void*)&F_71008DB990,
                                (const void*)&F_7100802B60);  // hot
}
