// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710199B9BC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199B9D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199B9E4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710199B9BC g_710199B9BC;  // 0x710199B9BC
extern Obj_710199B9D0 g_710199B9D0;  // 0x710199B9D0
extern Obj_710199B9E4 g_710199B9E4;  // 0x710199B9E4
extern u64a4 g_710199B9F8;  // 0x710199B9F8
extern u32 g_710199B980;  // 0x710199B980
extern u32 g_710199B984;  // 0x710199B984
extern u32 g_710199B988;  // 0x710199B988
extern u32 g_710199B98C;  // 0x710199B98C
extern u32 g_710199B990;  // 0x710199B990
extern u32 g_710199B994;  // 0x710199B994
extern u32 g_710199B998;  // 0x710199B998
extern u32 g_710199B99C;  // 0x710199B99C
extern u32 g_710199B9A0;  // 0x710199B9A0
extern u32 g_710199B9A4;  // 0x710199B9A4
extern u32 g_710199B9A8;  // 0x710199B9A8
extern u32 g_710199B9AC;  // 0x710199B9AC
extern u32 g_710199B9B0;  // 0x710199B9B0
extern u32 g_710199B9B4;  // 0x710199B9B4
extern u32 g_710199B9B8;  // 0x710199B9B8
extern bool g_710199BA00;  // 0x710199BA00
void F_710114BD80(void*) __asm__("Fn_710114BD80");
void F_710114BE20(void*) __asm__("Fn_710114BE20");

// 0x710114CAF0
void Init_0114CAF0() {
    g_710199B980 = 0;
    g_710199B984 = 0x54484B41;
    g_710199B988 = 0x434F4D50;
    g_710199B98C = 0x54454D50;
    g_710199B990 = 0;
    g_710199B994 = 0x41435456;
    g_710199B998 = 0x49435456;
    g_710199B99C = 0;
    g_710199B9A0 = 0x41435456;
    g_710199B9A4 = 0x49435456;
    g_710199B9A8 = 0x5844454C;
    g_710199B9AC = 0x4C414354;
    g_710199B9B0 = 0x54414354;
    g_710199B9B4 = 0x41434D50;
    g_710199B9B8 = 0x49434D50;
    g_710199B9BC.f_0 = 0xF1735348;
    g_710199B9BC.f_4 = 0;
    g_710199B9BC.f_C = 0;
    g_710199B9D0.f_0 = 0x8E3F9FA5;
    g_710199B9D0.f_4 = 0;
    g_710199B9D0.f_C = 0;
    g_710199B9E4.f_0 = 0x12D934F4;
    g_710199B9E4.f_4 = 0;
    g_710199B9E4.f_C = 0;
    g_710199B9F8 = 0xFFFFFFFFFFFFFFFF;
    g_710199BA00 = RegisterType(0xFD6DE071, (const void*)&F_710114BD80,
                                (const void*)&F_710114BE20);  // hot
}
