// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199905C;  // 0x710199905C
extern u32 g_7101999060;  // 0x7101999060
extern u32 g_7101999064;  // 0x7101999064
extern u32 g_7101999068;  // 0x7101999068
extern u32 g_710199906C;  // 0x710199906C
extern u32 g_7101999070;  // 0x7101999070
extern u32 g_7101999074;  // 0x7101999074
extern u32 g_7101999078;  // 0x7101999078
extern u32 g_710199907C;  // 0x710199907C
extern u32 g_7101999080;  // 0x7101999080
extern u32 g_7101999084;  // 0x7101999084
extern u32 g_7101999088;  // 0x7101999088
extern u32 g_710199908C;  // 0x710199908C
extern u32 g_7101999090;  // 0x7101999090
extern u32 g_7101999094;  // 0x7101999094
extern bool g_7101999098;  // 0x7101999098
void F_7100C7C1B0(void*) __asm__("fn_7100C7C1B0");
void F_7100C7C2B0(void*) __asm__("_Z24SkipPropsSizeAlignC7C2B0R12CInputStream");

// 0x7101133170
void Init_01133170() {
    g_710199905C = 0;
    g_7101999060 = 0x54484B41;
    g_7101999064 = 0x434F4D50;
    g_7101999068 = 0x54454D50;
    g_710199906C = 0;
    g_7101999070 = 0x41435456;
    g_7101999074 = 0x49435456;
    g_7101999078 = 0;
    g_710199907C = 0x41435456;
    g_7101999080 = 0x49435456;
    g_7101999084 = 0x5844454C;
    g_7101999088 = 0x4C414354;
    g_710199908C = 0x54414354;
    g_7101999090 = 0x41434D50;
    g_7101999094 = 0x49434D50;
    g_7101999098 = RegisterType(0xF81DAA61, (const void*)&F_7100C7C1B0,
                                (const void*)&F_7100C7C2B0);  // hot
}
