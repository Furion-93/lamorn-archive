// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101882690;  // 0x7101882690
extern u64a4 g_7101882698;  // 0x7101882698
extern u32 g_7101882650;  // 0x7101882650
extern u32 g_7101882654;  // 0x7101882654
extern u32 g_7101882658;  // 0x7101882658
extern u32 g_710188265C;  // 0x710188265C
extern u32 g_7101882660;  // 0x7101882660
extern u32 g_7101882664;  // 0x7101882664
extern u32 g_7101882668;  // 0x7101882668
extern u32 g_710188266C;  // 0x710188266C
extern u32 g_7101882670;  // 0x7101882670
extern u32 g_7101882674;  // 0x7101882674
extern u32 g_7101882678;  // 0x7101882678
extern u32 g_710188267C;  // 0x710188267C
extern u32 g_7101882680;  // 0x7101882680
extern u32 g_7101882684;  // 0x7101882684
extern u32 g_7101882688;  // 0x7101882688
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_7100EB05E8(void*) __asm__("fn_7100EB05E8");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7100408B10(void*) __asm__("fn_7100408B10");

void Init_00EB1110() {  // 0x7100EB1110
    g_7101882650 = 0;
    g_7101882654 = 0x54484B41;
    g_7101882658 = 0x434F4D50;
    g_710188265C = 0x54454D50;
    g_7101882660 = 0;
    g_7101882664 = 0x41435456;
    g_7101882668 = 0x49435456;
    g_710188266C = 0;
    g_7101882670 = 0x41435456;
    g_7101882674 = 0x49435456;
    g_7101882678 = 0x5844454C;
    g_710188267C = 0x4C414354;
    g_7101882680 = 0x54414354;
    g_7101882684 = 0x41434D50;
    g_7101882688 = 0x49434D50;
    g_7101882690 = 0;
    RegisterExitHandler(F_7100EB05E8, &g_7101882690, &g_71017725E0);
    g_7101882698 = 0;
    RegisterExitHandler(F_7100408B10, &g_7101882698, &g_71017725E0);
}

