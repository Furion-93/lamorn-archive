// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101986A60;  // 0x7101986A60
extern u32 g_7101986A24;  // 0x7101986A24
extern u32 g_7101986A28;  // 0x7101986A28
extern u32 g_7101986A2C;  // 0x7101986A2C
extern u32 g_7101986A30;  // 0x7101986A30
extern u32 g_7101986A34;  // 0x7101986A34
extern u32 g_7101986A38;  // 0x7101986A38
extern u32 g_7101986A3C;  // 0x7101986A3C
extern u32 g_7101986A40;  // 0x7101986A40
extern u32 g_7101986A44;  // 0x7101986A44
extern u32 g_7101986A48;  // 0x7101986A48
extern u32 g_7101986A4C;  // 0x7101986A4C
extern u32 g_7101986A50;  // 0x7101986A50
extern u32 g_7101986A54;  // 0x7101986A54
extern u32 g_7101986A58;  // 0x7101986A58
extern u32 g_7101986A5C;  // 0x7101986A5C
extern bool g_7101986A68;  // 0x7101986A68
void F_7100C64E20(void*) __asm__("fn_7100C64E20");
void F_7100C64F30(void*) __asm__("_Z24SkipPropsSizeAlignC64F30R12CInputStream");

// 0x71010A1110
void Init_010A1110() {
    g_7101986A24 = 0;
    g_7101986A28 = 0x54484B41;
    g_7101986A2C = 0x434F4D50;
    g_7101986A30 = 0x54454D50;
    g_7101986A34 = 0;
    g_7101986A38 = 0x41435456;
    g_7101986A3C = 0x49435456;
    g_7101986A40 = 0;
    g_7101986A44 = 0x41435456;
    g_7101986A48 = 0x49435456;
    g_7101986A4C = 0x5844454C;
    g_7101986A50 = 0x4C414354;
    g_7101986A54 = 0x54414354;
    g_7101986A58 = 0x41434D50;
    g_7101986A5C = 0x49434D50;
    g_7101986A60 = 0xFFFFFFFFFFFFFFFF;
    g_7101986A68 = RegisterType(0x73745802, (const void*)&F_7100C64E20,
                                (const void*)&F_7100C64F30);  // hot
}
