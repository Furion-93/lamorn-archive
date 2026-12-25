// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019870E8;  // 0x71019870E8
extern u32 g_71019870EC;  // 0x71019870EC
extern u32 g_71019870F0;  // 0x71019870F0
extern u32 g_71019870F4;  // 0x71019870F4
extern u32 g_71019870F8;  // 0x71019870F8
extern u32 g_71019870FC;  // 0x71019870FC
extern u32 g_7101987100;  // 0x7101987100
extern u32 g_7101987104;  // 0x7101987104
extern u32 g_7101987108;  // 0x7101987108
extern u32 g_710198710C;  // 0x710198710C
extern u32 g_7101987110;  // 0x7101987110
extern u32 g_7101987114;  // 0x7101987114
extern u32 g_7101987118;  // 0x7101987118
extern u32 g_710198711C;  // 0x710198711C
extern u32 g_7101987120;  // 0x7101987120
extern bool g_7101987124;  // 0x7101987124
void F_71009D2AC0(void*) __asm__("Fn_71009D2AC0");
void F_7100A1C4A0(void*) __asm__("Fn_7100A1C4A0");

// 0x71010B1510
void Init_010B1510() {
    g_71019870E8 = 0;
    g_71019870EC = 0x54484B41;
    g_71019870F0 = 0x434F4D50;
    g_71019870F4 = 0x54454D50;
    g_71019870F8 = 0;
    g_71019870FC = 0x41435456;
    g_7101987100 = 0x49435456;
    g_7101987104 = 0;
    g_7101987108 = 0x41435456;
    g_710198710C = 0x49435456;
    g_7101987110 = 0x5844454C;
    g_7101987114 = 0x4C414354;
    g_7101987118 = 0x54414354;
    g_710198711C = 0x41434D50;
    g_7101987120 = 0x49434D50;
    g_7101987124 = RegisterType(0xE3FE85EA, (const void*)&F_71009D2AC0,
                                (const void*)&F_7100A1C4A0);  // hot
}
