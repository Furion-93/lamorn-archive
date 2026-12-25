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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_7100193D20(void*) __asm__("Fn_7100193D20");
Floats3f Fn_7100194108(u64, void*, u64) __asm__("Fn_7100194108");

struct ObjCAEE4C {
    u8 mData[1];
};

f32 GetCAEE4C(ObjCAEE4C* self, u8* a1);

// 0x7100CAEE4C
f32 GetCAEE4C(ObjCAEE4C* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0x0);
    if ((u32)(v0 + 0x1u) == 0) {
        return 100.0f;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)(u64)self + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        f32 m25;
        u64 m29;
        if (v1 == 0) {
            m25 = 100.0f;
            m29 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            f32 m19;
            u64 m23;
            if (v2 != v0) {
                m19 = 100.0f;
                m23 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                f32 m13;
                u64 m17;
                if (t3 != 0x2u) {
                    m13 = 100.0f;
                    m17 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    f32 m7;
                    u64 m11;
                    if ((u32)r0 != 0x3254E042u) {
                        m7 = 100.0f;
                        m11 = r0;
                    } else {
                        new ((frame + 0x0)) Result(Fn_7100193D20(self));
                        Floats3f r2 = Fn_7100194108(v1, self, 0xFFFFFFFF);
                        f32 v6 = At<f32>(frame, 0xC);
                        f32 t4 = r2.f0 - v6;
                        f32 v7 = At<f32>(frame, 0x1C);
                        f32 v8 = At<f32>(frame, 0x2C);
                        f32 t5 = r2.f1 - v7;
                        f32 t6 = r2.f2 - v8;
                        f32 t7 = t4 * t4;
                        f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
                        f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
                        f32 m0;
                        if (!(t9 > 0.0f)) {
                            m0 = 0.0f;
                        } else {
                            v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v9 = G_71013BF2E0;
                            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t10, 0);
                            v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                            v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                            f32 t20 = t9 * vgetq_lane_f32(t19, 0);
                            m0 = t20;
                        }
                        f32 t21 = __builtin_fabsf(m0);
                        f32 v10 = G_71013BEEAC;
                        f32 m5;
                        if (t21 < v10) {
                            m5 = 100.0f;
                        } else {
                            u64 v11 = At<u64>((void*)v1, 0x30);
                            f32 v12 = At<f32>((void*)v11, 0x4C);
                            f32 t22 = v12 + v12;
                            f32 t23 = t22 / m0;
                            f32 m4;
                            if (t23 < 100.0f) {
                                m4 = t23;
                            } else {
                                m4 = 100.0f;
                            }
                            m5 = m4;
                        }
                        m7 = m5;
                        m11 = 0x0;
                    }
                    m13 = m7;
                    m17 = m11;
                }
                m19 = m13;
                m23 = m17;
            }
            m25 = m19;
            m29 = m23;
        }
        return m25;
    }
}
