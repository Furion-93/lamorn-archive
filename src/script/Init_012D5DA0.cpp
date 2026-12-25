// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A780BC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A780D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A780E4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A78100 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A780B4;  // 0x7101A780B4
extern Obj_7101A780BC g_7101A780BC;  // 0x7101A780BC
extern Obj_7101A780D0 g_7101A780D0;  // 0x7101A780D0
extern Obj_7101A780E4 g_7101A780E4;  // 0x7101A780E4
extern u64a4 g_7101A780F8;  // 0x7101A780F8
extern Obj_7101A78100 g_7101A78100;  // 0x7101A78100
extern Guid g_7101A78118;  // 0x7101A78118
extern u32 g_7101A78078;  // 0x7101A78078
extern u32 g_7101A7807C;  // 0x7101A7807C
extern u32 g_7101A78080;  // 0x7101A78080
extern u32 g_7101A78084;  // 0x7101A78084
extern u32 g_7101A78088;  // 0x7101A78088
extern u32 g_7101A7808C;  // 0x7101A7808C
extern u32 g_7101A78090;  // 0x7101A78090
extern u32 g_7101A78094;  // 0x7101A78094
extern u32 g_7101A78098;  // 0x7101A78098
extern u32 g_7101A7809C;  // 0x7101A7809C
extern u32 g_7101A780A0;  // 0x7101A780A0
extern u32 g_7101A780A4;  // 0x7101A780A4
extern u32 g_7101A780A8;  // 0x7101A780A8
extern u32 g_7101A780AC;  // 0x7101A780AC
extern u32 g_7101A780B0;  // 0x7101A780B0
extern u32 g_7101A78128;  // 0x7101A78128
extern bool g_7101A79D4C;  // 0x7101A79D4C
void F_71009A6C70(void*) __asm__("Fn_71009A6C70");
void F_71009C8FC0(void*) __asm__("Fn_71009C8FC0");

// 0x71012D5DA0
void Init_012D5DA0() {
    g_7101A78078 = 0;
    g_7101A7807C = 0x54484B41;
    g_7101A78080 = 0x434F4D50;
    g_7101A78084 = 0x54454D50;
    g_7101A78088 = 0;
    g_7101A7808C = 0x41435456;
    g_7101A78090 = 0x49435456;
    g_7101A78094 = 0;
    g_7101A78098 = 0x41435456;
    g_7101A7809C = 0x49435456;
    g_7101A780A0 = 0x5844454C;
    g_7101A780A4 = 0x4C414354;
    g_7101A780A8 = 0x54414354;
    g_7101A780AC = 0x41434D50;
    g_7101A780B0 = 0x49434D50;
    g_7101A780B4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A780BC.f_0 = 0xF1735348;
    g_7101A780BC.f_4 = 0;
    g_7101A780BC.f_C = 0;
    g_7101A780D0.f_0 = 0x8E3F9FA5;
    g_7101A780D0.f_4 = 0;
    g_7101A780D0.f_C = 0;
    g_7101A780E4.f_0 = 0x12D934F4;
    g_7101A780E4.f_4 = 0;
    g_7101A780E4.f_C = 0;
    g_7101A780F8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A78100.f_0 = 0x69D08E75;
    g_7101A78100.f_4 = 0;
    g_7101A78100.f_C = 0;
    g_7101A78118 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A78128 = 0;
    g_7101A79D4C = RegisterLocalType(0x6590A665, (const void*)&F_71009A6C70,
                                     (const void*)&F_71009C8FC0);  // hot
}
