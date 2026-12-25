// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710199F698;  // 0x710199F698
extern u32 g_710199F65C;  // 0x710199F65C
extern u32 g_710199F660;  // 0x710199F660
extern u32 g_710199F664;  // 0x710199F664
extern u32 g_710199F668;  // 0x710199F668
extern u32 g_710199F66C;  // 0x710199F66C
extern u32 g_710199F670;  // 0x710199F670
extern u32 g_710199F674;  // 0x710199F674
extern u32 g_710199F678;  // 0x710199F678
extern u32 g_710199F67C;  // 0x710199F67C
extern u32 g_710199F680;  // 0x710199F680
extern u32 g_710199F684;  // 0x710199F684
extern u32 g_710199F688;  // 0x710199F688
extern u32 g_710199F68C;  // 0x710199F68C
extern u32 g_710199F690;  // 0x710199F690
extern u32 g_710199F694;  // 0x710199F694
extern bool g_710199F6A0;  // 0x710199F6A0
void F_7100707D30(void*) __asm__("Fn_7100707D30");
void F_710060E2C0(void*) __asm__("Fn_710060E2C0");

// 0x7101158150
void Init_01158150() {
    g_710199F65C = 0;
    g_710199F660 = 0x54484B41;
    g_710199F664 = 0x434F4D50;
    g_710199F668 = 0x54454D50;
    g_710199F66C = 0;
    g_710199F670 = 0x41435456;
    g_710199F674 = 0x49435456;
    g_710199F678 = 0;
    g_710199F67C = 0x41435456;
    g_710199F680 = 0x49435456;
    g_710199F684 = 0x5844454C;
    g_710199F688 = 0x4C414354;
    g_710199F68C = 0x54414354;
    g_710199F690 = 0x41434D50;
    g_710199F694 = 0x49434D50;
    g_710199F698 = 0xFFFFFFFFFFFFFFFF;
    g_710199F6A0 = RegisterType(0x4F52CAF2, (const void*)&F_7100707D30,
                                (const void*)&F_710060E2C0);  // hot
}
