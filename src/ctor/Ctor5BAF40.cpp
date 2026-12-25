// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Result Fn_710055147C(void*, void*) __asm__("Fn_710055147C");

struct Obj5BAF40 {
    u8 mPad0[0xAC];
    u32 mUnkAC;  // 0xAC
};

struct Ret5BAF40 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret5BAF40 Fn_71005BAF40(Obj5BAF40* self, u8* a1) __asm__("Fn_71005BAF40");

// 0x71005BAF40
Ret5BAF40 Fn_71005BAF40(Obj5BAF40* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    Ret5BAF40 ret;
    u32 v0 = self->mUnkAC;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0x120);
    u32 m37;
    if ((u32)(v4 + 0x1u) == 0) {
        m37 = 0x0;  // cold
    } else {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        u32 m31;
        if (v5 == 0) {
            m31 = 0x0;  // cold
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            u32 m25;
            if (v6 != v4) {
                m25 = 0x0;  // cold
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t6 = (u32)(v7 & 0x6u);
                u32 m19;
                if (t6 != 0x2u) {
                    m19 = 0x0;  // cold
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x20);
                    u32 m13;
                    if (v8 == 0) {
                        m13 = 0x0;  // cold
                    } else {
                        u32 v9 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t7 = (u32)(v9 & 0xF8u);
                        u32 m8;
                        if (t7 != 0xD8u) {
                            m8 = 0x0;  // cold
                        } else {
                            new ((frame + 0x0)) Result(Fn_710055147C(self, a1));
                            u64 v10 = At<u64>((void*)v8, 0x38);
                            f32 v11 = At<f32>(frame, 0xC);
                            f32 v12 = At<f32>(frame, 0x1C);
                            f32 v13 = At<f32>(frame, 0x2C);
                            f32 v14 = At<f32>((void*)v10, 0x3C);
                            f32 v15 = At<f32>((void*)v10, 0x40);
                            f32 t8 = v15 - v12;
                            f32 v16 = At<f32>((void*)v10, 0x44);
                            f32 t9 = v14 - v11;
                            f32 t10 = v16 - v13;
                            f32 t11 = t9 * t9;
                            f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
                            f32 t13 = __builtin_elementwise_fma(t10, t10, t12);
                            f32 m0;
                            if (!(t13 > 0.0f)) {
                                m0 = 0.0f;  // cold
                            } else {
                                v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v17 = At<f64>(G_71013BF2E0, 0);
                                v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t14, 0);
                                v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                f32 t24 = t13 * vgetq_lane_f32(t23, 0);
                                m0 = t24;
                            }
                            f32 v18 = At<f32>(frame, 0x8);
                            f32 t25 = m0 * v18;
                            f32 v19 = At<f32>(frame, 0x18);
                            f32 v20 = At<f32>(frame, 0x28);
                            f32 t26 = m0 * v19;
                            f32 t27 = m0 * v20;
                            f32 t28 = v11 + t25;
                            f32 t29 = v12 + t26;
                            f32 t30 = v13 + t27;
                            ret.mUnk00 = t28;
                            ret.mUnk04 = t29;
                            ret.mUnk08 = t30;
                            m8 = 0x1;
                        }
                        m13 = m8;
                    }
                    m19 = m13;
                }
                m25 = m19;
            }
            m31 = m25;
        }
        m37 = m31;
    }
    ret.mUnk0C = (u8)m37;
    return ret;
}
