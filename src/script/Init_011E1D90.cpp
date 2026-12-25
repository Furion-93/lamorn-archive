// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C8E9C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C8EB0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C8EC4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019C8E8C;  // 0x71019C8E8C
extern u64a4 g_71019C8E94;  // 0x71019C8E94
extern Obj_71019C8E9C g_71019C8E9C;  // 0x71019C8E9C
extern Obj_71019C8EB0 g_71019C8EB0;  // 0x71019C8EB0
extern Obj_71019C8EC4 g_71019C8EC4;  // 0x71019C8EC4
extern Guid g_71019C8ED8;  // 0x71019C8ED8
extern f32 g_71019C8E48;  // 0x71019C8E48
extern f32 g_71019C8E4C;  // 0x71019C8E4C
extern u32 g_71019C8E50;  // 0x71019C8E50
extern u32 g_71019C8E54;  // 0x71019C8E54
extern u32 g_71019C8E58;  // 0x71019C8E58
extern u32 g_71019C8E5C;  // 0x71019C8E5C
extern u32 g_71019C8E60;  // 0x71019C8E60
extern u32 g_71019C8E64;  // 0x71019C8E64
extern u32 g_71019C8E68;  // 0x71019C8E68
extern u32 g_71019C8E6C;  // 0x71019C8E6C
extern u32 g_71019C8E70;  // 0x71019C8E70
extern u32 g_71019C8E74;  // 0x71019C8E74
extern u32 g_71019C8E78;  // 0x71019C8E78
extern u32 g_71019C8E7C;  // 0x71019C8E7C
extern u32 g_71019C8E80;  // 0x71019C8E80
extern u32 g_71019C8E84;  // 0x71019C8E84
extern u32 g_71019C8E88;  // 0x71019C8E88
extern u32 g_71019C8EE8;  // 0x71019C8EE8

void Init_011E1D90() {  // 0x71011E1D90
    g_71019C8E48 = 0.1745329201221466f;
    g_71019C8E4C = 0.0872664600610733f;
    g_71019C8E50 = 0;
    g_71019C8E54 = 0x54484B41;
    g_71019C8E58 = 0x434F4D50;
    g_71019C8E5C = 0x54454D50;
    g_71019C8E60 = 0;
    g_71019C8E64 = 0x41435456;
    g_71019C8E68 = 0x49435456;
    g_71019C8E6C = 0;
    g_71019C8E70 = 0x41435456;
    g_71019C8E74 = 0x49435456;
    g_71019C8E78 = 0x5844454C;
    g_71019C8E7C = 0x4C414354;
    g_71019C8E80 = 0x54414354;
    g_71019C8E84 = 0x41434D50;
    g_71019C8E88 = 0x49434D50;
    g_71019C8E8C = 0xFFFFFFFFFFFFFFFF;
    g_71019C8E94 = 0xFFFFFFFFFFFFFFFF;
    g_71019C8E9C.f_0 = 0xF1735348;
    g_71019C8E9C.f_4 = 0;
    g_71019C8E9C.f_C = 0;
    g_71019C8EB0.f_0 = 0x8E3F9FA5;
    g_71019C8EB0.f_4 = 0;
    g_71019C8EB0.f_C = 0;
    g_71019C8EC4.f_0 = 0x12D934F4;
    g_71019C8EC4.f_4 = 0;
    g_71019C8EC4.f_C = 0;
    g_71019C8ED8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019C8EE8 = 0;
}
