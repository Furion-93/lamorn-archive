// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8B124;  // 0x7101A8B124
extern u32 g_7101A8B128;  // 0x7101A8B128
extern u32 g_7101A8B12C;  // 0x7101A8B12C
extern u32 g_7101A8B130;  // 0x7101A8B130
extern u32 g_7101A8B134;  // 0x7101A8B134
extern u32 g_7101A8B138;  // 0x7101A8B138
extern u32 g_7101A8B13C;  // 0x7101A8B13C
extern u32 g_7101A8B140;  // 0x7101A8B140
extern u32 g_7101A8B144;  // 0x7101A8B144
extern u32 g_7101A8B148;  // 0x7101A8B148
extern u32 g_7101A8B14C;  // 0x7101A8B14C
extern u32 g_7101A8B150;  // 0x7101A8B150
extern u32 g_7101A8B154;  // 0x7101A8B154
extern u32 g_7101A8B158;  // 0x7101A8B158
extern u32 g_7101A8B15C;  // 0x7101A8B15C
extern bool g_7101A8B160;  // 0x7101A8B160
void F_710088A400(void*) __asm__("Fn_710088A400");
void F_71007FAE50(void*) __asm__("Fn_71007FAE50");

// 0x7101301D60
void Init_01301D60() {
    g_7101A8B124 = 0;
    g_7101A8B128 = 0x54484B41;
    g_7101A8B12C = 0x434F4D50;
    g_7101A8B130 = 0x54454D50;
    g_7101A8B134 = 0;
    g_7101A8B138 = 0x41435456;
    g_7101A8B13C = 0x49435456;
    g_7101A8B140 = 0;
    g_7101A8B144 = 0x41435456;
    g_7101A8B148 = 0x49435456;
    g_7101A8B14C = 0x5844454C;
    g_7101A8B150 = 0x4C414354;
    g_7101A8B154 = 0x54414354;
    g_7101A8B158 = 0x41434D50;
    g_7101A8B15C = 0x49434D50;
    g_7101A8B160 = RegisterLocalType(0xBE7CA2D7, (const void*)&F_710088A400,
                                     (const void*)&F_71007FAE50);  // hot
}
