// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DBC4;  // 0x710198DBC4
extern u32 g_710198DBC8;  // 0x710198DBC8
extern u32 g_710198DBCC;  // 0x710198DBCC
extern u32 g_710198DBD0;  // 0x710198DBD0
extern u32 g_710198DBD4;  // 0x710198DBD4
extern u32 g_710198DBD8;  // 0x710198DBD8
extern u32 g_710198DBDC;  // 0x710198DBDC
extern u32 g_710198DBE0;  // 0x710198DBE0
extern u32 g_710198DBE4;  // 0x710198DBE4
extern u32 g_710198DBE8;  // 0x710198DBE8
extern u32 g_710198DBEC;  // 0x710198DBEC
extern u32 g_710198DBF0;  // 0x710198DBF0
extern u32 g_710198DBF4;  // 0x710198DBF4
extern u32 g_710198DBF8;  // 0x710198DBF8
extern u32 g_710198DBFC;  // 0x710198DBFC
extern bool g_710198DC00;  // 0x710198DC00
void F_71010E23A0(void*) __asm__("Fn_71010E23A0");
void F_71010E2440(void*) __asm__("Fn_71010E2440");

// 0x71010E2FF0
void Init_010E2FF0() {
    g_710198DBC4 = 0;
    g_710198DBC8 = 0x54484B41;
    g_710198DBCC = 0x434F4D50;
    g_710198DBD0 = 0x54454D50;
    g_710198DBD4 = 0;
    g_710198DBD8 = 0x41435456;
    g_710198DBDC = 0x49435456;
    g_710198DBE0 = 0;
    g_710198DBE4 = 0x41435456;
    g_710198DBE8 = 0x49435456;
    g_710198DBEC = 0x5844454C;
    g_710198DBF0 = 0x4C414354;
    g_710198DBF4 = 0x54414354;
    g_710198DBF8 = 0x41434D50;
    g_710198DBFC = 0x49434D50;
    g_710198DC00 = RegisterType(0x12E4E85F, (const void*)&F_71010E23A0,
                                (const void*)&F_71010E2440);  // hot
}
