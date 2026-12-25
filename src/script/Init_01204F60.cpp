// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DECD4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DECE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DECFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DED10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E09B0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_71019DECC4;  // 0x71019DECC4
extern Obj_71019DECD4 g_71019DECD4;  // 0x71019DECD4
extern Obj_71019DECE8 g_71019DECE8;  // 0x71019DECE8
extern Obj_71019DECFC g_71019DECFC;  // 0x71019DECFC
extern Obj_71019DED10 g_71019DED10;  // 0x71019DED10
extern Guid g_71019DED28;  // 0x71019DED28
extern Guid g_71019DED38;  // 0x71019DED38
extern Obj_71019E09B0 g_71019E09B0;  // 0x71019E09B0
extern u32 g_71019DEC88;  // 0x71019DEC88
extern u32 g_71019DEC8C;  // 0x71019DEC8C
extern u32 g_71019DEC90;  // 0x71019DEC90
extern u32 g_71019DEC94;  // 0x71019DEC94
extern u32 g_71019DEC98;  // 0x71019DEC98
extern u32 g_71019DEC9C;  // 0x71019DEC9C
extern u32 g_71019DECA0;  // 0x71019DECA0
extern u32 g_71019DECA4;  // 0x71019DECA4
extern u32 g_71019DECA8;  // 0x71019DECA8
extern u32 g_71019DECAC;  // 0x71019DECAC
extern u32 g_71019DECB0;  // 0x71019DECB0
extern u32 g_71019DECB4;  // 0x71019DECB4
extern u32 g_71019DECB8;  // 0x71019DECB8
extern u32 g_71019DECBC;  // 0x71019DECBC
extern u32 g_71019DECC0;  // 0x71019DECC0
extern f32 g_71019DECCC;  // 0x71019DECCC
extern f32 g_71019DECD0;  // 0x71019DECD0
extern u32 g_71019E096C;  // 0x71019E096C
extern u32 g_71019E0970;  // 0x71019E0970
extern u32 g_71019E0974;  // 0x71019E0974
extern u32 g_71019E0978;  // 0x71019E0978
extern u32 g_71019E097C;  // 0x71019E097C
extern f32 g_71019E0980;  // 0x71019E0980
extern u32 g_71019E0984;  // 0x71019E0984
extern u32 g_71019E0988;  // 0x71019E0988
extern f32 g_71019E098C;  // 0x71019E098C
extern u32 g_71019E0990;  // 0x71019E0990
extern u32 g_71019E0994;  // 0x71019E0994
extern u32 g_71019E0998;  // 0x71019E0998
extern f32 g_71019E099C;  // 0x71019E099C
extern u32 g_71019E09A0;  // 0x71019E09A0
extern u32 g_71019E09A4;  // 0x71019E09A4
extern f32 g_71019E09A8;  // 0x71019E09A8
extern u32 g_71019DED48;  // 0x71019DED48
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_01204F60() {  // 0x7101204F60
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_71019DEC88 = 0;
    g_71019DEC8C = 0x54484B41;
    g_71019DEC90 = 0x434F4D50;
    g_71019DEC94 = 0x54454D50;
    g_71019DEC98 = 0;
    g_71019DEC9C = 0x41435456;
    g_71019DECA0 = 0x49435456;
    g_71019DECA4 = 0;
    g_71019DECA8 = 0x41435456;
    g_71019DECAC = 0x49435456;
    g_71019DECB0 = 0x5844454C;
    g_71019DECB4 = 0x4C414354;
    g_71019DECB8 = 0x54414354;
    g_71019DECBC = 0x41434D50;
    g_71019DECC0 = 0x49434D50;
    g_71019DECC4 = 0xFFFFFFFFFFFFFFFF;
    g_71019DECCC = 0.1745329201221466f;
    g_71019DECD0 = 0.0872664600610733f;
    g_71019DECD4.f_0 = 0xF1735348;
    g_71019DECD4.f_4 = 0;
    g_71019DECD4.f_C = 0;
    g_71019DECE8.f_0 = 0x8E3F9FA5;
    g_71019DECE8.f_4 = 0;
    g_71019DECE8.f_C = 0;
    g_71019DECFC.f_0 = 0x12D934F4;
    g_71019DECFC.f_4 = 0;
    g_71019DECFC.f_C = 0;
    g_71019DED10.f_0 = 0x69D08E75;
    g_71019DED10.f_4 = 0;
    g_71019DED10.f_C = 0;
    g_71019DED28 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019DED38 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019E096C = 0xF057029A;
    g_71019E0970 = 0xCD96DFBA;
    g_71019E0974 = 0x2418FB47;
    g_71019E0978 = 0x567B3716;
    g_71019E097C = 0x5FEA7D00;
    g_71019E0980 = -1.7271725027967477e-06f;
    g_71019E0984 = 0x7801C9F2;
    g_71019E0988 = 0x9833EA94;
    g_71019E098C = -0.011129780672490597f;
    g_71019E0990 = 0x263A7014;
    g_71019E0994 = 0x5177616D;
    g_71019E0998 = 0xE2CCDC9B;
    g_71019E099C = 94.15982818603516f;
    g_71019E09A0 = 0xCE8C3887;
    g_71019E09A4 = 0x7DADCF8D;
    g_71019E09A8 = -694.82373046875f;
    g_71019DED48 = 0;
    g_71019E09B0 = Obj_71019E09B0{"fps_grip_jnt", 0, 0xC};
    RegisterExitHandler(F_710097F080, &g_71019E09B0, &g_71017725E0);
}

