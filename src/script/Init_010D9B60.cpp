// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101989DB0;  // 0x7101989DB0
extern u64a4 g_7101989DB8;  // 0x7101989DB8
extern u32 g_7101989D74;  // 0x7101989D74
extern u32 g_7101989D78;  // 0x7101989D78
extern u32 g_7101989D7C;  // 0x7101989D7C
extern u32 g_7101989D80;  // 0x7101989D80
extern u32 g_7101989D84;  // 0x7101989D84
extern u32 g_7101989D88;  // 0x7101989D88
extern u32 g_7101989D8C;  // 0x7101989D8C
extern u32 g_7101989D90;  // 0x7101989D90
extern u32 g_7101989D94;  // 0x7101989D94
extern u32 g_7101989D98;  // 0x7101989D98
extern u32 g_7101989D9C;  // 0x7101989D9C
extern u32 g_7101989DA0;  // 0x7101989DA0
extern u32 g_7101989DA4;  // 0x7101989DA4
extern u32 g_7101989DA8;  // 0x7101989DA8
extern u32 g_7101989DAC;  // 0x7101989DAC
extern bool g_7101989DC0;  // 0x7101989DC0
void F_7100B3A4B0(void*) __asm__("Fn_7100B3A4B0");
void F_7100B46130(void*) __asm__("Fn_7100B46130");

// 0x71010D9B60
void Init_010D9B60() {
    g_7101989D74 = 0;
    g_7101989D78 = 0x54484B41;
    g_7101989D7C = 0x434F4D50;
    g_7101989D80 = 0x54454D50;
    g_7101989D84 = 0;
    g_7101989D88 = 0x41435456;
    g_7101989D8C = 0x49435456;
    g_7101989D90 = 0;
    g_7101989D94 = 0x41435456;
    g_7101989D98 = 0x49435456;
    g_7101989D9C = 0x5844454C;
    g_7101989DA0 = 0x4C414354;
    g_7101989DA4 = 0x54414354;
    g_7101989DA8 = 0x41434D50;
    g_7101989DAC = 0x49434D50;
    g_7101989DB0 = 0xFFFFFFFFFFFFFFFF;
    g_7101989DB8 = 0xFFFFFFFFFFFFFFFF;
    g_7101989DC0 = RegisterType(0x3A716420, (const void*)&F_7100B3A4B0,
                                (const void*)&F_7100B46130);  // hot
}
