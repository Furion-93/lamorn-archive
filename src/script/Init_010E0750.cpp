// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DB04;  // 0x710198DB04
extern u32 g_710198DB08;  // 0x710198DB08
extern u32 g_710198DB0C;  // 0x710198DB0C
extern u32 g_710198DB10;  // 0x710198DB10
extern u32 g_710198DB14;  // 0x710198DB14
extern u32 g_710198DB18;  // 0x710198DB18
extern u32 g_710198DB1C;  // 0x710198DB1C
extern u32 g_710198DB20;  // 0x710198DB20
extern u32 g_710198DB24;  // 0x710198DB24
extern u32 g_710198DB28;  // 0x710198DB28
extern u32 g_710198DB2C;  // 0x710198DB2C
extern u32 g_710198DB30;  // 0x710198DB30
extern u32 g_710198DB34;  // 0x710198DB34
extern u32 g_710198DB38;  // 0x710198DB38
extern u32 g_710198DB3C;  // 0x710198DB3C
extern bool g_710198DB40;  // 0x710198DB40
void F_71010DF8A0(void*) __asm__("Fn_71010DF8A0");
void F_71010DF940(void*) __asm__("Fn_71010DF940");

// 0x71010E0750
void Init_010E0750() {
    g_710198DB04 = 0;
    g_710198DB08 = 0x54484B41;
    g_710198DB0C = 0x434F4D50;
    g_710198DB10 = 0x54454D50;
    g_710198DB14 = 0;
    g_710198DB18 = 0x41435456;
    g_710198DB1C = 0x49435456;
    g_710198DB20 = 0;
    g_710198DB24 = 0x41435456;
    g_710198DB28 = 0x49435456;
    g_710198DB2C = 0x5844454C;
    g_710198DB30 = 0x4C414354;
    g_710198DB34 = 0x54414354;
    g_710198DB38 = 0x41434D50;
    g_710198DB3C = 0x49434D50;
    g_710198DB40 = RegisterType(0x2477362A, (const void*)&F_71010DF8A0,
                                (const void*)&F_71010DF940);  // hot
}
