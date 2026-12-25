// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E990 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E9A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E9B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198E990 g_710198E990;  // 0x710198E990
extern Obj_710198E9A4 g_710198E9A4;  // 0x710198E9A4
extern Obj_710198E9B8 g_710198E9B8;  // 0x710198E9B8
extern u32 g_710198E954;  // 0x710198E954
extern u32 g_710198E958;  // 0x710198E958
extern u32 g_710198E95C;  // 0x710198E95C
extern u32 g_710198E960;  // 0x710198E960
extern u32 g_710198E964;  // 0x710198E964
extern u32 g_710198E968;  // 0x710198E968
extern u32 g_710198E96C;  // 0x710198E96C
extern u32 g_710198E970;  // 0x710198E970
extern u32 g_710198E974;  // 0x710198E974
extern u32 g_710198E978;  // 0x710198E978
extern u32 g_710198E97C;  // 0x710198E97C
extern u32 g_710198E980;  // 0x710198E980
extern u32 g_710198E984;  // 0x710198E984
extern u32 g_710198E988;  // 0x710198E988
extern u32 g_710198E98C;  // 0x710198E98C
extern bool g_710198E9CC;  // 0x710198E9CC
void F_7100C71300(void*) __asm__("fn_7100C71300");
void F_7100A8E210(void*) __asm__("fn_7100A8E210");

// 0x71011036A0
void Init_011036A0() {
    g_710198E954 = 0;
    g_710198E958 = 0x54484B41;
    g_710198E95C = 0x434F4D50;
    g_710198E960 = 0x54454D50;
    g_710198E964 = 0;
    g_710198E968 = 0x41435456;
    g_710198E96C = 0x49435456;
    g_710198E970 = 0;
    g_710198E974 = 0x41435456;
    g_710198E978 = 0x49435456;
    g_710198E97C = 0x5844454C;
    g_710198E980 = 0x4C414354;
    g_710198E984 = 0x54414354;
    g_710198E988 = 0x41434D50;
    g_710198E98C = 0x49434D50;
    g_710198E990.f_0 = 0xF1735348;
    g_710198E990.f_4 = 0;
    g_710198E990.f_C = 0;
    g_710198E9A4.f_0 = 0x8E3F9FA5;
    g_710198E9A4.f_4 = 0;
    g_710198E9A4.f_C = 0;
    g_710198E9B8.f_0 = 0x12D934F4;
    g_710198E9B8.f_4 = 0;
    g_710198E9B8.f_C = 0;
    g_710198E9CC = RegisterType(0x1D026E83, (const void*)&F_7100C71300,
                                (const void*)&F_7100A8E210);  // hot
}
