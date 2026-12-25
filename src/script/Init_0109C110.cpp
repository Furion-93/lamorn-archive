// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710198664C;  // 0x710198664C
extern u64a4 g_7101986654;  // 0x7101986654
extern u32 g_710198665C;  // 0x710198665C
extern u32 g_7101986660;  // 0x7101986660
extern u32 g_7101986664;  // 0x7101986664
extern u32 g_7101986668;  // 0x7101986668
extern u32 g_710198666C;  // 0x710198666C
extern u32 g_7101986670;  // 0x7101986670
extern u32 g_7101986674;  // 0x7101986674
extern u32 g_7101986678;  // 0x7101986678
extern u32 g_710198667C;  // 0x710198667C
extern u32 g_7101986684;  // 0x7101986684
extern u32 g_7101986688;  // 0x7101986688
extern u32 g_7101986680;  // 0x7101986680
extern u32 g_710198668C;  // 0x710198668C
extern u32 g_7101986690;  // 0x7101986690
extern u32 g_7101986694;  // 0x7101986694
extern bool g_7101986698;  // 0x7101986698
void F_7100A09500(void*) __asm__("Fn_7100A09500");
void F_7100980DE0(void*) __asm__("Fn_7100980DE0");

// 0x710109C110
void Init_0109C110() {
    g_710198665C = 0;
    g_710198664C = 0xFFFFFFFFFFFFFFFF;
    g_7101986654 = 0xFFFFFFFFFFFFFFFF;
    g_7101986660 = 0x54484B41;
    g_7101986664 = 0x434F4D50;
    g_7101986668 = 0x54454D50;
    g_710198666C = 0;
    g_7101986670 = 0x41435456;
    g_7101986674 = 0x49435456;
    g_7101986678 = 0;
    g_710198667C = 0x41435456;
    g_7101986684 = 0x5844454C;
    g_7101986688 = 0x4C414354;
    g_7101986680 = 0x49435456;
    g_710198668C = 0x54414354;
    g_7101986690 = 0x41434D50;
    g_7101986694 = 0x49434D50;
    g_7101986698 = RegisterType(0x75F4C370, (const void*)&F_7100A09500,
                                (const void*)&F_7100980DE0);  // hot
}
