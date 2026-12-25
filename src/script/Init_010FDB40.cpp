// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E6D8;  // 0x710198E6D8
extern u32 g_710198E6DC;  // 0x710198E6DC
extern u32 g_710198E6E0;  // 0x710198E6E0
extern u32 g_710198E6E4;  // 0x710198E6E4
extern u32 g_710198E6E8;  // 0x710198E6E8
extern u32 g_710198E6EC;  // 0x710198E6EC
extern u32 g_710198E6F0;  // 0x710198E6F0
extern u32 g_710198E6F4;  // 0x710198E6F4
extern u32 g_710198E6F8;  // 0x710198E6F8
extern u32 g_710198E6FC;  // 0x710198E6FC
extern u32 g_710198E700;  // 0x710198E700
extern u32 g_710198E704;  // 0x710198E704
extern u32 g_710198E708;  // 0x710198E708
extern u32 g_710198E70C;  // 0x710198E70C
extern u32 g_710198E710;  // 0x710198E710
extern bool g_710198E714;  // 0x710198E714
void F_7100A09260(void*) __asm__("Fn_7100A09260");
void F_7100A070C0(void*) __asm__("Fn_7100A070C0");

// 0x71010FDB40
void Init_010FDB40() {
    g_710198E6D8 = 0;
    g_710198E6DC = 0x54484B41;
    g_710198E6E0 = 0x434F4D50;
    g_710198E6E4 = 0x54454D50;
    g_710198E6E8 = 0;
    g_710198E6EC = 0x41435456;
    g_710198E6F0 = 0x49435456;
    g_710198E6F4 = 0;
    g_710198E6F8 = 0x41435456;
    g_710198E6FC = 0x49435456;
    g_710198E700 = 0x5844454C;
    g_710198E704 = 0x4C414354;
    g_710198E708 = 0x54414354;
    g_710198E70C = 0x41434D50;
    g_710198E710 = 0x49434D50;
    g_710198E714 = RegisterType(0x7BE67636, (const void*)&F_7100A09260,
                                (const void*)&F_7100A070C0);  // hot
}
