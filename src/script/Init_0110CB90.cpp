// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F1A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F1B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F1CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F1E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198F1A4 g_710198F1A4;  // 0x710198F1A4
extern Obj_710198F1B8 g_710198F1B8;  // 0x710198F1B8
extern Obj_710198F1CC g_710198F1CC;  // 0x710198F1CC
extern u64a4 g_710198F1E0;  // 0x710198F1E0
extern Obj_710198F1E8 g_710198F1E8;  // 0x710198F1E8
extern u32 g_710198F168;  // 0x710198F168
extern u32 g_710198F16C;  // 0x710198F16C
extern u32 g_710198F170;  // 0x710198F170
extern u32 g_710198F174;  // 0x710198F174
extern u32 g_710198F178;  // 0x710198F178
extern u32 g_710198F17C;  // 0x710198F17C
extern u32 g_710198F180;  // 0x710198F180
extern u32 g_710198F184;  // 0x710198F184
extern u32 g_710198F188;  // 0x710198F188
extern u32 g_710198F18C;  // 0x710198F18C
extern u32 g_710198F190;  // 0x710198F190
extern u32 g_710198F194;  // 0x710198F194
extern u32 g_710198F198;  // 0x710198F198
extern u32 g_710198F19C;  // 0x710198F19C
extern u32 g_710198F1A0;  // 0x710198F1A0
extern bool g_710198F1FC;  // 0x710198F1FC
void F_710110BB10(void*) __asm__("Fn_710110BB10");
void F_710110BBB0(void*) __asm__("Fn_710110BBB0");

// 0x710110CB90
void Init_0110CB90() {
    g_710198F168 = 0;
    g_710198F16C = 0x54484B41;
    g_710198F170 = 0x434F4D50;
    g_710198F174 = 0x54454D50;
    g_710198F178 = 0;
    g_710198F17C = 0x41435456;
    g_710198F180 = 0x49435456;
    g_710198F184 = 0;
    g_710198F188 = 0x41435456;
    g_710198F18C = 0x49435456;
    g_710198F190 = 0x5844454C;
    g_710198F194 = 0x4C414354;
    g_710198F198 = 0x54414354;
    g_710198F19C = 0x41434D50;
    g_710198F1A0 = 0x49434D50;
    g_710198F1A4.f_0 = 0xF1735348;
    g_710198F1A4.f_4 = 0;
    g_710198F1A4.f_C = 0;
    g_710198F1B8.f_0 = 0x8E3F9FA5;
    g_710198F1B8.f_4 = 0;
    g_710198F1B8.f_C = 0;
    g_710198F1CC.f_0 = 0x12D934F4;
    g_710198F1CC.f_4 = 0;
    g_710198F1CC.f_C = 0;
    g_710198F1E0 = 0xFFFFFFFFFFFFFFFF;
    g_710198F1E8.f_0 = 0x69D08E75;
    g_710198F1E8.f_4 = 0;
    g_710198F1E8.f_C = 0;
    g_710198F1FC = RegisterType(0xAEC4C18B, (const void*)&F_710110BB10,
                                (const void*)&F_710110BBB0);  // hot
}
