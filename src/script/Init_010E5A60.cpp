// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DCC4;  // 0x710198DCC4
extern u32 g_710198DCC8;  // 0x710198DCC8
extern u32 g_710198DCCC;  // 0x710198DCCC
extern u32 g_710198DCD0;  // 0x710198DCD0
extern u32 g_710198DCD4;  // 0x710198DCD4
extern u32 g_710198DCD8;  // 0x710198DCD8
extern u32 g_710198DCDC;  // 0x710198DCDC
extern u32 g_710198DCE0;  // 0x710198DCE0
extern u32 g_710198DCE4;  // 0x710198DCE4
extern u32 g_710198DCE8;  // 0x710198DCE8
extern u32 g_710198DCEC;  // 0x710198DCEC
extern u32 g_710198DCF0;  // 0x710198DCF0
extern u32 g_710198DCF4;  // 0x710198DCF4
extern u32 g_710198DCF8;  // 0x710198DCF8
extern u32 g_710198DCFC;  // 0x710198DCFC
extern bool g_710198DD00;  // 0x710198DD00
void F_71010E4E10(void*) __asm__("Fn_71010E4E10");
void F_71010E4EB0(void*) __asm__("Fn_71010E4EB0");

// 0x71010E5A60
void Init_010E5A60() {
    g_710198DCC4 = 0;
    g_710198DCC8 = 0x54484B41;
    g_710198DCCC = 0x434F4D50;
    g_710198DCD0 = 0x54454D50;
    g_710198DCD4 = 0;
    g_710198DCD8 = 0x41435456;
    g_710198DCDC = 0x49435456;
    g_710198DCE0 = 0;
    g_710198DCE4 = 0x41435456;
    g_710198DCE8 = 0x49435456;
    g_710198DCEC = 0x5844454C;
    g_710198DCF0 = 0x4C414354;
    g_710198DCF4 = 0x54414354;
    g_710198DCF8 = 0x41434D50;
    g_710198DCFC = 0x49434D50;
    g_710198DD00 = RegisterType(0x782D2372, (const void*)&F_71010E4E10,
                                (const void*)&F_71010E4EB0);  // hot
}
