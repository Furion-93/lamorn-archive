// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019AB1A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019AB1B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019AB1CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019AB1A4 g_71019AB1A4;  // 0x71019AB1A4
extern Obj_71019AB1B8 g_71019AB1B8;  // 0x71019AB1B8
extern Obj_71019AB1CC g_71019AB1CC;  // 0x71019AB1CC
extern u64a4 g_71019AB1E0;  // 0x71019AB1E0
extern u32 g_71019AB168;  // 0x71019AB168
extern u32 g_71019AB16C;  // 0x71019AB16C
extern u32 g_71019AB170;  // 0x71019AB170
extern u32 g_71019AB174;  // 0x71019AB174
extern u32 g_71019AB178;  // 0x71019AB178
extern u32 g_71019AB17C;  // 0x71019AB17C
extern u32 g_71019AB180;  // 0x71019AB180
extern u32 g_71019AB184;  // 0x71019AB184
extern u32 g_71019AB188;  // 0x71019AB188
extern u32 g_71019AB18C;  // 0x71019AB18C
extern u32 g_71019AB190;  // 0x71019AB190
extern u32 g_71019AB194;  // 0x71019AB194
extern u32 g_71019AB198;  // 0x71019AB198
extern u32 g_71019AB19C;  // 0x71019AB19C
extern u32 g_71019AB1A0;  // 0x71019AB1A0
extern bool g_71019AB1E8;  // 0x71019AB1E8
void F_7101172370(void*) __asm__("Fn_7101172370");
void F_7101172410(void*) __asm__("Fn_7101172410");

// 0x7101172C00
void Init_01172C00() {
    g_71019AB168 = 0;
    g_71019AB16C = 0x54484B41;
    g_71019AB170 = 0x434F4D50;
    g_71019AB174 = 0x54454D50;
    g_71019AB178 = 0;
    g_71019AB17C = 0x41435456;
    g_71019AB180 = 0x49435456;
    g_71019AB184 = 0;
    g_71019AB188 = 0x41435456;
    g_71019AB18C = 0x49435456;
    g_71019AB190 = 0x5844454C;
    g_71019AB194 = 0x4C414354;
    g_71019AB198 = 0x54414354;
    g_71019AB19C = 0x41434D50;
    g_71019AB1A0 = 0x49434D50;
    g_71019AB1A4.f_0 = 0xF1735348;
    g_71019AB1A4.f_4 = 0;
    g_71019AB1A4.f_C = 0;
    g_71019AB1B8.f_0 = 0x8E3F9FA5;
    g_71019AB1B8.f_4 = 0;
    g_71019AB1B8.f_C = 0;
    g_71019AB1CC.f_0 = 0x12D934F4;
    g_71019AB1CC.f_4 = 0;
    g_71019AB1CC.f_C = 0;
    g_71019AB1E0 = 0xFFFFFFFFFFFFFFFF;
    g_71019AB1E8 = RegisterType(0xCAF7EBCA, (const void*)&F_7101172370,
                                (const void*)&F_7101172410);  // hot
}
