// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result CameraA(void*) __asm__("Fn_7100193D20");
Floats3f TargetPointA(u64, void*, u64) __asm__("Fn_7100194108");

struct ObjCAEE4C;

f32 GetCAEE4C(ObjCAEE4C* self, u8* a1);

// 0x7100CAEE4C
f32 GetCAEE4C(ObjCAEE4C* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0);
    if ((u32)(v0 + 1) == 0) {
        return 100.0f;  // cold
    }
    u8* t1 = (u8*)((u64)((u64)self + (((u64)v0 & 0x1FFFFull) << 4)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    f32 m25;
    u64 m29;
    if (v1 == 0) {
        m25 = 100.0f;
        m29 = (u64)self;
    } else {
        u32 v2 = At<u32>(v1, 0x18);
        f32 m19;
        u64 m23;
        if (v2 != v0) {
            m19 = 100.0f;
            m23 = (u64)self;
        } else {
            u32 t3 = At<u8>(v1, 0x1C) & 6;
            f32 m13;
            u64 m17;
            if (t3 != 2) {
                m13 = 100.0f;
                m17 = (u64)self;
            } else {
                u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                f32 m7;
                u64 m11;
                if ((u32)r0 != 0x3254E042u) {
                    m7 = 100.0f;
                    m11 = r0;
                } else {
                    new (frame) Result(CameraA(self));
                    Floats3f r2 = TargetPointA(v1, self, 0xFFFFFFFF);
                    f32 t4 = r2.f0 - At<f32>(frame, 0xC);
                    f32 t5 = r2.f1 - At<f32>(frame, 0x1C);
                    f32 t6 = r2.f2 - At<f32>(frame, 0x2C);
                    f32 t9 = __builtin_elementwise_fma(t6, t6, __builtin_elementwise_fma(t5, t5, t4 * t4));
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
                        m0 = t9 * vgetq_lane_f32(t19, 0);
                    }
                    f32 m5;
                    if (__builtin_fabsf(m0) < G_71013BEEAC) {
                        m5 = 100.0f;
                    } else {
                        f32 v12 = At<f32>(At<u8*>(v1, 0x30), 0x4C);
                        f32 t23 = (v12 + v12) / m0;
                        f32 m4 = t23 < 100.0f ? t23 : 100.0f;
                        m5 = m4;
                    }
                    m7 = m5;
                    m11 = 0;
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
