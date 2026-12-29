// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

struct Floats3 {
    f32 v[3];
};

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100F31B5C(void*, void*, u64, u64) __asm__("Fn_7100F31B5C");
Floats3f Mtx34MulPoint(u64, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct ObjF31A5C {
    u8 mPad00[0xA4];
    f32 mUnkA4;  // 0xA4
    f64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8];
    f32 mUnkBC;  // 0xBC
    f64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x14];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

u64 InitF31A5C(ObjF31A5C* self, u8* a1, u64 a2, u64 a3);

// 0x7100F31A5C
u64 InitF31A5C(ObjF31A5C* self, u8* a1, u64 a2, u64 a3) {
    u64 item;
    u64 item2;
    float32x4_t value;
    u64 fieldE0 = (s64)(s32)self->mUnkE0;
    asm volatile("" : : : "memory");
    u64 constant = 0xF0;
    asm("" : "+r"(constant));
    asm volatile("" : : : "memory");
    u64 fieldE8 = self->mUnkE8;
    u64 made = fieldE0 - 1;
    u64 made2 = made * constant;
    u32 inner = At<u32>((fieldE8 + made2), 0);
    if (inner <= 12) {
        u64 inner2 = fieldE8 + made * 0xF0;
        Floats3 made3 = __builtin_bit_cast(Floats3, Mtx34MulPoint(inner2 + 32, a1));
        f32 made4 = made3.v[0];
        f32 made5 = made3.v[1];
        f32 made6 = made3.v[2];
        item = (u64)((u8*)self + 168);
        item2 = 8 + item;
        float32x2_t made7 = vcreate_f32((u64)At<u32>(item2, 0));
        float32x4_t made8 = vcombine_f32(At<float32x2_t>(item, 0), made7);
        float32x4_t made9 = vdupq_n_f32(0.0f);
        float32x4_t made10 = vsetq_lane_f32(made4, made9, 0);
        float32x4_t made11 = vsetq_lane_f32(made5, made10, 1);
        float32x4_t made12 = vsetq_lane_f32(made6, made11, 2);
        float32x4_t held = At<float32x4_t>(item, -0xC);
        float32x4_t made13 = vminq_f32(held, made12);
        At<float32x2_t>(item, -0xC) = vget_low_f32(made13);
        float32x4_t held2 = made12;
        value = vmaxq_f32(made8, held2);
        asm volatile("" : : : "memory");
        At<f32>(item - 4, 0) = vgetq_lane_f32(made13, 2);
    } else {
        item = (u64)((u8*)self + 192);
        float32x2_t first = At<float32x2_t>(item, 0);
        item2 = item + 8;
        float32x2_t made14 = vcreate_f32((u64)At<u32>(item2, 0));
        float32x2_t made15 = vcreate_f32((u64)At<u32>(a1, 8));
        u64 made16 = item - 4;
        asm volatile("" : "+r"(made16));
        float32x4_t made17 = vcombine_f32(first, made14);
        float32x4_t made18 = vcombine_f32(At<float32x2_t>(a1, 0), made15);
        float32x4_t valueC = At<float32x4_t>(item, -0xC);
        float32x4_t held3 = made18;
        asm volatile("" : "+w"(held3));
        value = vmaxq_f32(made17, held3);
        float32x4_t held4 = valueC;
        float32x4_t made19 = vminq_f32(held4, made18);
        At<float32x2_t>(item, -0xC) = vget_low_f32(made19);
        At<f32>(made16, 0) = vgetq_lane_f32(made19, 2);
        asm("" : : "r"(made16));
    }
    At<float32x2_t>(item, 0) = vget_low_f32(value);
    At<f32>(item2, 0) = vgetq_lane_f32(value, 2);
    return Fn_7100F31B5C((u8*)self + 0xD0, a1, a2, a3);
}
