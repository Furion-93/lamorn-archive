// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DD84;  // 0x710198DD84
extern u32 g_710198DD88;  // 0x710198DD88
extern u32 g_710198DD8C;  // 0x710198DD8C
extern u32 g_710198DD90;  // 0x710198DD90
extern u32 g_710198DD94;  // 0x710198DD94
extern u32 g_710198DD98;  // 0x710198DD98
extern u32 g_710198DD9C;  // 0x710198DD9C
extern u32 g_710198DDA0;  // 0x710198DDA0
extern u32 g_710198DDA4;  // 0x710198DDA4
extern u32 g_710198DDA8;  // 0x710198DDA8
extern u32 g_710198DDAC;  // 0x710198DDAC
extern u32 g_710198DDB0;  // 0x710198DDB0
extern u32 g_710198DDB4;  // 0x710198DDB4
extern u32 g_710198DDB8;  // 0x710198DDB8
extern u32 g_710198DDBC;  // 0x710198DDBC
extern bool g_710198DDC0;  // 0x710198DDC0
void F_7100739880(void*) __asm__("Fn_7100739880");
void F_71006A4E50(void*) __asm__("Fn_71006A4E50");

// 0x71010E7750
void Init_010E7750() {
    g_710198DD84 = 0;
    g_710198DD88 = 0x54484B41;
    g_710198DD8C = 0x434F4D50;
    g_710198DD90 = 0x54454D50;
    g_710198DD94 = 0;
    g_710198DD98 = 0x41435456;
    g_710198DD9C = 0x49435456;
    g_710198DDA0 = 0;
    g_710198DDA4 = 0x41435456;
    g_710198DDA8 = 0x49435456;
    g_710198DDAC = 0x5844454C;
    g_710198DDB0 = 0x4C414354;
    g_710198DDB4 = 0x54414354;
    g_710198DDB8 = 0x41434D50;
    g_710198DDBC = 0x49434D50;
    g_710198DDC0 = RegisterType(0x747F07E1, (const void*)&F_7100739880,
                                (const void*)&F_71006A4E50);  // hot
}
