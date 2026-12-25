// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
void Fn_71006C0CCC(void*, u64, f32) __asm__("Fn_71006C0CCC");
u64 Fn_71006C0D84(void*, u64, f32) __asm__("Fn_71006C0D84");
Floats3f Fn_AttachPoint571368(void*, u64, f32, f32, f32, f32) __asm__("_Z17AttachPoint571368RK8Xf571368i") NOCAPTURE;
Result Fn_LinkedMatrix6DE460(u64, u64) __asm__("_Z18LinkedMatrix6DE460P11EntityWorldj") NOCAPTURE;

struct Obj6C0BD0 {
    u8 mPad0[0x104];
    u32 mUnk104;  // 0x104
    u8 mPad108[0x8];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x128];
    f32 mUnk23C;  // 0x23C
    f32 mUnk240;  // 0x240
    f32 mUnk244;  // 0x244
};

u64 Get6C0BD0(Obj6C0BD0* self, u64 a1);

// 0x71006C0BD0
u64 Get6C0BD0(Obj6C0BD0* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk104;
    new ((frame + 0x0)) Result(Fn_LinkedMatrix6DE460(a1, (u64)v0));
    u32 v1 = self->mUnk110;
    Floats3f r1 = Fn_AttachPoint571368((frame + 0x0), (u64)v1, 0.0f, 0.0f, 0.0f, 0.0f);
    f32 v2 = self->mUnk23C;
    f32 t0 = r1.f0 - v2;
    f32 v3 = self->mUnk240;
    f32 t1 = r1.f1 - v3;
    f32 v4 = self->mUnk244;
    f32 t2 = t0 * t0;
    f32 t3 = r1.f2 - v4;
    f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
    f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
    f32 m0;
    if (!(t5 > 0.0f)) {
        m0 = 0.0f;
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v5 = At<f64>(G_71013BF2E0, 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t14)), vdup_n_f32(0));
        f32 t16 = t5 * vgetq_lane_f32(t15, 0);
        m0 = t16;
    }
    f32 t17 = m0 / -30.0f;
    f32 t18 = t17 + 1.0f;
    f32 t19 = 0.0f - t18;
    f32 t20 = (t19 >= 0.0f) ? 0.0f : t18;
    f32 t21 = t20 + -1.0f;
    f32 t22 = (t21 >= 0.0f) ? 1.0f : t20;
    Fn_71006C0CCC(self, a1, t22);
    return Fn_71006C0D84(self, a1, t22);
}
