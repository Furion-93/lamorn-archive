// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999AC4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999AD8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999AEC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101999AC4 g_7101999AC4;  // 0x7101999AC4
extern Obj_7101999AD8 g_7101999AD8;  // 0x7101999AD8
extern Obj_7101999AEC g_7101999AEC;  // 0x7101999AEC
extern u64a4 g_7101999B00;  // 0x7101999B00
extern u32 g_7101999A88;  // 0x7101999A88
extern u32 g_7101999A8C;  // 0x7101999A8C
extern u32 g_7101999A90;  // 0x7101999A90
extern u32 g_7101999A94;  // 0x7101999A94
extern u32 g_7101999A98;  // 0x7101999A98
extern u32 g_7101999A9C;  // 0x7101999A9C
extern u32 g_7101999AA0;  // 0x7101999AA0
extern u32 g_7101999AA4;  // 0x7101999AA4
extern u32 g_7101999AA8;  // 0x7101999AA8
extern u32 g_7101999AAC;  // 0x7101999AAC
extern u32 g_7101999AB0;  // 0x7101999AB0
extern u32 g_7101999AB4;  // 0x7101999AB4
extern u32 g_7101999AB8;  // 0x7101999AB8
extern u32 g_7101999ABC;  // 0x7101999ABC
extern u32 g_7101999AC0;  // 0x7101999AC0
extern bool g_7101999B08;  // 0x7101999B08
void F_7100793970(void*) __asm__("Fn_7100793970");
void F_71008A2570(void*) __asm__("Fn_71008A2570");

// 0x7101145C70
void Init_01145C70() {
    g_7101999A88 = 0;
    g_7101999A8C = 0x54484B41;
    g_7101999A90 = 0x434F4D50;
    g_7101999A94 = 0x54454D50;
    g_7101999A98 = 0;
    g_7101999A9C = 0x41435456;
    g_7101999AA0 = 0x49435456;
    g_7101999AA4 = 0;
    g_7101999AA8 = 0x41435456;
    g_7101999AAC = 0x49435456;
    g_7101999AB0 = 0x5844454C;
    g_7101999AB4 = 0x4C414354;
    g_7101999AB8 = 0x54414354;
    g_7101999ABC = 0x41434D50;
    g_7101999AC0 = 0x49434D50;
    g_7101999AC4.f_0 = 0xF1735348;
    g_7101999AC4.f_4 = 0;
    g_7101999AC4.f_C = 0;
    g_7101999AD8.f_0 = 0x8E3F9FA5;
    g_7101999AD8.f_4 = 0;
    g_7101999AD8.f_C = 0;
    g_7101999AEC.f_0 = 0x12D934F4;
    g_7101999AEC.f_4 = 0;
    g_7101999AEC.f_C = 0;
    g_7101999B00 = 0xFFFFFFFFFFFFFFFF;
    g_7101999B08 = RegisterType(0xAECD0202, (const void*)&F_7100793970,
                                (const void*)&F_71008A2570);  // hot
}
