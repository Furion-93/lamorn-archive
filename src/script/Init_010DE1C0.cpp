// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D9AC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D9C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D9D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198D99C;  // 0x710198D99C
extern u64a4 g_710198D9A4;  // 0x710198D9A4
extern Obj_710198D9AC g_710198D9AC;  // 0x710198D9AC
extern Obj_710198D9C0 g_710198D9C0;  // 0x710198D9C0
extern Obj_710198D9D4 g_710198D9D4;  // 0x710198D9D4
extern u32 g_710198D960;  // 0x710198D960
extern u32 g_710198D964;  // 0x710198D964
extern u32 g_710198D968;  // 0x710198D968
extern u32 g_710198D96C;  // 0x710198D96C
extern u32 g_710198D970;  // 0x710198D970
extern u32 g_710198D974;  // 0x710198D974
extern u32 g_710198D978;  // 0x710198D978
extern u32 g_710198D97C;  // 0x710198D97C
extern u32 g_710198D980;  // 0x710198D980
extern u32 g_710198D984;  // 0x710198D984
extern u32 g_710198D988;  // 0x710198D988
extern u32 g_710198D98C;  // 0x710198D98C
extern u32 g_710198D990;  // 0x710198D990
extern u32 g_710198D994;  // 0x710198D994
extern u32 g_710198D998;  // 0x710198D998
extern bool g_710198D9E8;  // 0x710198D9E8
void F_71007D25B0(void*) __asm__("Fn_71007D25B0");
void F_710090EA70(void*) __asm__("Fn_710090EA70");

// 0x71010DE1C0
void Init_010DE1C0() {
    g_710198D960 = 0;
    g_710198D964 = 0x54484B41;
    g_710198D968 = 0x434F4D50;
    g_710198D96C = 0x54454D50;
    g_710198D970 = 0;
    g_710198D974 = 0x41435456;
    g_710198D978 = 0x49435456;
    g_710198D97C = 0;
    g_710198D980 = 0x41435456;
    g_710198D984 = 0x49435456;
    g_710198D988 = 0x5844454C;
    g_710198D98C = 0x4C414354;
    g_710198D990 = 0x54414354;
    g_710198D994 = 0x41434D50;
    g_710198D998 = 0x49434D50;
    g_710198D99C = 0xFFFFFFFFFFFFFFFF;
    g_710198D9A4 = 0xFFFFFFFFFFFFFFFF;
    g_710198D9AC.f_C = 0;
    g_710198D9AC.f_0 = 0xF1735348;
    g_710198D9AC.f_4 = 0;
    g_710198D9C0.f_0 = 0x8E3F9FA5;
    g_710198D9C0.f_4 = 0;
    g_710198D9C0.f_C = 0;
    g_710198D9D4.f_0 = 0x12D934F4;
    g_710198D9D4.f_4 = 0;
    g_710198D9D4.f_C = 0;
    g_710198D9E8 = RegisterType(0x35C71ABC, (const void*)&F_71007D25B0,
                                (const void*)&F_710090EA70);  // hot
}
