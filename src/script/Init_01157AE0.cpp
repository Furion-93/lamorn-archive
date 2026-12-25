// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710199F650;  // 0x710199F650
extern u32 g_710199F614;  // 0x710199F614
extern u32 g_710199F618;  // 0x710199F618
extern u32 g_710199F61C;  // 0x710199F61C
extern u32 g_710199F620;  // 0x710199F620
extern u32 g_710199F624;  // 0x710199F624
extern u32 g_710199F628;  // 0x710199F628
extern u32 g_710199F62C;  // 0x710199F62C
extern u32 g_710199F630;  // 0x710199F630
extern u32 g_710199F634;  // 0x710199F634
extern u32 g_710199F638;  // 0x710199F638
extern u32 g_710199F63C;  // 0x710199F63C
extern u32 g_710199F640;  // 0x710199F640
extern u32 g_710199F644;  // 0x710199F644
extern u32 g_710199F648;  // 0x710199F648
extern u32 g_710199F64C;  // 0x710199F64C
extern bool g_710199F658;  // 0x710199F658
void F_7100959570(void*) __asm__("Fn_7100959570");
void F_71008C9FE0(void*) __asm__("Fn_71008C9FE0");

// 0x7101157AE0
void Init_01157AE0() {
    g_710199F614 = 0;
    g_710199F618 = 0x54484B41;
    g_710199F61C = 0x434F4D50;
    g_710199F620 = 0x54454D50;
    g_710199F624 = 0;
    g_710199F628 = 0x41435456;
    g_710199F62C = 0x49435456;
    g_710199F630 = 0;
    g_710199F634 = 0x41435456;
    g_710199F638 = 0x49435456;
    g_710199F63C = 0x5844454C;
    g_710199F640 = 0x4C414354;
    g_710199F644 = 0x54414354;
    g_710199F648 = 0x41434D50;
    g_710199F64C = 0x49434D50;
    g_710199F650 = 0xFFFFFFFFFFFFFFFF;
    g_710199F658 = RegisterType(0x1C7FA291, (const void*)&F_7100959570,
                                (const void*)&F_71008C9FE0);  // hot
}
