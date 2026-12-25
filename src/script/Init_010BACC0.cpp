// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019874A8;  // 0x71019874A8
extern u32 g_71019874AC;  // 0x71019874AC
extern u32 g_71019874B0;  // 0x71019874B0
extern u32 g_71019874B4;  // 0x71019874B4
extern u32 g_71019874B8;  // 0x71019874B8
extern u32 g_71019874BC;  // 0x71019874BC
extern u32 g_71019874C0;  // 0x71019874C0
extern u32 g_71019874C4;  // 0x71019874C4
extern u32 g_71019874C8;  // 0x71019874C8
extern u32 g_71019874CC;  // 0x71019874CC
extern u32 g_71019874D0;  // 0x71019874D0
extern u32 g_71019874D4;  // 0x71019874D4
extern u32 g_71019874D8;  // 0x71019874D8
extern u32 g_71019874DC;  // 0x71019874DC
extern u32 g_71019874E0;  // 0x71019874E0
extern bool g_71019874E4;  // 0x71019874E4
void F_710061F3E0(void*) __asm__("Fn_710061F3E0");
void F_71006BB510(void*) __asm__("Fn_71006BB510");

// 0x71010BACC0
void Init_010BACC0() {
    g_71019874A8 = 0;
    g_71019874AC = 0x54484B41;
    g_71019874B0 = 0x434F4D50;
    g_71019874B4 = 0x54454D50;
    g_71019874B8 = 0;
    g_71019874BC = 0x41435456;
    g_71019874C0 = 0x49435456;
    g_71019874C4 = 0;
    g_71019874C8 = 0x41435456;
    g_71019874CC = 0x49435456;
    g_71019874D0 = 0x5844454C;
    g_71019874D4 = 0x4C414354;
    g_71019874D8 = 0x54414354;
    g_71019874DC = 0x41434D50;
    g_71019874E0 = 0x49434D50;
    g_71019874E4 = RegisterType(0x99A5DE2A, (const void*)&F_710061F3E0,
                                (const void*)&F_71006BB510);  // hot
}
