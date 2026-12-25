// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AAECBC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AAECD0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AAECE4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AAECF8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB0930 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB0948 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_7101AAECB4;  // 0x7101AAECB4
extern Obj_7101AAECBC g_7101AAECBC;  // 0x7101AAECBC
extern Obj_7101AAECD0 g_7101AAECD0;  // 0x7101AAECD0
extern Obj_7101AAECE4 g_7101AAECE4;  // 0x7101AAECE4
extern Obj_7101AAECF8 g_7101AAECF8;  // 0x7101AAECF8
extern Obj_7101AB0930 g_7101AB0930;  // 0x7101AB0930
extern Obj_7101AB0948 g_7101AB0948;  // 0x7101AB0948
extern u32 g_7101AAEC78;  // 0x7101AAEC78
extern u32 g_7101AAEC7C;  // 0x7101AAEC7C
extern u32 g_7101AAEC80;  // 0x7101AAEC80
extern u32 g_7101AAEC84;  // 0x7101AAEC84
extern u32 g_7101AAEC88;  // 0x7101AAEC88
extern u32 g_7101AAEC8C;  // 0x7101AAEC8C
extern u32 g_7101AAEC90;  // 0x7101AAEC90
extern u32 g_7101AAEC94;  // 0x7101AAEC94
extern u32 g_7101AAEC98;  // 0x7101AAEC98
extern u32 g_7101AAEC9C;  // 0x7101AAEC9C
extern u32 g_7101AAECA0;  // 0x7101AAECA0
extern u32 g_7101AAECA4;  // 0x7101AAECA4
extern u32 g_7101AAECA8;  // 0x7101AAECA8
extern u32 g_7101AAECAC;  // 0x7101AAECAC
extern u32 g_7101AAECB0;  // 0x7101AAECB0
extern u32 g_7101AAED0C;  // 0x7101AAED0C
extern u32 g_7101AB0960;  // 0x7101AB0960
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0134A110() {  // 0x710134A110
    g_7101AAEC78 = 0;
    g_7101AAEC7C = 0x54484B41;
    g_7101AAEC80 = 0x434F4D50;
    g_7101AAEC84 = 0x54454D50;
    g_7101AAEC88 = 0;
    g_7101AAEC8C = 0x41435456;
    g_7101AAEC90 = 0x49435456;
    g_7101AAEC94 = 0;
    g_7101AAEC98 = 0x41435456;
    g_7101AAEC9C = 0x49435456;
    g_7101AAECA0 = 0x5844454C;
    g_7101AAECA4 = 0x4C414354;
    g_7101AAECA8 = 0x54414354;
    g_7101AAECAC = 0x41434D50;
    g_7101AAECB0 = 0x49434D50;
    g_7101AAECB4 = 0xFFFFFFFFFFFFFFFF;
    g_7101AAECBC.f_0 = 0xF1735348;
    g_7101AAECBC.f_4 = 0;
    g_7101AAECBC.f_C = 0;
    g_7101AAECD0.f_0 = 0x8E3F9FA5;
    g_7101AAECD0.f_4 = 0;
    g_7101AAECD0.f_C = 0;
    g_7101AAECE4.f_0 = 0x12D934F4;
    g_7101AAECE4.f_4 = 0;
    g_7101AAECE4.f_C = 0;
    g_7101AAECF8.f_0 = 0x69D08E75;
    g_7101AAECF8.f_4 = 0;
    g_7101AAECF8.f_C = 0;
    g_7101AAED0C = 0;
    g_7101AB0930 = Obj_7101AB0930{"fps_gun_bind", 0, 0xC};
    RegisterExitHandler(F_710097F080, &g_7101AB0930, &g_71017725E0);
    g_7101AB0948 = Obj_7101AB0948{"fps_l_grid_aim_bind", 0, 0x13};
    RegisterExitHandler(F_710097F080, &g_7101AB0948, &g_71017725E0);
    g_7101AB0960 = 0xFE6985EB;
}

