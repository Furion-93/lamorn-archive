// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A8AB10;  // 0x7101A8AB10
extern u32 g_7101A8AAD4;  // 0x7101A8AAD4
extern u32 g_7101A8AAD8;  // 0x7101A8AAD8
extern u32 g_7101A8AADC;  // 0x7101A8AADC
extern u32 g_7101A8AAE0;  // 0x7101A8AAE0
extern u32 g_7101A8AAE4;  // 0x7101A8AAE4
extern u32 g_7101A8AAE8;  // 0x7101A8AAE8
extern u32 g_7101A8AAEC;  // 0x7101A8AAEC
extern u32 g_7101A8AAF0;  // 0x7101A8AAF0
extern u32 g_7101A8AAF4;  // 0x7101A8AAF4
extern u32 g_7101A8AAF8;  // 0x7101A8AAF8
extern u32 g_7101A8AAFC;  // 0x7101A8AAFC
extern u32 g_7101A8AB00;  // 0x7101A8AB00
extern u32 g_7101A8AB04;  // 0x7101A8AB04
extern u32 g_7101A8AB08;  // 0x7101A8AB08
extern u32 g_7101A8AB0C;  // 0x7101A8AB0C
extern bool g_7101A8AB18;  // 0x7101A8AB18
void F_71005BF460(void*) __asm__("Fn_71005BF460");
void F_71006CA3C0(void*) __asm__("Fn_71006CA3C0");

// 0x71012F3600
void Init_012F3600() {
    g_7101A8AAD4 = 0;
    g_7101A8AAD8 = 0x54484B41;
    g_7101A8AADC = 0x434F4D50;
    g_7101A8AAE0 = 0x54454D50;
    g_7101A8AAE4 = 0;
    g_7101A8AAE8 = 0x41435456;
    g_7101A8AAEC = 0x49435456;
    g_7101A8AAF0 = 0;
    g_7101A8AAF4 = 0x41435456;
    g_7101A8AAF8 = 0x49435456;
    g_7101A8AAFC = 0x5844454C;
    g_7101A8AB00 = 0x4C414354;
    g_7101A8AB04 = 0x54414354;
    g_7101A8AB08 = 0x41434D50;
    g_7101A8AB0C = 0x49434D50;
    g_7101A8AB10 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AB18 = RegisterLocalType(0x6C507C77, (const void*)&F_71005BF460,
                                     (const void*)&F_71006CA3C0);  // hot
}
