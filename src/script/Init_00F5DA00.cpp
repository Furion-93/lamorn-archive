// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ECD18 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ECD2C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ECD40 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ECD5C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ECDCC {
    u64 f_0;
    u32 f_8;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ECDD8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern Obj_71018ECD18 g_71018ECD18;  // 0x71018ECD18
extern Obj_71018ECD2C g_71018ECD2C;  // 0x71018ECD2C
extern Obj_71018ECD40 g_71018ECD40;  // 0x71018ECD40
extern u64a4 g_71018ECD54;  // 0x71018ECD54
extern Obj_71018ECD5C g_71018ECD5C;  // 0x71018ECD5C
extern u64a4 g_71018ECD70;  // 0x71018ECD70
extern Obj_71018ECDCC g_71018ECDCC;  // 0x71018ECDCC
extern Obj_71018ECDD8 g_71018ECDD8;  // 0x71018ECDD8
extern u32 g_71018ECCDC;  // 0x71018ECCDC
extern u32 g_71018ECCE0;  // 0x71018ECCE0
extern u32 g_71018ECCE4;  // 0x71018ECCE4
extern u32 g_71018ECCE8;  // 0x71018ECCE8
extern u32 g_71018ECCEC;  // 0x71018ECCEC
extern u32 g_71018ECCF0;  // 0x71018ECCF0
extern u32 g_71018ECCF4;  // 0x71018ECCF4
extern u32 g_71018ECCF8;  // 0x71018ECCF8
extern u32 g_71018ECCFC;  // 0x71018ECCFC
extern u32 g_71018ECD00;  // 0x71018ECD00
extern u32 g_71018ECD04;  // 0x71018ECD04
extern u32 g_71018ECD08;  // 0x71018ECD08
extern u32 g_71018ECD0C;  // 0x71018ECD0C
extern u32 g_71018ECD10;  // 0x71018ECD10
extern u32 g_71018ECD14;  // 0x71018ECD14
extern u32 g_71018ECD78;  // 0x71018ECD78
extern u32 g_71018ECD7C;  // 0x71018ECD7C
extern f32 g_71018ECD80;  // 0x71018ECD80
extern u32 g_71018ECD84;  // 0x71018ECD84
extern f32 g_71018ECD88;  // 0x71018ECD88
extern u32 g_71018ECD8C;  // 0x71018ECD8C
extern u32 g_71018ECD90;  // 0x71018ECD90
extern f32 g_71018ECD94;  // 0x71018ECD94
extern u32 g_71018ECD98;  // 0x71018ECD98
extern u32 g_71018ECD9C;  // 0x71018ECD9C
extern u32 g_71018ECDA0;  // 0x71018ECDA0
extern u32 g_71018ECDA4;  // 0x71018ECDA4
extern u32 g_71018ECDA8;  // 0x71018ECDA8
extern u32 g_71018ECDAC;  // 0x71018ECDAC
extern f32 g_71018ECDB0;  // 0x71018ECDB0
extern u32 g_71018ECDB4;  // 0x71018ECDB4
extern u32 g_71018ECDB8;  // 0x71018ECDB8
extern u32 g_71018ECDBC;  // 0x71018ECDBC
extern u32 g_71018ECDC0;  // 0x71018ECDC0
extern f32 g_71018ECDC4;  // 0x71018ECDC4
extern u32 g_71018ECDC8;  // 0x71018ECDC8
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern const u8 g_71013BFD50[];  // 0x71013BFD50
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00F5DA00() {  // 0x7100F5DA00
    g_71018ECCDC = 0;
    g_71018ECCE0 = 0x54484B41;
    g_71018ECCE4 = 0x434F4D50;
    g_71018ECCE8 = 0x54454D50;
    g_71018ECCEC = 0;
    g_71018ECCF0 = 0x41435456;
    g_71018ECCF4 = 0x49435456;
    g_71018ECCF8 = 0;
    g_71018ECCFC = 0x41435456;
    g_71018ECD00 = 0x49435456;
    g_71018ECD04 = 0x5844454C;
    g_71018ECD08 = 0x4C414354;
    g_71018ECD0C = 0x54414354;
    g_71018ECD10 = 0x41434D50;
    g_71018ECD14 = 0x49434D50;
    g_71018ECD18.f_0 = 0xF1735348;
    g_71018ECD18.f_4 = 0;
    g_71018ECD18.f_C = 0;
    g_71018ECD2C.f_0 = 0x8E3F9FA5;
    g_71018ECD2C.f_4 = 0;
    g_71018ECD2C.f_C = 0;
    g_71018ECD40.f_0 = 0x12D934F4;
    g_71018ECD40.f_4 = 0;
    g_71018ECD40.f_C = 0;
    g_71018ECD54 = 0xFFFFFFFFFFFFFFFF;
    g_71018ECD5C.f_0 = 0x69D08E75;
    g_71018ECD5C.f_4 = 0;
    g_71018ECD5C.f_C = 0;
    g_71018ECD70 = 0xFFFFFFFFFFFFFFFF;
    g_71018ECD78 = 0xF319510C;
    g_71018ECD7C = 0x7BAA18B;
    g_71018ECD80 = -2.011732976825442e-05f;
    g_71018ECD84 = 0x511F0573;
    g_71018ECD88 = -30715784.0f;
    g_71018ECD8C = 0x118933F7;
    g_71018ECD90 = 0xE5C7FB31;
    g_71018ECD94 = 2.855901755083323e-07f;
    g_71018ECD98 = 0xE176A169;
    g_71018ECD9C = 0x20D7EF18;
    g_71018ECDA0 = 0x742CC87E;
    g_71018ECDA4 = 0x17AD65CA;
    g_71018ECDA8 = 0x8C688852;
    g_71018ECDAC = 0xDD8FFE15;
    g_71018ECDB0 = 39187.34375f;
    g_71018ECDB4 = 0x1477B863;
    g_71018ECDB8 = 0xEF2975E;
    g_71018ECDBC = 0x58D712A4;
    g_71018ECDC0 = 0xDEA25A4D;
    g_71018ECDC4 = -18639.0703125f;
    g_71018ECDC8 = 0xA8B15926;
    __builtin_memcpy(&g_71018ECDCC, g_71013BFD50, 12);
    g_71018ECDD8 = Obj_71018ECDD8{"UserState.HoldAimGrid", 0, 0x15};
    RegisterExitHandler(F_710097F080, &g_71018ECDD8, &g_71017725E0);
}

