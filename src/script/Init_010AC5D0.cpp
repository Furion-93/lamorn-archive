// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986EE8;  // 0x7101986EE8
extern u32 g_7101986EEC;  // 0x7101986EEC
extern u32 g_7101986EF0;  // 0x7101986EF0
extern u32 g_7101986EF4;  // 0x7101986EF4
extern u32 g_7101986EF8;  // 0x7101986EF8
extern u32 g_7101986EFC;  // 0x7101986EFC
extern u32 g_7101986F00;  // 0x7101986F00
extern u32 g_7101986F04;  // 0x7101986F04
extern u32 g_7101986F08;  // 0x7101986F08
extern u32 g_7101986F0C;  // 0x7101986F0C
extern u32 g_7101986F10;  // 0x7101986F10
extern u32 g_7101986F14;  // 0x7101986F14
extern u32 g_7101986F18;  // 0x7101986F18
extern u32 g_7101986F1C;  // 0x7101986F1C
extern u32 g_7101986F20;  // 0x7101986F20
extern bool g_7101986F24;  // 0x7101986F24
void F_71010ABE50(void*) __asm__("Fn_71010ABE50");
void F_71010ABEF0(void*) __asm__("Fn_71010ABEF0");

// 0x71010AC5D0
void Init_010AC5D0() {
    g_7101986EE8 = 0;
    g_7101986EEC = 0x54484B41;
    g_7101986EF0 = 0x434F4D50;
    g_7101986EF4 = 0x54454D50;
    g_7101986EF8 = 0;
    g_7101986EFC = 0x41435456;
    g_7101986F00 = 0x49435456;
    g_7101986F04 = 0;
    g_7101986F08 = 0x41435456;
    g_7101986F0C = 0x49435456;
    g_7101986F10 = 0x5844454C;
    g_7101986F14 = 0x4C414354;
    g_7101986F18 = 0x54414354;
    g_7101986F1C = 0x41434D50;
    g_7101986F20 = 0x49434D50;
    g_7101986F24 = RegisterType(0xBA667A7D, (const void*)&F_71010ABE50,
                                (const void*)&F_71010ABEF0);  // hot
}
