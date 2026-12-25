// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F978 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F98C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F9A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F9B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198F92C;  // 0x710198F92C
extern u64a4 g_710198F934;  // 0x710198F934
extern Obj_710198F978 g_710198F978;  // 0x710198F978
extern Obj_710198F98C g_710198F98C;  // 0x710198F98C
extern Obj_710198F9A0 g_710198F9A0;  // 0x710198F9A0
extern Obj_710198F9B4 g_710198F9B4;  // 0x710198F9B4
extern u32 g_710198F93C;  // 0x710198F93C
extern u32 g_710198F940;  // 0x710198F940
extern u32 g_710198F944;  // 0x710198F944
extern u32 g_710198F948;  // 0x710198F948
extern u32 g_710198F94C;  // 0x710198F94C
extern u32 g_710198F950;  // 0x710198F950
extern u32 g_710198F954;  // 0x710198F954
extern u32 g_710198F958;  // 0x710198F958
extern u32 g_710198F95C;  // 0x710198F95C
extern u32 g_710198F960;  // 0x710198F960
extern u32 g_710198F964;  // 0x710198F964
extern u32 g_710198F968;  // 0x710198F968
extern u32 g_710198F96C;  // 0x710198F96C
extern u32 g_710198F970;  // 0x710198F970
extern u32 g_710198F974;  // 0x710198F974
extern bool g_710198F9C8;  // 0x710198F9C8
void F_7100C79AD0(void*) __asm__("fn_7100C79AD0");
void F_71005A2B70(void*) __asm__("fn_71005A2B70");

// 0x71011206A0
void Init_011206A0() {
    g_710198F93C = 0;
    g_710198F92C = 0xFFFFFFFFFFFFFFFF;
    g_710198F934 = 0xFFFFFFFFFFFFFFFF;
    g_710198F940 = 0x54484B41;
    g_710198F944 = 0x434F4D50;
    g_710198F948 = 0x54454D50;
    g_710198F94C = 0;
    g_710198F950 = 0x41435456;
    g_710198F954 = 0x49435456;
    g_710198F958 = 0;
    g_710198F95C = 0x41435456;
    g_710198F960 = 0x49435456;
    g_710198F964 = 0x5844454C;
    g_710198F968 = 0x4C414354;
    g_710198F96C = 0x54414354;
    g_710198F970 = 0x41434D50;
    g_710198F974 = 0x49434D50;
    g_710198F978.f_0 = 0x69D08E75;
    g_710198F978.f_4 = 0;
    g_710198F978.f_C = 0;
    g_710198F98C.f_0 = 0xF1735348;
    g_710198F98C.f_4 = 0;
    g_710198F98C.f_C = 0;
    g_710198F9A0.f_0 = 0x8E3F9FA5;
    g_710198F9A0.f_4 = 0;
    g_710198F9A0.f_C = 0;
    g_710198F9B4.f_0 = 0x12D934F4;
    g_710198F9B4.f_4 = 0;
    g_710198F9B4.f_C = 0;
    g_710198F9C8 = RegisterType(0x81FAF6E0, (const void*)&F_7100C79AD0,
                                (const void*)&F_71005A2B70);  // hot
}
