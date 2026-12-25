// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987AB4;  // 0x7101987AB4
extern u32 g_7101987AB8;  // 0x7101987AB8
extern u32 g_7101987ABC;  // 0x7101987ABC
extern u32 g_7101987AC0;  // 0x7101987AC0
extern u32 g_7101987AC4;  // 0x7101987AC4
extern u32 g_7101987AC8;  // 0x7101987AC8
extern u32 g_7101987ACC;  // 0x7101987ACC
extern u32 g_7101987AD0;  // 0x7101987AD0
extern u32 g_7101987AD4;  // 0x7101987AD4
extern u32 g_7101987AD8;  // 0x7101987AD8
extern u32 g_7101987ADC;  // 0x7101987ADC
extern u32 g_7101987AE0;  // 0x7101987AE0
extern u32 g_7101987AE4;  // 0x7101987AE4
extern u32 g_7101987AE8;  // 0x7101987AE8
extern u32 g_7101987AEC;  // 0x7101987AEC
extern bool g_7101987AF0;  // 0x7101987AF0
void F_71010C90F0(void*) __asm__("Fn_71010C90F0");
void F_71010C9190(void*) __asm__("Fn_71010C9190");

// 0x71010C9C70
void Init_010C9C70() {
    g_7101987AB4 = 0;
    g_7101987AB8 = 0x54484B41;
    g_7101987ABC = 0x434F4D50;
    g_7101987AC0 = 0x54454D50;
    g_7101987AC4 = 0;
    g_7101987AC8 = 0x41435456;
    g_7101987ACC = 0x49435456;
    g_7101987AD0 = 0;
    g_7101987AD4 = 0x41435456;
    g_7101987AD8 = 0x49435456;
    g_7101987ADC = 0x5844454C;
    g_7101987AE0 = 0x4C414354;
    g_7101987AE4 = 0x54414354;
    g_7101987AE8 = 0x41434D50;
    g_7101987AEC = 0x49434D50;
    g_7101987AF0 = RegisterType(0xACB8EF4A, (const void*)&F_71010C90F0,
                                (const void*)&F_71010C9190);  // hot
}
