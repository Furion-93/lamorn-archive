// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71B64;  // 0x7101A71B64
extern u32 g_7101A71B68;  // 0x7101A71B68
extern u32 g_7101A71B6C;  // 0x7101A71B6C
extern u32 g_7101A71B70;  // 0x7101A71B70
extern u32 g_7101A71B74;  // 0x7101A71B74
extern u32 g_7101A71B78;  // 0x7101A71B78
extern u32 g_7101A71B7C;  // 0x7101A71B7C
extern u32 g_7101A71B80;  // 0x7101A71B80
extern u32 g_7101A71B84;  // 0x7101A71B84
extern u32 g_7101A71B88;  // 0x7101A71B88
extern u32 g_7101A71B8C;  // 0x7101A71B8C
extern u32 g_7101A71B90;  // 0x7101A71B90
extern u32 g_7101A71B94;  // 0x7101A71B94
extern u32 g_7101A71B98;  // 0x7101A71B98
extern u32 g_7101A71B9C;  // 0x7101A71B9C
extern bool g_7101A71BA0;  // 0x7101A71BA0
void F_71008DFC30(void*) __asm__("Fn_71008DFC30");
void F_7100925BE0(void*) __asm__("Fn_7100925BE0");

// 0x71012AB210
void Init_012AB210() {
    g_7101A71B64 = 0;
    g_7101A71B68 = 0x54484B41;
    g_7101A71B6C = 0x434F4D50;
    g_7101A71B70 = 0x54454D50;
    g_7101A71B74 = 0;
    g_7101A71B78 = 0x41435456;
    g_7101A71B7C = 0x49435456;
    g_7101A71B80 = 0;
    g_7101A71B84 = 0x41435456;
    g_7101A71B88 = 0x49435456;
    g_7101A71B8C = 0x5844454C;
    g_7101A71B90 = 0x4C414354;
    g_7101A71B94 = 0x54414354;
    g_7101A71B98 = 0x41434D50;
    g_7101A71B9C = 0x49434D50;
    g_7101A71BA0 = RegisterLocalType(0x29649A0B, (const void*)&F_71008DFC30,
                                     (const void*)&F_7100925BE0);  // hot
}
