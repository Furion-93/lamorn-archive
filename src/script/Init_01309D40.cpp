// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EFF4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8F008 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8F01C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A8EFEC;  // 0x7101A8EFEC
extern Obj_7101A8EFF4 g_7101A8EFF4;  // 0x7101A8EFF4
extern Obj_7101A8F008 g_7101A8F008;  // 0x7101A8F008
extern Obj_7101A8F01C g_7101A8F01C;  // 0x7101A8F01C
extern u32 g_7101A8EFB0;  // 0x7101A8EFB0
extern u32 g_7101A8EFB4;  // 0x7101A8EFB4
extern u32 g_7101A8EFB8;  // 0x7101A8EFB8
extern u32 g_7101A8EFBC;  // 0x7101A8EFBC
extern u32 g_7101A8EFC0;  // 0x7101A8EFC0
extern u32 g_7101A8EFC4;  // 0x7101A8EFC4
extern u32 g_7101A8EFC8;  // 0x7101A8EFC8
extern u32 g_7101A8EFCC;  // 0x7101A8EFCC
extern u32 g_7101A8EFD0;  // 0x7101A8EFD0
extern u32 g_7101A8EFD4;  // 0x7101A8EFD4
extern u32 g_7101A8EFD8;  // 0x7101A8EFD8
extern u32 g_7101A8EFDC;  // 0x7101A8EFDC
extern u32 g_7101A8EFE0;  // 0x7101A8EFE0
extern u32 g_7101A8EFE4;  // 0x7101A8EFE4
extern u32 g_7101A8EFE8;  // 0x7101A8EFE8
extern bool g_7101A8F030;  // 0x7101A8F030
void F_7100AA5C80(void*) __asm__("Fn_7100AA5C80");
void F_7100A4AE30(void*) __asm__("Fn_7100A4AE30");

// 0x7101309D40
void Init_01309D40() {
    g_7101A8EFB0 = 0;
    g_7101A8EFB4 = 0x54484B41;
    g_7101A8EFB8 = 0x434F4D50;
    g_7101A8EFBC = 0x54454D50;
    g_7101A8EFC0 = 0;
    g_7101A8EFC4 = 0x41435456;
    g_7101A8EFC8 = 0x49435456;
    g_7101A8EFCC = 0;
    g_7101A8EFD0 = 0x41435456;
    g_7101A8EFD4 = 0x49435456;
    g_7101A8EFD8 = 0x5844454C;
    g_7101A8EFDC = 0x4C414354;
    g_7101A8EFE0 = 0x54414354;
    g_7101A8EFE4 = 0x41434D50;
    g_7101A8EFE8 = 0x49434D50;
    g_7101A8EFEC = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EFF4.f_0 = 0xF1735348;
    g_7101A8EFF4.f_4 = 0;
    g_7101A8EFF4.f_C = 0;
    g_7101A8F008.f_0 = 0x8E3F9FA5;
    g_7101A8F008.f_4 = 0;
    g_7101A8F008.f_C = 0;
    g_7101A8F01C.f_0 = 0x12D934F4;
    g_7101A8F01C.f_4 = 0;
    g_7101A8F01C.f_C = 0;
    g_7101A8F030 = RegisterLocalType(0x16658C00, (const void*)&F_7100AA5C80,
                                     (const void*)&F_7100A4AE30);  // hot
}
