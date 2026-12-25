// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DC84;  // 0x710198DC84
extern u32 g_710198DC88;  // 0x710198DC88
extern u32 g_710198DC8C;  // 0x710198DC8C
extern u32 g_710198DC90;  // 0x710198DC90
extern u32 g_710198DC94;  // 0x710198DC94
extern u32 g_710198DC98;  // 0x710198DC98
extern u32 g_710198DC9C;  // 0x710198DC9C
extern u32 g_710198DCA0;  // 0x710198DCA0
extern u32 g_710198DCA4;  // 0x710198DCA4
extern u32 g_710198DCA8;  // 0x710198DCA8
extern u32 g_710198DCAC;  // 0x710198DCAC
extern u32 g_710198DCB0;  // 0x710198DCB0
extern u32 g_710198DCB4;  // 0x710198DCB4
extern u32 g_710198DCB8;  // 0x710198DCB8
extern u32 g_710198DCBC;  // 0x710198DCBC
extern bool g_710198DCC0;  // 0x710198DCC0
void F_71010E40B0(void*) __asm__("Fn_71010E40B0");
void F_71010E4150(void*) __asm__("Fn_71010E4150");

// 0x71010E4C80
void Init_010E4C80() {
    g_710198DC84 = 0;
    g_710198DC88 = 0x54484B41;
    g_710198DC8C = 0x434F4D50;
    g_710198DC90 = 0x54454D50;
    g_710198DC94 = 0;
    g_710198DC98 = 0x41435456;
    g_710198DC9C = 0x49435456;
    g_710198DCA0 = 0;
    g_710198DCA4 = 0x41435456;
    g_710198DCA8 = 0x49435456;
    g_710198DCAC = 0x5844454C;
    g_710198DCB0 = 0x4C414354;
    g_710198DCB4 = 0x54414354;
    g_710198DCB8 = 0x41434D50;
    g_710198DCBC = 0x49434D50;
    g_710198DCC0 = RegisterType(0x274756F9, (const void*)&F_71010E40B0,
                                (const void*)&F_71010E4150);  // hot
}
