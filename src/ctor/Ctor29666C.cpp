// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_7100099058(u64, void*) __asm__("Fn_7100099058") NOCAPTURE;
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_Init296AA0(void*, u64, u64, f32) __asm__("_Z10Init296AA0P9Obj296AA0mPhf");

struct Obj29666C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xAC];
    f32 mUnkB0;  // 0xB0
    u8 mPadB4[0xC];
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0xC];
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    u8 mPadE4[0x8];
    f32 mUnkEC;  // 0xEC
    u8 mPadF0[0x50];
    u8 mUnk140;  // 0x140
};

u64 Init29666C(Obj29666C* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0);

// 0x710029666C
u64 Init29666C(Obj29666C* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk140;
    f32 m5;
    if (v0 == 0) {
        f32 v1 = At<f32>(a4, 0x0);  // cold
        f32 v2 = At<f32>(a4, 0x4);  // cold
        f32 t0 = v1 * v1;  // cold
        f32 t1 = __builtin_elementwise_fma(v2, v2, t0);  // cold
        f32 v3 = At<f32>(a4, 0x8);  // cold
        f32 t2 = __builtin_elementwise_fma(v3, v3, t1);  // cold
        f32 m0;  // cold
        if (!(t2 > 0.0f)) {  // cold
            m0 = 0.0f;  // cold
        } else {
            v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
            f64 v4 = At<f64>(G_71013BF2E0, 0);  // warm 1
            v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);  // warm 1
            v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
            v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));  // warm 1
            v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));  // warm 1
            v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));  // warm 1
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));  // warm 1
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));  // warm 1
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));  // warm 1
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));  // warm 1
            f32 t13 = t2 * vgetq_lane_f32(t12, 0);  // warm 1
            m0 = t13;  // warm 1
        }
        m5 = m0;  // warm 2
    } else {
        f32 v5 = self->mUnkC0;
        f32 v6 = self->mUnkB0;
        f32 v7 = self->mUnkD0;
        f32 v8 = At<f32>(a4, 0x0);
        f32 v9 = At<f32>(a4, 0x4);
        f32 t14 = v5 * v9;
        f32 v10 = At<f32>(a4, 0x8);
        f32 t15 = __builtin_elementwise_fma(v8, v6, t14);
        f32 t16 = __builtin_elementwise_fma(v10, v7, t15);
        m5 = t16;
    }
    self->mUnkE0 = m5;
    u64 v11 = At<u64>(a1, 0x6F02B8);
    u64 m18;
    if (v11 == 0) {
        Fn_710017316C(a1);  // warm 3
        u64 v12 = At<u64>(a1, 0x6F02B8);  // warm 3
        m18 = v12;  // warm 3
    } else {
        m18 = v11;
    }
    u32 v13 = self->mUnk00;
    f32 m27;
    if ((u32)(v13 + 0x1u) == 0) {
        m27 = 0.0f;
    } else {
        u64 t17 = (u64)((u64)v13 & 0x7FFull);
        u64 t18 = (u64)&((u64*)(m18))[t17];
        u64 v14 = At<u64>((void*)t18, 0x10);
        f32 m25;
        if (v14 == 0) {
            m25 = 0.0f;
        } else {
            u32 v15 = At<u32>((void*)v14, 0x0);
            f32 m23;
            if (v15 != v13) {
                m23 = 0.0f;
            } else {
                u64 v16 = At<u64>((void*)v14, 0x168);
                f32 m22;
                if (v16 == 0) {
                    m22 = 0.0f;
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x20);
                    u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v18)(v16, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    f32 m21;
                    if ((u32)r1 != 0x5u) {
                        f32 m20;  // warm 4
                        if ((u32)r1 != 0x7u) {  // warm 4
                            f32 m19;  // warm 4
                            if ((u32)r1 != 0x8u) {  // warm 4
                                m19 = 0.0f;  // warm 4
                            } else {
                                new ((frame + 0x0)) Result(Fn_7100099058(v16, G_71013C0168));  // warm 5
                                f32 v19 = At<f32>(frame, 0x1C);  // warm 5
                                m19 = v19;  // warm 5
                            }
                            m20 = m19;  // warm 6
                        } else {
                            f32 v20 = At<f32>((void*)v16, 0x3C);  // warm 7
                            m20 = v20;  // warm 7
                        }
                        m21 = m20;  // warm 8
                    } else {
                        f32 v21 = At<f32>((void*)v16, 0x30);
                        m21 = v21;
                    }
                    m22 = m21;
                }
                m23 = m22;
            }
            m25 = m23;
        }
        m27 = m25;
    }
    f32 t19 = __builtin_fabsf(m27);
    f32 v22 = At<f32>(G_71013BEEAC, 0);
    f32 m31;
    if (t19 < v22) {
        m31 = 0.0f;
    } else {
        f32 v23 = self->mUnkEC;
        f32 v24 = self->mUnkE0;
        f32 t20 = v23 * v24;
        f32 t21 = t20 / m27;
        m31 = t21;
    }
    self->mUnkDC = m31;
    return Fn_Init296AA0(self, 0x0, a3, f0);
}
