// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A06B30 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A06B44 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A06B58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A06B6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A08810 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A08828 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A08840 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A08858 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_7101A06B0C;  // 0x7101A06B0C
extern Guid g_7101A06B20;  // 0x7101A06B20
extern Obj_7101A06B30 g_7101A06B30;  // 0x7101A06B30
extern Obj_7101A06B44 g_7101A06B44;  // 0x7101A06B44
extern Obj_7101A06B58 g_7101A06B58;  // 0x7101A06B58
extern Obj_7101A06B6C g_7101A06B6C;  // 0x7101A06B6C
extern Guid g_7101A06B80;  // 0x7101A06B80
extern Obj_7101A08810 g_7101A08810;  // 0x7101A08810
extern Obj_7101A08828 g_7101A08828;  // 0x7101A08828
extern Obj_7101A08840 g_7101A08840;  // 0x7101A08840
extern Obj_7101A08858 g_7101A08858;  // 0x7101A08858
extern u32 g_7101A06AD0;  // 0x7101A06AD0
extern u32 g_7101A06AD4;  // 0x7101A06AD4
extern u32 g_7101A06AD8;  // 0x7101A06AD8
extern u32 g_7101A06ADC;  // 0x7101A06ADC
extern u32 g_7101A06AE0;  // 0x7101A06AE0
extern u32 g_7101A06AE4;  // 0x7101A06AE4
extern u32 g_7101A06AE8;  // 0x7101A06AE8
extern u32 g_7101A06AEC;  // 0x7101A06AEC
extern u32 g_7101A06AF0;  // 0x7101A06AF0
extern u32 g_7101A06AF4;  // 0x7101A06AF4
extern u32 g_7101A06AF8;  // 0x7101A06AF8
extern u32 g_7101A06AFC;  // 0x7101A06AFC
extern u32 g_7101A06B00;  // 0x7101A06B00
extern u32 g_7101A06B04;  // 0x7101A06B04
extern u32 g_7101A06B08;  // 0x7101A06B08
extern f32 g_7101A06B14;  // 0x7101A06B14
extern f32 g_7101A06B18;  // 0x7101A06B18
extern u32 g_7101A06B90;  // 0x7101A06B90
extern u32 g_7101A087B4;  // 0x7101A087B4
extern u32 g_7101A087B8;  // 0x7101A087B8
extern f32 g_7101A087BC;  // 0x7101A087BC
extern u32 g_7101A087C0;  // 0x7101A087C0
extern f32 g_7101A087C4;  // 0x7101A087C4
extern u32 g_7101A087C8;  // 0x7101A087C8
extern f32 g_7101A087CC;  // 0x7101A087CC
extern u32 g_7101A087D0;  // 0x7101A087D0
extern u32 g_7101A087D4;  // 0x7101A087D4
extern u32 g_7101A087D8;  // 0x7101A087D8
extern u32 g_7101A087DC;  // 0x7101A087DC
extern u32 g_7101A087E0;  // 0x7101A087E0
extern u32 g_7101A087E4;  // 0x7101A087E4
extern u32 g_7101A087E8;  // 0x7101A087E8
extern u32 g_7101A087EC;  // 0x7101A087EC
extern u32 g_7101A087F0;  // 0x7101A087F0
extern u32 g_7101A087F4;  // 0x7101A087F4
extern f32 g_7101A087F8;  // 0x7101A087F8
extern u32 g_7101A087FC;  // 0x7101A087FC
extern u32 g_7101A08800;  // 0x7101A08800
extern u32 g_7101A08804;  // 0x7101A08804
extern u32 g_7101A08808;  // 0x7101A08808
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0123EC40() {  // 0x710123EC40
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101A06AD0 = 0;
    g_7101A06AD4 = 0x54484B41;
    g_7101A06AD8 = 0x434F4D50;
    g_7101A06ADC = 0x54454D50;
    g_7101A06AE0 = 0;
    g_7101A06AE4 = 0x41435456;
    g_7101A06AE8 = 0x49435456;
    g_7101A06AEC = 0;
    g_7101A06AF0 = 0x41435456;
    g_7101A06AF4 = 0x49435456;
    g_7101A06AF8 = 0x5844454C;
    g_7101A06AFC = 0x4C414354;
    g_7101A06B00 = 0x54414354;
    g_7101A06B04 = 0x41434D50;
    g_7101A06B08 = 0x49434D50;
    g_7101A06B0C = 0xFFFFFFFFFFFFFFFF;
    g_7101A06B14 = 0.1745329201221466f;
    g_7101A06B18 = 0.0872664600610733f;
    g_7101A06B20 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A06B30.f_0 = 0xF1735348;
    g_7101A06B30.f_4 = 0;
    g_7101A06B30.f_C = 0;
    g_7101A06B44.f_0 = 0x8E3F9FA5;
    g_7101A06B44.f_4 = 0;
    g_7101A06B44.f_C = 0;
    g_7101A06B58.f_0 = 0x12D934F4;
    g_7101A06B58.f_4 = 0;
    g_7101A06B58.f_C = 0;
    g_7101A06B6C.f_0 = 0x69D08E75;
    g_7101A06B6C.f_4 = 0;
    g_7101A06B6C.f_C = 0;
    g_7101A06B80 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A06B90 = 0;
    g_7101A087B4 = 0x9651E515;
    g_7101A087B8 = 0x5873B750;
    g_7101A087BC = -143.4456787109375f;
    g_7101A087C0 = 0x141A88CD;
    g_7101A087C4 = 1.1922109479201026e-05f;
    g_7101A087C8 = 0xE56E8A87;
    g_7101A087CC = -14.866272926330566f;
    g_7101A087D0 = 0xA8DF045B;
    g_7101A087D4 = 0x55ED6196;
    g_7101A087D8 = 0x949F0A4;
    g_7101A087DC = 0xAC0B18B0;
    g_7101A087E0 = 0x2CC22137;
    g_7101A087E4 = 0xD72D72D9;
    g_7101A087E8 = 0x536749F7;
    g_7101A087EC = 0xCED1E5C;
    g_7101A087F0 = 0xDDAAF96E;
    g_7101A087F4 = 0x5F584B04;
    g_7101A087F8 = -1.1692014822983765e-06f;
    g_7101A087FC = 0x52B1D1BB;
    g_7101A08800 = 0x7198F61F;
    g_7101A08804 = 0xA042A3F0;
    g_7101A08808 = 0xE3AB01FD;
    g_7101A08810 = Obj_7101A08810{"camera_attach_jnt", 0, 0x11};
    RegisterExitHandler(F_710097F080, &g_7101A08810, &g_71017725E0);
    g_7101A08828 = Obj_7101A08828{"fps_grip_jnt", 0, 0xC};
    RegisterExitHandler(F_710097F080, &g_7101A08828, &g_71017725E0);
    g_7101A08840 = Obj_7101A08840{"vfx", 0, 3};
    RegisterExitHandler(F_710097F080, &g_7101A08840, &g_71017725E0);
    g_7101A08858 = Obj_7101A08858{"grip_jnt", 0, 8};
    RegisterExitHandler(F_710097F080, &g_7101A08858, &g_71017725E0);
}

