// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710199351C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101993530 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101993544 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101993514;  // 0x7101993514
extern Obj_710199351C g_710199351C;  // 0x710199351C
extern Obj_7101993530 g_7101993530;  // 0x7101993530
extern Obj_7101993544 g_7101993544;  // 0x7101993544
extern u64a4 g_7101993558;  // 0x7101993558
extern Guid g_7101993560;  // 0x7101993560
extern u32 g_71019934D8;  // 0x71019934D8
extern u32 g_71019934DC;  // 0x71019934DC
extern u32 g_71019934E0;  // 0x71019934E0
extern u32 g_71019934E4;  // 0x71019934E4
extern u32 g_71019934E8;  // 0x71019934E8
extern u32 g_71019934EC;  // 0x71019934EC
extern u32 g_71019934F0;  // 0x71019934F0
extern u32 g_71019934F4;  // 0x71019934F4
extern u32 g_71019934F8;  // 0x71019934F8
extern u32 g_71019934FC;  // 0x71019934FC
extern u32 g_7101993500;  // 0x7101993500
extern u32 g_7101993504;  // 0x7101993504
extern u32 g_7101993508;  // 0x7101993508
extern u32 g_710199350C;  // 0x710199350C
extern u32 g_7101993510;  // 0x7101993510
extern u32 g_7101993570;  // 0x7101993570
extern bool g_7101995194;  // 0x7101995194
void F_71011263D0(void*) __asm__("Fn_71011263D0");
void F_7101126470(void*) __asm__("Fn_7101126470");

// 0x7101127890
void Init_01127890() {
    g_71019934D8 = 0;
    g_71019934DC = 0x54484B41;
    g_71019934E0 = 0x434F4D50;
    g_71019934E4 = 0x54454D50;
    g_71019934E8 = 0;
    g_71019934EC = 0x41435456;
    g_71019934F0 = 0x49435456;
    g_71019934F4 = 0;
    g_71019934F8 = 0x41435456;
    g_71019934FC = 0x49435456;
    g_7101993500 = 0x5844454C;
    g_7101993504 = 0x4C414354;
    g_7101993508 = 0x54414354;
    g_710199350C = 0x41434D50;
    g_7101993510 = 0x49434D50;
    g_7101993514 = 0xFFFFFFFFFFFFFFFF;
    g_710199351C.f_0 = 0xF1735348;
    g_710199351C.f_4 = 0;
    g_710199351C.f_C = 0;
    g_7101993530.f_0 = 0x8E3F9FA5;
    g_7101993530.f_4 = 0;
    g_7101993530.f_C = 0;
    g_7101993544.f_0 = 0x12D934F4;
    g_7101993544.f_4 = 0;
    g_7101993544.f_C = 0;
    g_7101993558 = 0xFFFFFFFFFFFFFFFF;
    g_7101993560 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101993570 = 0;
    g_7101995194 = RegisterType(0xAD276E7, (const void*)&F_71011263D0,
                                (const void*)&F_7101126470);  // hot
}
