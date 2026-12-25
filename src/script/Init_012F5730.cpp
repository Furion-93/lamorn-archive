// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A8AB58;  // 0x7101A8AB58
extern u64a4 g_7101A8AB60;  // 0x7101A8AB60
extern u32 g_7101A8AB1C;  // 0x7101A8AB1C
extern u32 g_7101A8AB20;  // 0x7101A8AB20
extern u32 g_7101A8AB24;  // 0x7101A8AB24
extern u32 g_7101A8AB28;  // 0x7101A8AB28
extern u32 g_7101A8AB2C;  // 0x7101A8AB2C
extern u32 g_7101A8AB30;  // 0x7101A8AB30
extern u32 g_7101A8AB34;  // 0x7101A8AB34
extern u32 g_7101A8AB38;  // 0x7101A8AB38
extern u32 g_7101A8AB3C;  // 0x7101A8AB3C
extern u32 g_7101A8AB40;  // 0x7101A8AB40
extern u32 g_7101A8AB44;  // 0x7101A8AB44
extern u32 g_7101A8AB48;  // 0x7101A8AB48
extern u32 g_7101A8AB4C;  // 0x7101A8AB4C
extern u32 g_7101A8AB50;  // 0x7101A8AB50
extern u32 g_7101A8AB54;  // 0x7101A8AB54
extern bool g_7101A8AB68;  // 0x7101A8AB68
void F_71012F3EB0(void*) __asm__("Fn_71012F3EB0");
void F_71012F3F50(void*) __asm__("Fn_71012F3F50");

// 0x71012F5730
void Init_012F5730() {
    g_7101A8AB1C = 0;
    g_7101A8AB20 = 0x54484B41;
    g_7101A8AB24 = 0x434F4D50;
    g_7101A8AB28 = 0x54454D50;
    g_7101A8AB2C = 0;
    g_7101A8AB30 = 0x41435456;
    g_7101A8AB34 = 0x49435456;
    g_7101A8AB38 = 0;
    g_7101A8AB3C = 0x41435456;
    g_7101A8AB40 = 0x49435456;
    g_7101A8AB44 = 0x5844454C;
    g_7101A8AB48 = 0x4C414354;
    g_7101A8AB4C = 0x54414354;
    g_7101A8AB50 = 0x41434D50;
    g_7101A8AB54 = 0x49434D50;
    g_7101A8AB58 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AB60 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AB68 = RegisterLocalType(0x78C33C31, (const void*)&F_71012F3EB0,
                                     (const void*)&F_71012F3F50);  // hot
}
