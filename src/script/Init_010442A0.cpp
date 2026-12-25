// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974E28;  // 0x7101974E28
extern u32 g_7101974E2C;  // 0x7101974E2C
extern u32 g_7101974E30;  // 0x7101974E30
extern u32 g_7101974E34;  // 0x7101974E34
extern u32 g_7101974E38;  // 0x7101974E38
extern u32 g_7101974E3C;  // 0x7101974E3C
extern u32 g_7101974E40;  // 0x7101974E40
extern u32 g_7101974E44;  // 0x7101974E44
extern u32 g_7101974E48;  // 0x7101974E48
extern u32 g_7101974E4C;  // 0x7101974E4C
extern u32 g_7101974E50;  // 0x7101974E50
extern u32 g_7101974E54;  // 0x7101974E54
extern u32 g_7101974E58;  // 0x7101974E58
extern u32 g_7101974E5C;  // 0x7101974E5C
extern u32 g_7101974E60;  // 0x7101974E60
extern bool g_7101974E64;  // 0x7101974E64
void F_7101043CA0(void*) __asm__("Fn_7101043CA0");
void F_7101043D40(void*) __asm__("Fn_7101043D40");

// 0x71010442A0
void Init_010442A0() {
    g_7101974E28 = 0;
    g_7101974E2C = 0x54484B41;
    g_7101974E30 = 0x434F4D50;
    g_7101974E34 = 0x54454D50;
    g_7101974E38 = 0;
    g_7101974E3C = 0x41435456;
    g_7101974E40 = 0x49435456;
    g_7101974E44 = 0;
    g_7101974E48 = 0x41435456;
    g_7101974E4C = 0x49435456;
    g_7101974E50 = 0x5844454C;
    g_7101974E54 = 0x4C414354;
    g_7101974E58 = 0x54414354;
    g_7101974E5C = 0x41434D50;
    g_7101974E60 = 0x49434D50;
    g_7101974E64 = RegisterType(0xBB1C284, (const void*)&F_7101043CA0,
                                (const void*)&F_7101043D40);  // hot
}
