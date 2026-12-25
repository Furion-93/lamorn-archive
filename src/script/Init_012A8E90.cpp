// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6C4CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6C4E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6C4F4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6C508 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A6C4CC g_7101A6C4CC;  // 0x7101A6C4CC
extern Obj_7101A6C4E0 g_7101A6C4E0;  // 0x7101A6C4E0
extern Obj_7101A6C4F4 g_7101A6C4F4;  // 0x7101A6C4F4
extern Obj_7101A6C508 g_7101A6C508;  // 0x7101A6C508
extern u64a4 g_7101A6C51C;  // 0x7101A6C51C
extern u32 g_7101A6C490;  // 0x7101A6C490
extern u32 g_7101A6C494;  // 0x7101A6C494
extern u32 g_7101A6C498;  // 0x7101A6C498
extern u32 g_7101A6C49C;  // 0x7101A6C49C
extern u32 g_7101A6C4A0;  // 0x7101A6C4A0
extern u32 g_7101A6C4A4;  // 0x7101A6C4A4
extern u32 g_7101A6C4A8;  // 0x7101A6C4A8
extern u32 g_7101A6C4AC;  // 0x7101A6C4AC
extern u32 g_7101A6C4B0;  // 0x7101A6C4B0
extern u32 g_7101A6C4B4;  // 0x7101A6C4B4
extern u32 g_7101A6C4B8;  // 0x7101A6C4B8
extern u32 g_7101A6C4BC;  // 0x7101A6C4BC
extern u32 g_7101A6C4C0;  // 0x7101A6C4C0
extern u32 g_7101A6C4C4;  // 0x7101A6C4C4
extern u32 g_7101A6C4C8;  // 0x7101A6C4C8
extern bool g_7101A6C524;  // 0x7101A6C524
void F_7100CF75B0(void*) __asm__("fn_7100CF75B0");
void F_71012A8860(void*) __asm__("fn_71012A8860");

// 0x71012A8E90
void Init_012A8E90() {
    g_7101A6C490 = 0;
    g_7101A6C494 = 0x54484B41;
    g_7101A6C498 = 0x434F4D50;
    g_7101A6C49C = 0x54454D50;
    g_7101A6C4A0 = 0;
    g_7101A6C4A4 = 0x41435456;
    g_7101A6C4A8 = 0x49435456;
    g_7101A6C4AC = 0;
    g_7101A6C4B0 = 0x41435456;
    g_7101A6C4B4 = 0x49435456;
    g_7101A6C4B8 = 0x5844454C;
    g_7101A6C4BC = 0x4C414354;
    g_7101A6C4C0 = 0x54414354;
    g_7101A6C4C4 = 0x41434D50;
    g_7101A6C4C8 = 0x49434D50;
    g_7101A6C4CC.f_0 = 0xF1735348;
    g_7101A6C4CC.f_4 = 0;
    g_7101A6C4CC.f_C = 0;
    g_7101A6C4E0.f_0 = 0x8E3F9FA5;
    g_7101A6C4E0.f_4 = 0;
    g_7101A6C4E0.f_C = 0;
    g_7101A6C4F4.f_0 = 0x12D934F4;
    g_7101A6C4F4.f_4 = 0;
    g_7101A6C4F4.f_C = 0;
    g_7101A6C508.f_0 = 0x69D08E75;
    g_7101A6C508.f_4 = 0;
    g_7101A6C508.f_C = 0;
    g_7101A6C51C = 0xFFFFFFFFFFFFFFFF;
    g_7101A6C524 = RegisterLocalType(0x32257D09, (const void*)&F_7100CF75B0,
                                     (const void*)&F_71012A8860);  // hot
}
