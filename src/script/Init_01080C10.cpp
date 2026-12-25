// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101978F28;  // 0x7101978F28
extern u64a4 g_7101978F30;  // 0x7101978F30
extern u32 g_7101978F38;  // 0x7101978F38
extern u32 g_7101978F3C;  // 0x7101978F3C
extern u32 g_7101978F40;  // 0x7101978F40
extern u32 g_7101978F44;  // 0x7101978F44
extern u32 g_7101978F48;  // 0x7101978F48
extern u32 g_7101978F4C;  // 0x7101978F4C
extern u32 g_7101978F50;  // 0x7101978F50
extern u32 g_7101978F54;  // 0x7101978F54
extern u32 g_7101978F58;  // 0x7101978F58
extern u32 g_7101978F60;  // 0x7101978F60
extern u32 g_7101978F64;  // 0x7101978F64
extern u32 g_7101978F5C;  // 0x7101978F5C
extern u32 g_7101978F68;  // 0x7101978F68
extern u32 g_7101978F6C;  // 0x7101978F6C
extern u32 g_7101978F70;  // 0x7101978F70
extern bool g_7101978F74;  // 0x7101978F74
void F_7100ACC410(void*) __asm__("Fn_7100ACC410");
void F_7100AF78F0(void*) __asm__("Fn_7100AF78F0");

// 0x7101080C10
void Init_01080C10() {
    g_7101978F38 = 0;
    g_7101978F28 = 0xFFFFFFFFFFFFFFFF;
    g_7101978F30 = 0xFFFFFFFFFFFFFFFF;
    g_7101978F3C = 0x54484B41;
    g_7101978F40 = 0x434F4D50;
    g_7101978F44 = 0x54454D50;
    g_7101978F48 = 0;
    g_7101978F4C = 0x41435456;
    g_7101978F50 = 0x49435456;
    g_7101978F54 = 0;
    g_7101978F58 = 0x41435456;
    g_7101978F60 = 0x5844454C;
    g_7101978F64 = 0x4C414354;
    g_7101978F5C = 0x49435456;
    g_7101978F68 = 0x54414354;
    g_7101978F6C = 0x41434D50;
    g_7101978F70 = 0x49434D50;
    g_7101978F74 = RegisterType(0xA74DC8D0, (const void*)&F_7100ACC410,
                                (const void*)&F_7100AF78F0);  // hot
}
