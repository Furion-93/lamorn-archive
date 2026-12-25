// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A76088;  // 0x7101A76088
extern u64a4 g_7101A76090;  // 0x7101A76090
extern u32 g_7101A7604C;  // 0x7101A7604C
extern u32 g_7101A76050;  // 0x7101A76050
extern u32 g_7101A76054;  // 0x7101A76054
extern u32 g_7101A76058;  // 0x7101A76058
extern u32 g_7101A7605C;  // 0x7101A7605C
extern u32 g_7101A76060;  // 0x7101A76060
extern u32 g_7101A76064;  // 0x7101A76064
extern u32 g_7101A76068;  // 0x7101A76068
extern u32 g_7101A7606C;  // 0x7101A7606C
extern u32 g_7101A76070;  // 0x7101A76070
extern u32 g_7101A76074;  // 0x7101A76074
extern u32 g_7101A76078;  // 0x7101A76078
extern u32 g_7101A7607C;  // 0x7101A7607C
extern u32 g_7101A76080;  // 0x7101A76080
extern u32 g_7101A76084;  // 0x7101A76084
extern bool g_7101A76098;  // 0x7101A76098
void F_71012CEC20(void*) __asm__("Fn_71012CEC20");
void F_71012CECC0(void*) __asm__("Fn_71012CECC0");

// 0x71012D11B0
void Init_012D11B0() {
    g_7101A7604C = 0;
    g_7101A76050 = 0x54484B41;
    g_7101A76054 = 0x434F4D50;
    g_7101A76058 = 0x54454D50;
    g_7101A7605C = 0;
    g_7101A76060 = 0x41435456;
    g_7101A76064 = 0x49435456;
    g_7101A76068 = 0;
    g_7101A7606C = 0x41435456;
    g_7101A76070 = 0x49435456;
    g_7101A76074 = 0x5844454C;
    g_7101A76078 = 0x4C414354;
    g_7101A7607C = 0x54414354;
    g_7101A76080 = 0x41434D50;
    g_7101A76084 = 0x49434D50;
    g_7101A76088 = 0xFFFFFFFFFFFFFFFF;
    g_7101A76090 = 0xFFFFFFFFFFFFFFFF;
    g_7101A76098 = RegisterLocalType(0x59AAD610, (const void*)&F_71012CEC20,
                                     (const void*)&F_71012CECC0);  // hot
}
