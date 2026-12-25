// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A98D2C;  // 0x7101A98D2C
extern u32 g_7101A98D30;  // 0x7101A98D30
extern u32 g_7101A98D34;  // 0x7101A98D34
extern u32 g_7101A98D38;  // 0x7101A98D38
extern u32 g_7101A98D3C;  // 0x7101A98D3C
extern u32 g_7101A98D40;  // 0x7101A98D40
extern u32 g_7101A98D44;  // 0x7101A98D44
extern u32 g_7101A98D48;  // 0x7101A98D48
extern u32 g_7101A98D4C;  // 0x7101A98D4C
extern u32 g_7101A98D50;  // 0x7101A98D50
extern u32 g_7101A98D54;  // 0x7101A98D54
extern u32 g_7101A98D58;  // 0x7101A98D58
extern u32 g_7101A98D5C;  // 0x7101A98D5C
extern u32 g_7101A98D60;  // 0x7101A98D60
extern u32 g_7101A98D64;  // 0x7101A98D64
extern bool g_7101A98D68;  // 0x7101A98D68
void F_7100AB5820(void*) __asm__("Fn_7100AB5820");
void F_7100AEBC50(void*) __asm__("Fn_7100AEBC50");

// 0x7101322AD0
void Init_01322AD0() {
    g_7101A98D2C = 0;
    g_7101A98D30 = 0x54484B41;
    g_7101A98D34 = 0x434F4D50;
    g_7101A98D38 = 0x54454D50;
    g_7101A98D3C = 0;
    g_7101A98D40 = 0x41435456;
    g_7101A98D44 = 0x49435456;
    g_7101A98D48 = 0;
    g_7101A98D4C = 0x41435456;
    g_7101A98D50 = 0x49435456;
    g_7101A98D54 = 0x5844454C;
    g_7101A98D58 = 0x4C414354;
    g_7101A98D5C = 0x54414354;
    g_7101A98D60 = 0x41434D50;
    g_7101A98D64 = 0x49434D50;
    g_7101A98D68 = RegisterLocalType(0xB84959FC, (const void*)&F_7100AB5820,
                                     (const void*)&F_7100AEBC50);  // hot
}
