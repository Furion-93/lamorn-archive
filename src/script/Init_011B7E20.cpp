// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB5E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB5FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB610 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019BB5E8 g_71019BB5E8;  // 0x71019BB5E8
extern Obj_71019BB5FC g_71019BB5FC;  // 0x71019BB5FC
extern Obj_71019BB610 g_71019BB610;  // 0x71019BB610
extern u64a4 g_71019BB624;  // 0x71019BB624
extern u32 g_71019BB5AC;  // 0x71019BB5AC
extern u32 g_71019BB5B0;  // 0x71019BB5B0
extern u32 g_71019BB5B4;  // 0x71019BB5B4
extern u32 g_71019BB5B8;  // 0x71019BB5B8
extern u32 g_71019BB5BC;  // 0x71019BB5BC
extern u32 g_71019BB5C0;  // 0x71019BB5C0
extern u32 g_71019BB5C4;  // 0x71019BB5C4
extern u32 g_71019BB5C8;  // 0x71019BB5C8
extern u32 g_71019BB5CC;  // 0x71019BB5CC
extern u32 g_71019BB5D0;  // 0x71019BB5D0
extern u32 g_71019BB5D4;  // 0x71019BB5D4
extern u32 g_71019BB5D8;  // 0x71019BB5D8
extern u32 g_71019BB5DC;  // 0x71019BB5DC
extern u32 g_71019BB5E0;  // 0x71019BB5E0
extern u32 g_71019BB5E4;  // 0x71019BB5E4
extern bool g_71019BB62C;  // 0x71019BB62C
void F_710086A710(void*) __asm__("Fn_710086A710");
void F_71008CB690(void*) __asm__("Fn_71008CB690");

// 0x71011B7E20
void Init_011B7E20() {
    g_71019BB5AC = 0;
    g_71019BB5B0 = 0x54484B41;
    g_71019BB5B4 = 0x434F4D50;
    g_71019BB5B8 = 0x54454D50;
    g_71019BB5BC = 0;
    g_71019BB5C0 = 0x41435456;
    g_71019BB5C4 = 0x49435456;
    g_71019BB5C8 = 0;
    g_71019BB5CC = 0x41435456;
    g_71019BB5D0 = 0x49435456;
    g_71019BB5D4 = 0x5844454C;
    g_71019BB5D8 = 0x4C414354;
    g_71019BB5DC = 0x54414354;
    g_71019BB5E0 = 0x41434D50;
    g_71019BB5E4 = 0x49434D50;
    g_71019BB5E8.f_0 = 0xF1735348;
    g_71019BB5E8.f_4 = 0;
    g_71019BB5E8.f_C = 0;
    g_71019BB5FC.f_0 = 0x8E3F9FA5;
    g_71019BB5FC.f_4 = 0;
    g_71019BB5FC.f_C = 0;
    g_71019BB610.f_0 = 0x12D934F4;
    g_71019BB610.f_4 = 0;
    g_71019BB610.f_C = 0;
    g_71019BB624 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB62C = RegisterType(0x4A793B64, (const void*)&F_710086A710,
                                (const void*)&F_71008CB690);  // hot
}
