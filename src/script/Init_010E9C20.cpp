// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DE84;  // 0x710198DE84
extern u32 g_710198DE88;  // 0x710198DE88
extern u32 g_710198DE8C;  // 0x710198DE8C
extern u32 g_710198DE90;  // 0x710198DE90
extern u32 g_710198DE94;  // 0x710198DE94
extern u32 g_710198DE98;  // 0x710198DE98
extern u32 g_710198DE9C;  // 0x710198DE9C
extern u32 g_710198DEA0;  // 0x710198DEA0
extern u32 g_710198DEA4;  // 0x710198DEA4
extern u32 g_710198DEA8;  // 0x710198DEA8
extern u32 g_710198DEAC;  // 0x710198DEAC
extern u32 g_710198DEB0;  // 0x710198DEB0
extern u32 g_710198DEB4;  // 0x710198DEB4
extern u32 g_710198DEB8;  // 0x710198DEB8
extern u32 g_710198DEBC;  // 0x710198DEBC
extern bool g_710198DEC0;  // 0x710198DEC0
void F_71006684A0(void*) __asm__("Fn_71006684A0");
void F_710074A7B0(void*) __asm__("Fn_710074A7B0");

// 0x71010E9C20
void Init_010E9C20() {
    g_710198DE84 = 0;
    g_710198DE88 = 0x54484B41;
    g_710198DE8C = 0x434F4D50;
    g_710198DE90 = 0x54454D50;
    g_710198DE94 = 0;
    g_710198DE98 = 0x41435456;
    g_710198DE9C = 0x49435456;
    g_710198DEA0 = 0;
    g_710198DEA4 = 0x41435456;
    g_710198DEA8 = 0x49435456;
    g_710198DEAC = 0x5844454C;
    g_710198DEB0 = 0x4C414354;
    g_710198DEB4 = 0x54414354;
    g_710198DEB8 = 0x41434D50;
    g_710198DEBC = 0x49434D50;
    g_710198DEC0 = RegisterType(0xB1D91B9F, (const void*)&F_71006684A0,
                                (const void*)&F_710074A7B0);  // hot
}
