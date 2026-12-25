// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EBA8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EBBC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EBD0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A8EBA0;  // 0x7101A8EBA0
extern Obj_7101A8EBA8 g_7101A8EBA8;  // 0x7101A8EBA8
extern Obj_7101A8EBBC g_7101A8EBBC;  // 0x7101A8EBBC
extern Obj_7101A8EBD0 g_7101A8EBD0;  // 0x7101A8EBD0
extern u32 g_7101A8EB64;  // 0x7101A8EB64
extern u32 g_7101A8EB68;  // 0x7101A8EB68
extern u32 g_7101A8EB6C;  // 0x7101A8EB6C
extern u32 g_7101A8EB70;  // 0x7101A8EB70
extern u32 g_7101A8EB74;  // 0x7101A8EB74
extern u32 g_7101A8EB78;  // 0x7101A8EB78
extern u32 g_7101A8EB7C;  // 0x7101A8EB7C
extern u32 g_7101A8EB80;  // 0x7101A8EB80
extern u32 g_7101A8EB84;  // 0x7101A8EB84
extern u32 g_7101A8EB88;  // 0x7101A8EB88
extern u32 g_7101A8EB8C;  // 0x7101A8EB8C
extern u32 g_7101A8EB90;  // 0x7101A8EB90
extern u32 g_7101A8EB94;  // 0x7101A8EB94
extern u32 g_7101A8EB98;  // 0x7101A8EB98
extern u32 g_7101A8EB9C;  // 0x7101A8EB9C
extern bool g_7101A8EBE4;  // 0x7101A8EBE4
void F_710099AB30(void*) __asm__("Fn_710099AB30");
void F_71009235B0(void*) __asm__("Fn_71009235B0");

// 0x7101304150
void Init_01304150() {
    g_7101A8EB64 = 0;
    g_7101A8EB68 = 0x54484B41;
    g_7101A8EB6C = 0x434F4D50;
    g_7101A8EB70 = 0x54454D50;
    g_7101A8EB74 = 0;
    g_7101A8EB78 = 0x41435456;
    g_7101A8EB7C = 0x49435456;
    g_7101A8EB80 = 0;
    g_7101A8EB84 = 0x41435456;
    g_7101A8EB88 = 0x49435456;
    g_7101A8EB8C = 0x5844454C;
    g_7101A8EB90 = 0x4C414354;
    g_7101A8EB94 = 0x54414354;
    g_7101A8EB98 = 0x41434D50;
    g_7101A8EB9C = 0x49434D50;
    g_7101A8EBA0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EBA8.f_0 = 0xF1735348;
    g_7101A8EBA8.f_4 = 0;
    g_7101A8EBA8.f_C = 0;
    g_7101A8EBBC.f_0 = 0x8E3F9FA5;
    g_7101A8EBBC.f_4 = 0;
    g_7101A8EBBC.f_C = 0;
    g_7101A8EBD0.f_0 = 0x12D934F4;
    g_7101A8EBD0.f_4 = 0;
    g_7101A8EBD0.f_C = 0;
    g_7101A8EBE4 = RegisterLocalType(0x8E02A5B2, (const void*)&F_710099AB30,
                                     (const void*)&F_71009235B0);  // hot
}
