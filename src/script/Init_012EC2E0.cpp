// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A6A8;  // 0x7101A8A6A8
extern u32 g_7101A8A6AC;  // 0x7101A8A6AC
extern u32 g_7101A8A6B0;  // 0x7101A8A6B0
extern u32 g_7101A8A6B4;  // 0x7101A8A6B4
extern u32 g_7101A8A6B8;  // 0x7101A8A6B8
extern u32 g_7101A8A6BC;  // 0x7101A8A6BC
extern u32 g_7101A8A6C0;  // 0x7101A8A6C0
extern u32 g_7101A8A6C4;  // 0x7101A8A6C4
extern u32 g_7101A8A6C8;  // 0x7101A8A6C8
extern u32 g_7101A8A6CC;  // 0x7101A8A6CC
extern u32 g_7101A8A6D0;  // 0x7101A8A6D0
extern u32 g_7101A8A6D4;  // 0x7101A8A6D4
extern u32 g_7101A8A6D8;  // 0x7101A8A6D8
extern u32 g_7101A8A6DC;  // 0x7101A8A6DC
extern u32 g_7101A8A6E0;  // 0x7101A8A6E0
extern bool g_7101A8A6E4;  // 0x7101A8A6E4
void F_7100926660(void*) __asm__("Fn_7100926660");
void F_710086A230(void*) __asm__("Fn_710086A230");

// 0x71012EC2E0
void Init_012EC2E0() {
    g_7101A8A6A8 = 0;
    g_7101A8A6AC = 0x54484B41;
    g_7101A8A6B0 = 0x434F4D50;
    g_7101A8A6B4 = 0x54454D50;
    g_7101A8A6B8 = 0;
    g_7101A8A6BC = 0x41435456;
    g_7101A8A6C0 = 0x49435456;
    g_7101A8A6C4 = 0;
    g_7101A8A6C8 = 0x41435456;
    g_7101A8A6CC = 0x49435456;
    g_7101A8A6D0 = 0x5844454C;
    g_7101A8A6D4 = 0x4C414354;
    g_7101A8A6D8 = 0x54414354;
    g_7101A8A6DC = 0x41434D50;
    g_7101A8A6E0 = 0x49434D50;
    g_7101A8A6E4 = RegisterLocalType(0xBE24779E, (const void*)&F_7100926660,
                                     (const void*)&F_710086A230);  // hot
}
