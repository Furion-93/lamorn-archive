// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DEC4;  // 0x710198DEC4
extern u32 g_710198DEC8;  // 0x710198DEC8
extern u32 g_710198DECC;  // 0x710198DECC
extern u32 g_710198DED0;  // 0x710198DED0
extern u32 g_710198DED4;  // 0x710198DED4
extern u32 g_710198DED8;  // 0x710198DED8
extern u32 g_710198DEDC;  // 0x710198DEDC
extern u32 g_710198DEE0;  // 0x710198DEE0
extern u32 g_710198DEE4;  // 0x710198DEE4
extern u32 g_710198DEE8;  // 0x710198DEE8
extern u32 g_710198DEEC;  // 0x710198DEEC
extern u32 g_710198DEF0;  // 0x710198DEF0
extern u32 g_710198DEF4;  // 0x710198DEF4
extern u32 g_710198DEF8;  // 0x710198DEF8
extern u32 g_710198DEFC;  // 0x710198DEFC
extern bool g_710198DF00;  // 0x710198DF00
void F_71007F8B80(void*) __asm__("Fn_71007F8B80");
void F_71007839D0(void*) __asm__("Fn_71007839D0");

// 0x71010EA390
void Init_010EA390() {
    g_710198DEC4 = 0;
    g_710198DEC8 = 0x54484B41;
    g_710198DECC = 0x434F4D50;
    g_710198DED0 = 0x54454D50;
    g_710198DED4 = 0;
    g_710198DED8 = 0x41435456;
    g_710198DEDC = 0x49435456;
    g_710198DEE0 = 0;
    g_710198DEE4 = 0x41435456;
    g_710198DEE8 = 0x49435456;
    g_710198DEEC = 0x5844454C;
    g_710198DEF0 = 0x4C414354;
    g_710198DEF4 = 0x54414354;
    g_710198DEF8 = 0x41434D50;
    g_710198DEFC = 0x49434D50;
    g_710198DF00 = RegisterType(0x6CA7A8E1, (const void*)&F_71007F8B80,
                                (const void*)&F_71007839D0);  // hot
}
