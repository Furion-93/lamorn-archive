// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A79D8C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A79DA0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A79DB4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A79DD8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A79D8C g_7101A79D8C;  // 0x7101A79D8C
extern Obj_7101A79DA0 g_7101A79DA0;  // 0x7101A79DA0
extern Obj_7101A79DB4 g_7101A79DB4;  // 0x7101A79DB4
extern u64a4 g_7101A79DC8;  // 0x7101A79DC8
extern u64a4 g_7101A79DD0;  // 0x7101A79DD0
extern Obj_7101A79DD8 g_7101A79DD8;  // 0x7101A79DD8
extern Guid g_7101A79DF0;  // 0x7101A79DF0
extern u32 g_7101A79D50;  // 0x7101A79D50
extern u32 g_7101A79D54;  // 0x7101A79D54
extern u32 g_7101A79D58;  // 0x7101A79D58
extern u32 g_7101A79D5C;  // 0x7101A79D5C
extern u32 g_7101A79D60;  // 0x7101A79D60
extern u32 g_7101A79D64;  // 0x7101A79D64
extern u32 g_7101A79D68;  // 0x7101A79D68
extern u32 g_7101A79D6C;  // 0x7101A79D6C
extern u32 g_7101A79D70;  // 0x7101A79D70
extern u32 g_7101A79D74;  // 0x7101A79D74
extern u32 g_7101A79D78;  // 0x7101A79D78
extern u32 g_7101A79D7C;  // 0x7101A79D7C
extern u32 g_7101A79D80;  // 0x7101A79D80
extern u32 g_7101A79D84;  // 0x7101A79D84
extern u32 g_7101A79D88;  // 0x7101A79D88
extern u32 g_7101A79E00;  // 0x7101A79E00
extern bool g_7101A7BA24;  // 0x7101A7BA24
void F_71009534F0(void*) __asm__("Fn_71009534F0");
void F_710099D7D0(void*) __asm__("Fn_710099D7D0");

// 0x71012D8CC0
void Init_012D8CC0() {
    g_7101A79D50 = 0;
    g_7101A79D54 = 0x54484B41;
    g_7101A79D58 = 0x434F4D50;
    g_7101A79D5C = 0x54454D50;
    g_7101A79D60 = 0;
    g_7101A79D64 = 0x41435456;
    g_7101A79D68 = 0x49435456;
    g_7101A79D6C = 0;
    g_7101A79D70 = 0x41435456;
    g_7101A79D74 = 0x49435456;
    g_7101A79D78 = 0x5844454C;
    g_7101A79D7C = 0x4C414354;
    g_7101A79D80 = 0x54414354;
    g_7101A79D84 = 0x41434D50;
    g_7101A79D88 = 0x49434D50;
    g_7101A79D8C.f_0 = 0xF1735348;
    g_7101A79D8C.f_4 = 0;
    g_7101A79D8C.f_C = 0;
    g_7101A79DA0.f_0 = 0x8E3F9FA5;
    g_7101A79DA0.f_4 = 0;
    g_7101A79DA0.f_C = 0;
    g_7101A79DB4.f_0 = 0x12D934F4;
    g_7101A79DB4.f_4 = 0;
    g_7101A79DB4.f_C = 0;
    g_7101A79DC8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A79DD0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A79DD8.f_0 = 0x69D08E75;
    g_7101A79DD8.f_4 = 0;
    g_7101A79DD8.f_C = 0;
    g_7101A79DF0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A79E00 = 0;
    g_7101A7BA24 = RegisterLocalType(0xF292F3B5, (const void*)&F_71009534F0,
                                     (const void*)&F_710099D7D0);  // hot
}
