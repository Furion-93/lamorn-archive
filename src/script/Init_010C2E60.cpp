// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019877B0;  // 0x71019877B0
extern u32 g_71019877B4;  // 0x71019877B4
extern u32 g_71019877B8;  // 0x71019877B8
extern u32 g_71019877BC;  // 0x71019877BC
extern u32 g_71019877C0;  // 0x71019877C0
extern u32 g_71019877C4;  // 0x71019877C4
extern u32 g_71019877C8;  // 0x71019877C8
extern u32 g_71019877CC;  // 0x71019877CC
extern u32 g_71019877D0;  // 0x71019877D0
extern u32 g_71019877D4;  // 0x71019877D4
extern u32 g_71019877D8;  // 0x71019877D8
extern u32 g_71019877DC;  // 0x71019877DC
extern u32 g_71019877E0;  // 0x71019877E0
extern u32 g_71019877E4;  // 0x71019877E4
extern u32 g_71019877E8;  // 0x71019877E8
extern bool g_71019877EC;  // 0x71019877EC
void F_71010C2090(void*) __asm__("Fn_71010C2090");
void F_71010C2130(void*) __asm__("Fn_71010C2130");

// 0x71010C2E60
void Init_010C2E60() {
    g_71019877B0 = 0;
    g_71019877B4 = 0x54484B41;
    g_71019877B8 = 0x434F4D50;
    g_71019877BC = 0x54454D50;
    g_71019877C0 = 0;
    g_71019877C4 = 0x41435456;
    g_71019877C8 = 0x49435456;
    g_71019877CC = 0;
    g_71019877D0 = 0x41435456;
    g_71019877D4 = 0x49435456;
    g_71019877D8 = 0x5844454C;
    g_71019877DC = 0x4C414354;
    g_71019877E0 = 0x54414354;
    g_71019877E4 = 0x41434D50;
    g_71019877E8 = 0x49434D50;
    g_71019877EC = RegisterType(0xEB849EE6, (const void*)&F_71010C2090,
                                (const void*)&F_71010C2130);  // hot
}
