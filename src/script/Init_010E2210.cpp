// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DB84;  // 0x710198DB84
extern u32 g_710198DB88;  // 0x710198DB88
extern u32 g_710198DB8C;  // 0x710198DB8C
extern u32 g_710198DB90;  // 0x710198DB90
extern u32 g_710198DB94;  // 0x710198DB94
extern u32 g_710198DB98;  // 0x710198DB98
extern u32 g_710198DB9C;  // 0x710198DB9C
extern u32 g_710198DBA0;  // 0x710198DBA0
extern u32 g_710198DBA4;  // 0x710198DBA4
extern u32 g_710198DBA8;  // 0x710198DBA8
extern u32 g_710198DBAC;  // 0x710198DBAC
extern u32 g_710198DBB0;  // 0x710198DBB0
extern u32 g_710198DBB4;  // 0x710198DBB4
extern u32 g_710198DBB8;  // 0x710198DBB8
extern u32 g_710198DBBC;  // 0x710198DBBC
extern bool g_710198DBC0;  // 0x710198DBC0
void F_71010E1290(void*) __asm__("Fn_71010E1290");
void F_71010E1330(void*) __asm__("Fn_71010E1330");

// 0x71010E2210
void Init_010E2210() {
    g_710198DB84 = 0;
    g_710198DB88 = 0x54484B41;
    g_710198DB8C = 0x434F4D50;
    g_710198DB90 = 0x54454D50;
    g_710198DB94 = 0;
    g_710198DB98 = 0x41435456;
    g_710198DB9C = 0x49435456;
    g_710198DBA0 = 0;
    g_710198DBA4 = 0x41435456;
    g_710198DBA8 = 0x49435456;
    g_710198DBAC = 0x5844454C;
    g_710198DBB0 = 0x4C414354;
    g_710198DBB4 = 0x54414354;
    g_710198DBB8 = 0x41434D50;
    g_710198DBBC = 0x49434D50;
    g_710198DBC0 = RegisterType(0x5E5414D8, (const void*)&F_71010E1290,
                                (const void*)&F_71010E1330);  // hot
}
