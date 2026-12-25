// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DF80;  // 0x710198DF80
extern u32 g_710198DF84;  // 0x710198DF84
extern u32 g_710198DF88;  // 0x710198DF88
extern u32 g_710198DF8C;  // 0x710198DF8C
extern u32 g_710198DF90;  // 0x710198DF90
extern u32 g_710198DF94;  // 0x710198DF94
extern u32 g_710198DF98;  // 0x710198DF98
extern u32 g_710198DF9C;  // 0x710198DF9C
extern u32 g_710198DFA0;  // 0x710198DFA0
extern u32 g_710198DFA4;  // 0x710198DFA4
extern u32 g_710198DFA8;  // 0x710198DFA8
extern u32 g_710198DFAC;  // 0x710198DFAC
extern u32 g_710198DFB0;  // 0x710198DFB0
extern u32 g_710198DFB4;  // 0x710198DFB4
extern u32 g_710198DFB8;  // 0x710198DFB8
extern bool g_710198DFBC;  // 0x710198DFBC
void F_71010EABA0(void*) __asm__("Fn_71010EABA0");
void F_71010EAC40(void*) __asm__("Fn_71010EAC40");

// 0x71010EBC50
void Init_010EBC50() {
    g_710198DF80 = 0;
    g_710198DF84 = 0x54484B41;
    g_710198DF88 = 0x434F4D50;
    g_710198DF8C = 0x54454D50;
    g_710198DF90 = 0;
    g_710198DF94 = 0x41435456;
    g_710198DF98 = 0x49435456;
    g_710198DF9C = 0;
    g_710198DFA0 = 0x41435456;
    g_710198DFA4 = 0x49435456;
    g_710198DFA8 = 0x5844454C;
    g_710198DFAC = 0x4C414354;
    g_710198DFB0 = 0x54414354;
    g_710198DFB4 = 0x41434D50;
    g_710198DFB8 = 0x49434D50;
    g_710198DFBC = RegisterType(0xEF7A42BF, (const void*)&F_71010EABA0,
                                (const void*)&F_71010EAC40);  // hot
}
