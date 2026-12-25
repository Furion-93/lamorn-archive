// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710197EFF4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197F008 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197F01C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710197EFEC;  // 0x710197EFEC
extern Obj_710197EFF4 g_710197EFF4;  // 0x710197EFF4
extern Obj_710197F008 g_710197F008;  // 0x710197F008
extern Obj_710197F01C g_710197F01C;  // 0x710197F01C
extern u32 g_710197EFB0;  // 0x710197EFB0
extern u32 g_710197EFB4;  // 0x710197EFB4
extern u32 g_710197EFB8;  // 0x710197EFB8
extern u32 g_710197EFBC;  // 0x710197EFBC
extern u32 g_710197EFC0;  // 0x710197EFC0
extern u32 g_710197EFC4;  // 0x710197EFC4
extern u32 g_710197EFC8;  // 0x710197EFC8
extern u32 g_710197EFCC;  // 0x710197EFCC
extern u32 g_710197EFD0;  // 0x710197EFD0
extern u32 g_710197EFD4;  // 0x710197EFD4
extern u32 g_710197EFD8;  // 0x710197EFD8
extern u32 g_710197EFDC;  // 0x710197EFDC
extern u32 g_710197EFE0;  // 0x710197EFE0
extern u32 g_710197EFE4;  // 0x710197EFE4
extern u32 g_710197EFE8;  // 0x710197EFE8
extern bool g_710197F030;  // 0x710197F030
void F_7100A07FD0(void*) __asm__("Fn_7100A07FD0");
void F_71009883D0(void*) __asm__("Fn_71009883D0");

// 0x7101093D80
void Init_01093D80() {
    g_710197EFB0 = 0;
    g_710197EFB4 = 0x54484B41;
    g_710197EFB8 = 0x434F4D50;
    g_710197EFBC = 0x54454D50;
    g_710197EFC0 = 0;
    g_710197EFC4 = 0x41435456;
    g_710197EFC8 = 0x49435456;
    g_710197EFCC = 0;
    g_710197EFD0 = 0x41435456;
    g_710197EFD4 = 0x49435456;
    g_710197EFD8 = 0x5844454C;
    g_710197EFDC = 0x4C414354;
    g_710197EFE0 = 0x54414354;
    g_710197EFE4 = 0x41434D50;
    g_710197EFE8 = 0x49434D50;
    g_710197EFEC = 0xFFFFFFFFFFFFFFFF;
    g_710197EFF4.f_0 = 0xF1735348;
    g_710197EFF4.f_4 = 0;
    g_710197EFF4.f_C = 0;
    g_710197F008.f_0 = 0x8E3F9FA5;
    g_710197F008.f_4 = 0;
    g_710197F008.f_C = 0;
    g_710197F01C.f_0 = 0x12D934F4;
    g_710197F01C.f_4 = 0;
    g_710197F01C.f_C = 0;
    g_710197F030 = RegisterType(0x465FB29F, (const void*)&F_7100A07FD0,
                                (const void*)&F_71009883D0);  // hot
}
