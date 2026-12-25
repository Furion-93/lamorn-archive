// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A888;  // 0x7101A8A888
extern u32 g_7101A8A88C;  // 0x7101A8A88C
extern u32 g_7101A8A890;  // 0x7101A8A890
extern u32 g_7101A8A894;  // 0x7101A8A894
extern u32 g_7101A8A898;  // 0x7101A8A898
extern u32 g_7101A8A89C;  // 0x7101A8A89C
extern u32 g_7101A8A8A0;  // 0x7101A8A8A0
extern u32 g_7101A8A8A4;  // 0x7101A8A8A4
extern u32 g_7101A8A8A8;  // 0x7101A8A8A8
extern u32 g_7101A8A8AC;  // 0x7101A8A8AC
extern u32 g_7101A8A8B0;  // 0x7101A8A8B0
extern u32 g_7101A8A8B4;  // 0x7101A8A8B4
extern u32 g_7101A8A8B8;  // 0x7101A8A8B8
extern u32 g_7101A8A8BC;  // 0x7101A8A8BC
extern u32 g_7101A8A8C0;  // 0x7101A8A8C0
extern bool g_7101A8A8C4;  // 0x7101A8A8C4
void F_7100A01A90(void*) __asm__("Fn_7100A01A90");
void F_7100A69F00(void*) __asm__("Fn_7100A69F00");

// 0x71012EF840
void Init_012EF840() {
    g_7101A8A888 = 0;
    g_7101A8A88C = 0x54484B41;
    g_7101A8A890 = 0x434F4D50;
    g_7101A8A894 = 0x54454D50;
    g_7101A8A898 = 0;
    g_7101A8A89C = 0x41435456;
    g_7101A8A8A0 = 0x49435456;
    g_7101A8A8A4 = 0;
    g_7101A8A8A8 = 0x41435456;
    g_7101A8A8AC = 0x49435456;
    g_7101A8A8B0 = 0x5844454C;
    g_7101A8A8B4 = 0x4C414354;
    g_7101A8A8B8 = 0x54414354;
    g_7101A8A8BC = 0x41434D50;
    g_7101A8A8C0 = 0x49434D50;
    g_7101A8A8C4 = RegisterLocalType(0xBE336082, (const void*)&F_7100A01A90,
                                     (const void*)&F_7100A69F00);  // hot
}
