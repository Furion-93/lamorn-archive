// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AA14 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AA28 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AA3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A8AA04;  // 0x7101A8AA04
extern u64a4 g_7101A8AA0C;  // 0x7101A8AA0C
extern Obj_7101A8AA14 g_7101A8AA14;  // 0x7101A8AA14
extern Obj_7101A8AA28 g_7101A8AA28;  // 0x7101A8AA28
extern Obj_7101A8AA3C g_7101A8AA3C;  // 0x7101A8AA3C
extern u32 g_7101A8A9C8;  // 0x7101A8A9C8
extern u32 g_7101A8A9CC;  // 0x7101A8A9CC
extern u32 g_7101A8A9D0;  // 0x7101A8A9D0
extern u32 g_7101A8A9D4;  // 0x7101A8A9D4
extern u32 g_7101A8A9D8;  // 0x7101A8A9D8
extern u32 g_7101A8A9DC;  // 0x7101A8A9DC
extern u32 g_7101A8A9E0;  // 0x7101A8A9E0
extern u32 g_7101A8A9E4;  // 0x7101A8A9E4
extern u32 g_7101A8A9E8;  // 0x7101A8A9E8
extern u32 g_7101A8A9EC;  // 0x7101A8A9EC
extern u32 g_7101A8A9F0;  // 0x7101A8A9F0
extern u32 g_7101A8A9F4;  // 0x7101A8A9F4
extern u32 g_7101A8A9F8;  // 0x7101A8A9F8
extern u32 g_7101A8A9FC;  // 0x7101A8A9FC
extern u32 g_7101A8AA00;  // 0x7101A8AA00
extern bool g_7101A8AA50;  // 0x7101A8AA50
void F_7100D071F0(void*) __asm__("fn_7100D071F0");
void F_7100D072F0(void*) __asm__("fn_7100D072F0");

// 0x71012F1930
void Init_012F1930() {
    g_7101A8A9C8 = 0;
    g_7101A8A9CC = 0x54484B41;
    g_7101A8A9D0 = 0x434F4D50;
    g_7101A8A9D4 = 0x54454D50;
    g_7101A8A9D8 = 0;
    g_7101A8A9DC = 0x41435456;
    g_7101A8A9E0 = 0x49435456;
    g_7101A8A9E4 = 0;
    g_7101A8A9E8 = 0x41435456;
    g_7101A8A9EC = 0x49435456;
    g_7101A8A9F0 = 0x5844454C;
    g_7101A8A9F4 = 0x4C414354;
    g_7101A8A9F8 = 0x54414354;
    g_7101A8A9FC = 0x41434D50;
    g_7101A8AA00 = 0x49434D50;
    g_7101A8AA04 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AA0C = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AA14.f_C = 0;
    g_7101A8AA14.f_0 = 0xF1735348;
    g_7101A8AA14.f_4 = 0;
    g_7101A8AA28.f_0 = 0x8E3F9FA5;
    g_7101A8AA28.f_4 = 0;
    g_7101A8AA28.f_C = 0;
    g_7101A8AA3C.f_0 = 0x12D934F4;
    g_7101A8AA3C.f_4 = 0;
    g_7101A8AA3C.f_C = 0;
    g_7101A8AA50 = RegisterLocalType(0x21035FA, (const void*)&F_7100D071F0,
                                     (const void*)&F_7100D072F0);  // hot
}
