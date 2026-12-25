// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013BF538[] __asm__("g_71013BF538") __attribute__((aligned(8)));
extern u8 G_71019FD9E8[] __asm__("g_71019FD9E8") __attribute__((aligned(8)));
extern u8 G_71019FD9EC[] __asm__("g_71019FD9EC") __attribute__((aligned(4)));
extern u8 G_71019FD9F0[] __asm__("g_71019FD9F0") __attribute__((aligned(8)));
extern u8 G_71019FD9F4[] __asm__("g_71019FD9F4") __attribute__((aligned(4)));
extern u8 G_71019FD9F8[] __asm__("g_71019FD9F8") __attribute__((aligned(8)));
extern u8 G_71019FD9FC[] __asm__("g_71019FD9FC") __attribute__((aligned(4)));
extern u8 G_71019FDA00[] __asm__("g_71019FDA00") __attribute__((aligned(8)));
extern u8 G_71019FDA04[] __asm__("g_71019FDA04") __attribute__((aligned(4)));
extern u8 G_71019FDA08[] __asm__("g_71019FDA08") __attribute__((aligned(8)));
extern u8 G_71019FDA0C[] __asm__("g_71019FDA0C") __attribute__((aligned(4)));
extern u8 G_71019FDA10[] __asm__("g_71019FDA10") __attribute__((aligned(8)));
extern u8 G_71019FDA14[] __asm__("g_71019FDA14") __attribute__((aligned(4)));
extern u8 G_71019FDA18[] __asm__("g_71019FDA18") __attribute__((aligned(8)));
extern u8 G_71019FDA1C[] __asm__("g_71019FDA1C") __attribute__((aligned(4)));
extern u8 G_71019FDA20[] __asm__("g_71019FDA20") __attribute__((aligned(8)));
extern u8 G_71019FDA24[] __asm__("g_71019FDA24");
extern u8 G_71019FDA2C[] __asm__("g_71019FDA2C") __attribute__((aligned(4)));
extern u8 G_71019FDA40[] __asm__("g_71019FDA40") __attribute__((aligned(8)));
extern u8 G_71019FDA54[] __asm__("g_71019FDA54") __attribute__((aligned(4)));
extern u8 G_71019FDA68[] __asm__("g_71019FDA68") __attribute__((aligned(8)));
extern u8 G_71019FDA7C[] __asm__("g_71019FDA7C") __attribute__((aligned(4)));
extern u8 G_71019FDA80[] __asm__("g_71019FDA80") __attribute__((aligned(8)));
extern u8 G_71019FDA84[] __asm__("g_71019FDA84") __attribute__((aligned(4)));
extern u8 G_71019FDA88[] __asm__("g_71019FDA88") __attribute__((aligned(8)));

struct Obj1237720 {
    u8 mData[1];
};

Floats4f Init1237720(Obj1237720* self);

// 0x7101237720
Floats4f Init1237720(Obj1237720* self) {
    At<u32>(G_71019FD9E8, 0) = 0x0;
    At<u32>(G_71019FD9EC, 0) = 0x54484B41;
    At<u32>(G_71019FD9F0, 0) = 0x434F4D50;
    At<u32>(G_71019FD9F4, 0) = 0x54454D50;
    At<u32>(G_71019FD9F8, 0) = 0x0;
    At<u32>(G_71019FD9FC, 0) = 0x41435456;
    At<u32>(G_71019FDA00, 0) = 0x49435456;
    At<u32>(G_71019FDA04, 0) = 0x0;
    At<u32>(G_71019FDA08, 0) = 0x41435456;
    At<u32>(G_71019FDA0C, 0) = 0x49435456;
    At<u32>(G_71019FDA10, 0) = 0x5844454C;
    At<u32>(G_71019FDA14, 0) = 0x4C414354;
    At<u32>(G_71019FDA18, 0) = 0x54414354;
    At<u32>(G_71019FDA1C, 0) = 0x41434D50;
    At<u32>(G_71019FDA20, 0) = 0x49434D50;
    At<u64>(G_71019FDA24, 0) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(G_71019FDA2C, 0x4) = 0x0;
    At<u64>(G_71019FDA2C, 0xC) = 0x0;
    At<u32>(G_71019FDA2C, 0) = 0xF1735348;
    At<u64>(G_71019FDA40, 0xC) = 0x0;
    At<u64>(G_71019FDA40, 0x4) = 0x0;
    At<u32>(G_71019FDA40, 0) = 0x8E3F9FA5;
    At<u64>(G_71019FDA54, 0xC) = 0x0;
    At<u32>(G_71019FDA54, 0) = 0x12D934F4;
    At<u64>(G_71019FDA54, 0x4) = 0x0;
    At<u32>(G_71019FDA68, 0) = 0x69D08E75;
    At<u64>(G_71019FDA68, 0xC) = 0x0;
    At<u64>(G_71019FDA68, 0x4) = 0x0;
    At<u32>(G_71019FDA7C, 0) = 0xAA5D88D;
    At<u32>(G_71019FDA80, 0) = 0xBDF83852;
    At<u32>(G_71019FDA84, 0) = 0x4C731A9B;
    f64 v0 = At<f64>(G_71013BF538, 0);
    v4f t0 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrecps_f32(vget_low_f32(t0), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
    f32 t5 = 100.0f * vgetq_lane_f32(t4, 0);
    f32 v1 = At<f32>(G_71013BEE04, 0);
    f32 t6 = t5 * v1;
    At<f32>(G_71019FDA88, 0) = t6;
    return {t5, v1, vgetq_lane_f32(t1, 0), t6};
}
