// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Floats4f Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
Result Fn_710091DE28(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_710091DE28");

struct Obj91DB18 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x2C];
    u64 mUnkB0;  // 0xB0
};

void Fn_710091DB18(Obj91DB18* self, u64 a1) __asm__("Fn_710091DB18");

// 0x710091DB18
void Fn_710091DB18(Obj91DB18* self, u64 a1) {
    alignas(4) u8 loc4[0xFC];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    u64 v2 = At<u64>((void*)v1, 0x38);
    Floats4f r0 = Fn_710033B5A0((u8*)v0 + 0x8, v1, (u8*)v2 + 0x30, (u8*)self + 0x80);
    u64 v3 = self->mUnk30;
    u32 v4 = (u32)At<u8>((void*)v3, 0x132);
    if (v4 != 0) {
        new ((loc4 + 0x0)) Result(Fn_710091DE28(self, a1, G_71013C0168, r0.f0, r0.f1, r0.f2, r0.f3));
        f32 v5 = At<f32>(loc4, 0x98);
        f32 v6 = At<f32>(loc4, 0x9C);
        f32 t0 = v5 * v5;
        f32 v7 = At<f32>(loc4, 0xA0);
        f32 t1 = __builtin_elementwise_fma(v6, v6, t0);
        f32 t2 = __builtin_elementwise_fma(v7, v7, t1);
        v4f m0;
        v4f m1;
        f32 m2;
        if (!(t2 > 0.0f)) {
            m0 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);  // cold
            m1 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);  // cold
            m2 = 0.0f;  // cold
        } else {
            v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v8 = G_71013BF2E0;
            v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
            v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
            f32 t13 = t2 * vgetq_lane_f32(t12, 0);
            m0 = t12;
            m1 = t9;
            m2 = t13;
        }
        u32 v9 = self->mUnk80;
        if (!(v9 == 0)) {
            u64 v10 = self->mUnkB0;
            u32 t14 = (u32)(v9 - 0x1u);
            u64 t15 = (u64)((u64)((s64)(u64)((u64)t14 << 32) >> 32) << 4);
            u64 t16 = (u64)((u8*)v10) + t15;
            u64 v11 = At<u64>((void*)t16, 0x0);
            if (!(v11 == 0)) {
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x10);
                u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32))v13)(v11, t2, vgetq_lane_f32(m0, 0), vgetq_lane_f32(m1, 0), JUNK_S(3));
                if (!((u32)r2 != 0x6EDE23E6u)) {
                    At<f32>((void*)v11, 0x24) = m2;
                }
            }
        }
    }
}
