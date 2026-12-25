// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E000;  // 0x710198E000
extern u32 g_710198E004;  // 0x710198E004
extern u32 g_710198E008;  // 0x710198E008
extern u32 g_710198E00C;  // 0x710198E00C
extern u32 g_710198E010;  // 0x710198E010
extern u32 g_710198E014;  // 0x710198E014
extern u32 g_710198E018;  // 0x710198E018
extern u32 g_710198E01C;  // 0x710198E01C
extern u32 g_710198E020;  // 0x710198E020
extern u32 g_710198E024;  // 0x710198E024
extern u32 g_710198E028;  // 0x710198E028
extern u32 g_710198E02C;  // 0x710198E02C
extern u32 g_710198E030;  // 0x710198E030
extern u32 g_710198E034;  // 0x710198E034
extern u32 g_710198E038;  // 0x710198E038
extern bool g_710198E03C;  // 0x710198E03C
void F_71010ECAD0(void*) __asm__("Fn_71010ECAD0");
void F_71010ECB70(void*) __asm__("Fn_71010ECB70");

// 0x71010ED310
void Init_010ED310() {
    g_710198E000 = 0;
    g_710198E004 = 0x54484B41;
    g_710198E008 = 0x434F4D50;
    g_710198E00C = 0x54454D50;
    g_710198E010 = 0;
    g_710198E014 = 0x41435456;
    g_710198E018 = 0x49435456;
    g_710198E01C = 0;
    g_710198E020 = 0x41435456;
    g_710198E024 = 0x49435456;
    g_710198E028 = 0x5844454C;
    g_710198E02C = 0x4C414354;
    g_710198E030 = 0x54414354;
    g_710198E034 = 0x41434D50;
    g_710198E038 = 0x49434D50;
    g_710198E03C = RegisterType(0x7B0693BE, (const void*)&F_71010ECAD0,
                                (const void*)&F_71010ECB70);  // hot
}
