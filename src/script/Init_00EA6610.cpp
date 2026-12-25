// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882260 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882278 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882290 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_7101882254;  // 0x7101882254
extern Obj_7101882260 g_7101882260;  // 0x7101882260
extern Obj_7101882278 g_7101882278;  // 0x7101882278
extern Obj_7101882290 g_7101882290;  // 0x7101882290
extern u32 g_7101882218;  // 0x7101882218
extern u32 g_710188221C;  // 0x710188221C
extern u32 g_7101882220;  // 0x7101882220
extern u32 g_7101882224;  // 0x7101882224
extern u32 g_7101882228;  // 0x7101882228
extern u32 g_710188222C;  // 0x710188222C
extern u32 g_7101882230;  // 0x7101882230
extern u32 g_7101882234;  // 0x7101882234
extern u32 g_7101882238;  // 0x7101882238
extern u32 g_710188223C;  // 0x710188223C
extern u32 g_7101882240;  // 0x7101882240
extern u32 g_7101882244;  // 0x7101882244
extern u32 g_7101882248;  // 0x7101882248
extern u32 g_710188224C;  // 0x710188224C
extern u32 g_7101882250;  // 0x7101882250
extern u32 g_71018822A8;  // 0x71018822A8
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00EA6610() {  // 0x7100EA6610
    g_7101882218 = 0;
    g_710188221C = 0x54484B41;
    g_7101882220 = 0x434F4D50;
    g_7101882224 = 0x54454D50;
    g_7101882228 = 0;
    g_710188222C = 0x41435456;
    g_7101882230 = 0x49435456;
    g_7101882234 = 0;
    g_7101882238 = 0x41435456;
    g_710188223C = 0x49435456;
    g_7101882240 = 0x5844454C;
    g_7101882244 = 0x4C414354;
    g_7101882248 = 0x54414354;
    g_710188224C = 0x41434D50;
    g_7101882250 = 0x49434D50;
    g_7101882254 = 0xFFFFFFFFFFFFFFFF;
    g_7101882260 = Obj_7101882260{"PreloadResources_DGRP", 0, 0x15};
    RegisterExitHandler(F_710097F080, &g_7101882260, &g_71017725E0);
    g_7101882278 = Obj_7101882278{"Preload/", 0, 8};
    RegisterExitHandler(F_710097F080, &g_7101882278, &g_71017725E0);
    g_7101882290 = Obj_7101882290{".pak", 0, 4};
    RegisterExitHandler(F_710097F080, &g_7101882290, &g_71017725E0);
    g_71018822A8 = 0x2D2D2D2D;
}

