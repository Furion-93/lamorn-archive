// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101998F54;  // 0x7101998F54
extern u32 g_7101998F5C;  // 0x7101998F5C
extern u32 g_7101998F60;  // 0x7101998F60
extern u32 g_7101998F64;  // 0x7101998F64
extern u32 g_7101998F68;  // 0x7101998F68
extern u32 g_7101998F6C;  // 0x7101998F6C
extern u32 g_7101998F70;  // 0x7101998F70
extern u32 g_7101998F74;  // 0x7101998F74
extern u32 g_7101998F78;  // 0x7101998F78
extern u32 g_7101998F7C;  // 0x7101998F7C
extern u32 g_7101998F84;  // 0x7101998F84
extern u32 g_7101998F88;  // 0x7101998F88
extern u32 g_7101998F80;  // 0x7101998F80
extern u32 g_7101998F8C;  // 0x7101998F8C
extern u32 g_7101998F90;  // 0x7101998F90
extern u32 g_7101998F94;  // 0x7101998F94
extern bool g_7101998F98;  // 0x7101998F98
void F_7101130BA0(void*) __asm__("Fn_7101130BA0");
void F_7101130C40(void*) __asm__("Fn_7101130C40");

// 0x7101131470
void Init_01131470() {
    g_7101998F5C = 0;
    g_7101998F60 = 0x54484B41;
    g_7101998F54 = 0xFFFFFFFFFFFFFFFF;
    g_7101998F64 = 0x434F4D50;
    g_7101998F68 = 0x54454D50;
    g_7101998F6C = 0;
    g_7101998F70 = 0x41435456;
    g_7101998F74 = 0x49435456;
    g_7101998F78 = 0;
    g_7101998F7C = 0x41435456;
    g_7101998F84 = 0x5844454C;
    g_7101998F88 = 0x4C414354;
    g_7101998F80 = 0x49435456;
    g_7101998F8C = 0x54414354;
    g_7101998F90 = 0x41434D50;
    g_7101998F94 = 0x49434D50;
    g_7101998F98 = RegisterType(0x38F6CB24, (const void*)&F_7101130BA0,
                                (const void*)&F_7101130C40);  // hot
}
