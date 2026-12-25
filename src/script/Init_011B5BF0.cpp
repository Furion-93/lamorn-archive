// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB458 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB46C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB480 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BB450;  // 0x71019BB450
extern Obj_71019BB458 g_71019BB458;  // 0x71019BB458
extern Obj_71019BB46C g_71019BB46C;  // 0x71019BB46C
extern Obj_71019BB480 g_71019BB480;  // 0x71019BB480
extern u32 g_71019BB414;  // 0x71019BB414
extern u32 g_71019BB418;  // 0x71019BB418
extern u32 g_71019BB41C;  // 0x71019BB41C
extern u32 g_71019BB420;  // 0x71019BB420
extern u32 g_71019BB424;  // 0x71019BB424
extern u32 g_71019BB428;  // 0x71019BB428
extern u32 g_71019BB42C;  // 0x71019BB42C
extern u32 g_71019BB430;  // 0x71019BB430
extern u32 g_71019BB434;  // 0x71019BB434
extern u32 g_71019BB438;  // 0x71019BB438
extern u32 g_71019BB43C;  // 0x71019BB43C
extern u32 g_71019BB440;  // 0x71019BB440
extern u32 g_71019BB444;  // 0x71019BB444
extern u32 g_71019BB448;  // 0x71019BB448
extern u32 g_71019BB44C;  // 0x71019BB44C
extern bool g_71019BB494;  // 0x71019BB494
void F_7100C97F10(void*) __asm__("fn_7100C97F10");
void F_7100C98030(void*) __asm__("fn_7100C98030");

// 0x71011B5BF0
void Init_011B5BF0() {
    g_71019BB414 = 0;
    g_71019BB418 = 0x54484B41;
    g_71019BB41C = 0x434F4D50;
    g_71019BB420 = 0x54454D50;
    g_71019BB424 = 0;
    g_71019BB428 = 0x41435456;
    g_71019BB42C = 0x49435456;
    g_71019BB430 = 0;
    g_71019BB434 = 0x41435456;
    g_71019BB438 = 0x49435456;
    g_71019BB43C = 0x5844454C;
    g_71019BB440 = 0x4C414354;
    g_71019BB444 = 0x54414354;
    g_71019BB448 = 0x41434D50;
    g_71019BB44C = 0x49434D50;
    g_71019BB450 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB458.f_0 = 0xF1735348;
    g_71019BB458.f_4 = 0;
    g_71019BB458.f_C = 0;
    g_71019BB46C.f_0 = 0x8E3F9FA5;
    g_71019BB46C.f_4 = 0;
    g_71019BB46C.f_C = 0;
    g_71019BB480.f_0 = 0x12D934F4;
    g_71019BB480.f_4 = 0;
    g_71019BB480.f_C = 0;
    g_71019BB494 = RegisterType(0x2FB4702C, (const void*)&F_7100C97F10,
                                (const void*)&F_7100C98030);  // hot
}
