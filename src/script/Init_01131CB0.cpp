// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101998F9C;  // 0x7101998F9C
extern u32 g_7101998FA0;  // 0x7101998FA0
extern u32 g_7101998FA4;  // 0x7101998FA4
extern u32 g_7101998FA8;  // 0x7101998FA8
extern u32 g_7101998FAC;  // 0x7101998FAC
extern u32 g_7101998FB0;  // 0x7101998FB0
extern u32 g_7101998FB4;  // 0x7101998FB4
extern u32 g_7101998FB8;  // 0x7101998FB8
extern u32 g_7101998FBC;  // 0x7101998FBC
extern u32 g_7101998FC0;  // 0x7101998FC0
extern u32 g_7101998FC4;  // 0x7101998FC4
extern u32 g_7101998FC8;  // 0x7101998FC8
extern u32 g_7101998FCC;  // 0x7101998FCC
extern u32 g_7101998FD0;  // 0x7101998FD0
extern u32 g_7101998FD4;  // 0x7101998FD4
extern bool g_7101998FD8;  // 0x7101998FD8
void F_71007AEA60(void*) __asm__("Fn_71007AEA60");
void F_71006CABD0(void*) __asm__("Fn_71006CABD0");

// 0x7101131CB0
void Init_01131CB0() {
    g_7101998F9C = 0;
    g_7101998FA0 = 0x54484B41;
    g_7101998FA4 = 0x434F4D50;
    g_7101998FA8 = 0x54454D50;
    g_7101998FAC = 0;
    g_7101998FB0 = 0x41435456;
    g_7101998FB4 = 0x49435456;
    g_7101998FB8 = 0;
    g_7101998FBC = 0x41435456;
    g_7101998FC0 = 0x49435456;
    g_7101998FC4 = 0x5844454C;
    g_7101998FC8 = 0x4C414354;
    g_7101998FCC = 0x54414354;
    g_7101998FD0 = 0x41434D50;
    g_7101998FD4 = 0x49434D50;
    g_7101998FD8 = RegisterType(0xC4B002DD, (const void*)&F_71007AEA60,
                                (const void*)&F_71006CABD0);  // hot
}
