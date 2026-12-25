// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101986994;  // 0x7101986994
extern u64a4 g_71019869D8;  // 0x71019869D8
extern u32 g_710198699C;  // 0x710198699C
extern u32 g_71019869A0;  // 0x71019869A0
extern u32 g_71019869A4;  // 0x71019869A4
extern u32 g_71019869A8;  // 0x71019869A8
extern u32 g_71019869AC;  // 0x71019869AC
extern u32 g_71019869B0;  // 0x71019869B0
extern u32 g_71019869B4;  // 0x71019869B4
extern u32 g_71019869B8;  // 0x71019869B8
extern u32 g_71019869BC;  // 0x71019869BC
extern u32 g_71019869C4;  // 0x71019869C4
extern u32 g_71019869C8;  // 0x71019869C8
extern u32 g_71019869C0;  // 0x71019869C0
extern u32 g_71019869CC;  // 0x71019869CC
extern u32 g_71019869D0;  // 0x71019869D0
extern u32 g_71019869D4;  // 0x71019869D4
extern bool g_71019869E0;  // 0x71019869E0
void F_7100C63B10(void*) __asm__("fn_7100C63B10");
void F_7100C63CA0(void*) __asm__("fn_7100C63CA0");

// 0x71010A0280
void Init_010A0280() {
    g_7101986994 = 0xFFFFFFFFFFFFFFFF;
    g_710198699C = 0;
    g_71019869A0 = 0x54484B41;
    g_71019869A4 = 0x434F4D50;
    g_71019869A8 = 0x54454D50;
    g_71019869AC = 0;
    g_71019869B0 = 0x41435456;
    g_71019869B4 = 0x49435456;
    g_71019869B8 = 0;
    g_71019869BC = 0x41435456;
    g_71019869C0 = 0x49435456;
    g_71019869C4 = 0x5844454C;
    g_71019869C8 = 0x4C414354;
    g_71019869CC = 0x54414354;
    g_71019869D0 = 0x41434D50;
    g_71019869D4 = 0x49434D50;
    g_71019869D8 = 0xFFFFFFFFFFFFFFFF;
    g_71019869E0 = RegisterType(0x28D5A413, (const void*)&F_7100C63B10,
                                (const void*)&F_7100C63CA0);  // hot
}
