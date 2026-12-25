// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A8AC48;  // 0x7101A8AC48
extern u32 g_7101A8AC50;  // 0x7101A8AC50
extern u32 g_7101A8AC54;  // 0x7101A8AC54
extern u32 g_7101A8AC58;  // 0x7101A8AC58
extern u32 g_7101A8AC5C;  // 0x7101A8AC5C
extern u32 g_7101A8AC60;  // 0x7101A8AC60
extern u32 g_7101A8AC64;  // 0x7101A8AC64
extern u32 g_7101A8AC68;  // 0x7101A8AC68
extern u32 g_7101A8AC78;  // 0x7101A8AC78
extern u32 g_7101A8AC7C;  // 0x7101A8AC7C
extern u32 g_7101A8AC80;  // 0x7101A8AC80
extern u32 g_7101A8AC70;  // 0x7101A8AC70
extern u32 g_7101A8AC6C;  // 0x7101A8AC6C
extern u32 g_7101A8AC74;  // 0x7101A8AC74
extern u32 g_7101A8AC84;  // 0x7101A8AC84
extern u32 g_7101A8AC88;  // 0x7101A8AC88
extern bool g_7101A8AC8C;  // 0x7101A8AC8C
void F_7100951070(void*) __asm__("Fn_7100951070");
void F_7100985170(void*) __asm__("Fn_7100985170");

// 0x71012F7E20
void Init_012F7E20() {
    g_7101A8AC48 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AC50 = 0;
    g_7101A8AC54 = 0x54484B41;
    g_7101A8AC58 = 0x434F4D50;
    g_7101A8AC5C = 0x54454D50;
    g_7101A8AC60 = 0;
    g_7101A8AC64 = 0x41435456;
    g_7101A8AC68 = 0x49435456;
    g_7101A8AC6C = 0;
    g_7101A8AC70 = 0x41435456;
    g_7101A8AC74 = 0x49435456;
    g_7101A8AC78 = 0x5844454C;
    g_7101A8AC7C = 0x4C414354;
    g_7101A8AC80 = 0x54414354;
    g_7101A8AC84 = 0x41434D50;
    g_7101A8AC88 = 0x49434D50;
    g_7101A8AC8C = RegisterLocalType(0x16E236F5, (const void*)&F_7100951070,
                                     (const void*)&F_7100985170);  // hot
}
