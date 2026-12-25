// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986B68;  // 0x7101986B68
extern u32 g_7101986B6C;  // 0x7101986B6C
extern u32 g_7101986B70;  // 0x7101986B70
extern u32 g_7101986B74;  // 0x7101986B74
extern u32 g_7101986B78;  // 0x7101986B78
extern u32 g_7101986B7C;  // 0x7101986B7C
extern u32 g_7101986B80;  // 0x7101986B80
extern u32 g_7101986B84;  // 0x7101986B84
extern u32 g_7101986B88;  // 0x7101986B88
extern u32 g_7101986B8C;  // 0x7101986B8C
extern u32 g_7101986B90;  // 0x7101986B90
extern u32 g_7101986B94;  // 0x7101986B94
extern u32 g_7101986B98;  // 0x7101986B98
extern u32 g_7101986B9C;  // 0x7101986B9C
extern u32 g_7101986BA0;  // 0x7101986BA0
extern bool g_7101986BA4;  // 0x7101986BA4
void F_7100C663E0(void*) __asm__("fn_7100C663E0");
void F_7100C66500(void*) __asm__("_Z24SkipPropsSizeAlignC66500R12CInputStream");

// 0x71010A2E70
void Init_010A2E70() {
    g_7101986B68 = 0;
    g_7101986B6C = 0x54484B41;
    g_7101986B70 = 0x434F4D50;
    g_7101986B74 = 0x54454D50;
    g_7101986B78 = 0;
    g_7101986B7C = 0x41435456;
    g_7101986B80 = 0x49435456;
    g_7101986B84 = 0;
    g_7101986B88 = 0x41435456;
    g_7101986B8C = 0x49435456;
    g_7101986B90 = 0x5844454C;
    g_7101986B94 = 0x4C414354;
    g_7101986B98 = 0x54414354;
    g_7101986B9C = 0x41434D50;
    g_7101986BA0 = 0x49434D50;
    g_7101986BA4 = RegisterType(0xF5BD278D, (const void*)&F_7100C663E0,
                                (const void*)&F_7100C66500);  // hot
}
