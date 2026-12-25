// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101999118;  // 0x7101999118
extern u32 g_71019990DC;  // 0x71019990DC
extern u32 g_71019990E0;  // 0x71019990E0
extern u32 g_71019990E4;  // 0x71019990E4
extern u32 g_71019990E8;  // 0x71019990E8
extern u32 g_71019990EC;  // 0x71019990EC
extern u32 g_71019990F0;  // 0x71019990F0
extern u32 g_71019990F4;  // 0x71019990F4
extern u32 g_71019990F8;  // 0x71019990F8
extern u32 g_71019990FC;  // 0x71019990FC
extern u32 g_7101999100;  // 0x7101999100
extern u32 g_7101999104;  // 0x7101999104
extern u32 g_7101999108;  // 0x7101999108
extern u32 g_710199910C;  // 0x710199910C
extern u32 g_7101999110;  // 0x7101999110
extern u32 g_7101999114;  // 0x7101999114
extern bool g_7101999120;  // 0x7101999120
void F_7101133990(void*) __asm__("Fn_7101133990");
void F_7101133A30(void*) __asm__("Fn_7101133A30");

// 0x7101134280
void Init_01134280() {
    g_71019990DC = 0;
    g_71019990E0 = 0x54484B41;
    g_71019990E4 = 0x434F4D50;
    g_71019990E8 = 0x54454D50;
    g_71019990EC = 0;
    g_71019990F0 = 0x41435456;
    g_71019990F4 = 0x49435456;
    g_71019990F8 = 0;
    g_71019990FC = 0x41435456;
    g_7101999100 = 0x49435456;
    g_7101999104 = 0x5844454C;
    g_7101999108 = 0x4C414354;
    g_710199910C = 0x54414354;
    g_7101999110 = 0x41434D50;
    g_7101999114 = 0x49434D50;
    g_7101999118 = 0xFFFFFFFFFFFFFFFF;
    g_7101999120 = RegisterType(0xE24E4B70, (const void*)&F_7101133990,
                                (const void*)&F_7101133A30);  // hot
}
