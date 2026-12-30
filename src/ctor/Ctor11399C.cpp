// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"

struct Floats4 {
    f32 v[4];
};
f64 Fn_710138DE70(f64) __asm__("Fn_710138DE70");

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");

struct Obj11399C;

Floats3f Get11399C(Obj11399C* self);

// 0x710011399C
Floats3f Get11399C(Obj11399C* self) {
    f32 value4;
    f32 value3;
    Floats4 made = __builtin_bit_cast(Floats4, RotationToQuat113A7C(self));
    f32 made2 = made.v[0];
    f32 made3 = made.v[1];
    f32 made4 = made.v[3];
    f32 made5 = made.v[2];
    f64 copy = (f64)made2;
    f64 made6 = -1.0;
    f64 made7 = 1.0;
    f64 made8 = (made6 - copy) >= 0.0 ? made6 : copy;
    f64 inner = (made6 + made8) >= 0.0 ? made7 : made8;
    f64 made9 = Fn_710138DE70(inner);
    f64 copy2 = made9;
    f32 made10 = made3 * made3;
    f32 inner2 = made5 * made5 + made10;
    f32 value = 0.0f;
    f32 inner3 = made4 * made4 + inner2;
    f32 value2 = 0.0f;
    if (inner3 > 0.0) {
        float32x2_t made11 = vdup_n_f32(1.0f);
        float32x2_t made12 = vset_lane_f32(inner3, made11, 0);
        float32x2_t value0 = At<float32x2_t>(kRsqrtMin, 0);
        float32x2_t made13 = vmax_f32(made12, value0);
        asm volatile("" : : : "memory");
        float32x2_t made14 = vrsqrte_f32(made13);
        asm volatile("" : : : "memory");
        float32x2_t made15 = vmul_f32(made14, made14);
        asm volatile("" : : : "memory");
        asm("" : : "w"(inner3));
        float32x2_t made16 = vrsqrts_f32(made13, made15);
        float32x2_t made17 = vmul_f32(made14, made16);
        float32x2_t made18 = vmul_f32(made17, made17);
        float32x2_t made19 = vrsqrts_f32(made13, made18);
        float32x2_t made20 = vmul_f32(made17, made19);
        value = inner3 * vget_lane_f32(made20, 0);
        asm volatile("" : : : "memory");
    }
    f32 made21 = __builtin_fabsf(value);
    value3 = 0.0f;
    value4 = 0.0f;
    if (!(made21 < At<f32>(kEpsilon, 0))) {
        f64 angle = copy2;
        f32 inner4 = (f32)(angle + copy2);
        f32 made22 = inner4 / value;
        value2 = made22 * made3;
        value3 = made22 * made5;
        value4 = made4 * made22;
    }
    return Floats3f{value2, value3, value4};
}
