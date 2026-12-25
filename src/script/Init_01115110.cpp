// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F394 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F3A8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F3BC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F3D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198F348;  // 0x710198F348
extern u64a4 g_710198F350;  // 0x710198F350
extern Obj_710198F394 g_710198F394;  // 0x710198F394
extern Obj_710198F3A8 g_710198F3A8;  // 0x710198F3A8
extern Obj_710198F3BC g_710198F3BC;  // 0x710198F3BC
extern Obj_710198F3D0 g_710198F3D0;  // 0x710198F3D0
extern u32 g_710198F358;  // 0x710198F358
extern u32 g_710198F35C;  // 0x710198F35C
extern u32 g_710198F360;  // 0x710198F360
extern u32 g_710198F364;  // 0x710198F364
extern u32 g_710198F368;  // 0x710198F368
extern u32 g_710198F36C;  // 0x710198F36C
extern u32 g_710198F370;  // 0x710198F370
extern u32 g_710198F374;  // 0x710198F374
extern u32 g_710198F378;  // 0x710198F378
extern u32 g_710198F37C;  // 0x710198F37C
extern u32 g_710198F380;  // 0x710198F380
extern u32 g_710198F384;  // 0x710198F384
extern u32 g_710198F388;  // 0x710198F388
extern u32 g_710198F38C;  // 0x710198F38C
extern u32 g_710198F390;  // 0x710198F390
extern bool g_710198F3E4;  // 0x710198F3E4
void F_710110F930(void*) __asm__("Fn_710110F930");
void F_710110F9D0(void*) __asm__("Fn_710110F9D0");

// 0x7101115110
void Init_01115110() {
    g_710198F358 = 0;
    g_710198F348 = 0xFFFFFFFFFFFFFFFF;
    g_710198F350 = 0xFFFFFFFFFFFFFFFF;
    g_710198F35C = 0x54484B41;
    g_710198F360 = 0x434F4D50;
    g_710198F364 = 0x54454D50;
    g_710198F368 = 0;
    g_710198F36C = 0x41435456;
    g_710198F370 = 0x49435456;
    g_710198F374 = 0;
    g_710198F378 = 0x41435456;
    g_710198F37C = 0x49435456;
    g_710198F380 = 0x5844454C;
    g_710198F384 = 0x4C414354;
    g_710198F388 = 0x54414354;
    g_710198F38C = 0x41434D50;
    g_710198F390 = 0x49434D50;
    g_710198F394.f_0 = 0xF1735348;
    g_710198F394.f_4 = 0;
    g_710198F394.f_C = 0;
    g_710198F3A8.f_0 = 0x8E3F9FA5;
    g_710198F3A8.f_4 = 0;
    g_710198F3A8.f_C = 0;
    g_710198F3BC.f_0 = 0x12D934F4;
    g_710198F3BC.f_4 = 0;
    g_710198F3BC.f_C = 0;
    g_710198F3D0.f_0 = 0x69D08E75;
    g_710198F3D0.f_4 = 0;
    g_710198F3D0.f_C = 0;
    g_710198F3E4 = RegisterType(0xB24BDB83, (const void*)&F_710110F930,
                                (const void*)&F_710110F9D0);  // hot
}
