// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A7F3E0;  // 0x7101A7F3E0
extern u32 g_7101A7F3E4;  // 0x7101A7F3E4
extern u32 g_7101A7F3E8;  // 0x7101A7F3E8
extern u32 g_7101A7F3EC;  // 0x7101A7F3EC
extern u32 g_7101A7F3F0;  // 0x7101A7F3F0
extern u32 g_7101A7F3F4;  // 0x7101A7F3F4
extern u32 g_7101A7F3F8;  // 0x7101A7F3F8
extern u32 g_7101A7F3FC;  // 0x7101A7F3FC
extern u32 g_7101A7F400;  // 0x7101A7F400
extern u32 g_7101A7F404;  // 0x7101A7F404
extern u32 g_7101A7F408;  // 0x7101A7F408
extern u32 g_7101A7F40C;  // 0x7101A7F40C
extern u32 g_7101A7F410;  // 0x7101A7F410
extern u32 g_7101A7F414;  // 0x7101A7F414
extern u32 g_7101A7F418;  // 0x7101A7F418
extern bool g_7101A7F41C;  // 0x7101A7F41C
void F_7100D01A50(void*) __asm__("fn_7100D01A50");
void F_71012DA5D0(void*) __asm__("fn_71012DA5D0");

// 0x71012DAAD0
void Init_012DAAD0() {
    g_7101A7F3E0 = 0;
    g_7101A7F3E4 = 0x54484B41;
    g_7101A7F3E8 = 0x434F4D50;
    g_7101A7F3EC = 0x54454D50;
    g_7101A7F3F0 = 0;
    g_7101A7F3F4 = 0x41435456;
    g_7101A7F3F8 = 0x49435456;
    g_7101A7F3FC = 0;
    g_7101A7F400 = 0x41435456;
    g_7101A7F404 = 0x49435456;
    g_7101A7F408 = 0x5844454C;
    g_7101A7F40C = 0x4C414354;
    g_7101A7F410 = 0x54414354;
    g_7101A7F414 = 0x41434D50;
    g_7101A7F418 = 0x49434D50;
    g_7101A7F41C = RegisterLocalType(0x91E12A32, (const void*)&F_7100D01A50,
                                     (const void*)&F_71012DA5D0);  // hot
}
