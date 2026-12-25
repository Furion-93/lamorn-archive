// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A72170;  // 0x7101A72170
extern u32 g_7101A72174;  // 0x7101A72174
extern u32 g_7101A72178;  // 0x7101A72178
extern u32 g_7101A7217C;  // 0x7101A7217C
extern u32 g_7101A72180;  // 0x7101A72180
extern u32 g_7101A72184;  // 0x7101A72184
extern u32 g_7101A72188;  // 0x7101A72188
extern u32 g_7101A7218C;  // 0x7101A7218C
extern u32 g_7101A72190;  // 0x7101A72190
extern u32 g_7101A72194;  // 0x7101A72194
extern u32 g_7101A72198;  // 0x7101A72198
extern u32 g_7101A7219C;  // 0x7101A7219C
extern u32 g_7101A721A0;  // 0x7101A721A0
extern u32 g_7101A721A4;  // 0x7101A721A4
extern u32 g_7101A721A8;  // 0x7101A721A8
extern bool g_7101A721AC;  // 0x7101A721AC
void F_7100A1A2C0(void*) __asm__("Fn_7100A1A2C0");
void F_710098B7E0(void*) __asm__("Fn_710098B7E0");

// 0x71012BC420
void Init_012BC420() {
    g_7101A72170 = 0;
    g_7101A72174 = 0x54484B41;
    g_7101A72178 = 0x434F4D50;
    g_7101A7217C = 0x54454D50;
    g_7101A72180 = 0;
    g_7101A72184 = 0x41435456;
    g_7101A72188 = 0x49435456;
    g_7101A7218C = 0;
    g_7101A72190 = 0x41435456;
    g_7101A72194 = 0x49435456;
    g_7101A72198 = 0x5844454C;
    g_7101A7219C = 0x4C414354;
    g_7101A721A0 = 0x54414354;
    g_7101A721A4 = 0x41434D50;
    g_7101A721A8 = 0x49434D50;
    g_7101A721AC = RegisterLocalType(0xB2C2C22B, (const void*)&F_7100A1A2C0,
                                     (const void*)&F_710098B7E0);  // hot
}
