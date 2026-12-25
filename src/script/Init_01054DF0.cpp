// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019758B8;  // 0x71019758B8
extern u32 g_71019758BC;  // 0x71019758BC
extern u32 g_71019758C0;  // 0x71019758C0
extern u32 g_71019758C4;  // 0x71019758C4
extern u32 g_71019758C8;  // 0x71019758C8
extern u32 g_71019758CC;  // 0x71019758CC
extern u32 g_71019758D0;  // 0x71019758D0
extern u32 g_71019758D4;  // 0x71019758D4
extern u32 g_71019758D8;  // 0x71019758D8
extern u32 g_71019758DC;  // 0x71019758DC
extern u32 g_71019758E0;  // 0x71019758E0
extern u32 g_71019758E4;  // 0x71019758E4
extern u32 g_71019758E8;  // 0x71019758E8
extern u32 g_71019758EC;  // 0x71019758EC
extern u32 g_71019758F0;  // 0x71019758F0
extern bool g_71019758F4;  // 0x71019758F4
void F_7100662D10(void*) __asm__("Fn_7100662D10");
void F_710074AED0(void*) __asm__("Fn_710074AED0");

// 0x7101054DF0
void Init_01054DF0() {
    g_71019758B8 = 0;
    g_71019758BC = 0x54484B41;
    g_71019758C0 = 0x434F4D50;
    g_71019758C4 = 0x54454D50;
    g_71019758C8 = 0;
    g_71019758CC = 0x41435456;
    g_71019758D0 = 0x49435456;
    g_71019758D4 = 0;
    g_71019758D8 = 0x41435456;
    g_71019758DC = 0x49435456;
    g_71019758E0 = 0x5844454C;
    g_71019758E4 = 0x4C414354;
    g_71019758E8 = 0x54414354;
    g_71019758EC = 0x41434D50;
    g_71019758F0 = 0x49434D50;
    g_71019758F4 = RegisterType(0xC33CCAAE, (const void*)&F_7100662D10,
                                (const void*)&F_710074AED0);  // hot
}
