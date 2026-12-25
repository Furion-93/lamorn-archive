// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710035873C(void*, void*, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");

struct ObjCC108C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitCC108C(ObjCC108C* self, u8* a1, u64 a2, f32 f0);

// 0x7100CC108C
void InitCC108C(ObjCC108C* self, u8* a1, u64 a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)(a1) + 0x6F02B8ull;
        u64 v14 = At<u64>((void*)t12, 0x0);
        if (v14 == 0) {
        } else {
            u32 v15 = At<u32>((void*)v7, 0x140);
            if ((u32)(v15 + 0x1u) == 0) {
            } else {
                u64 t13 = (u64)((u64)v15 & 0x7FFull);
                u64 t14 = (u64)&((u64*)(v14))[t13];
                u64 v16 = At<u64>((void*)t14, 0x10);
                if (v16 == 0) {
                } else {
                    u32 v17 = At<u32>((void*)v16, 0x0);
                    if (v17 != v15) {
                    } else {
                        u64 v18 = self->mUnk20;
                        u64 v19 = At<u64>((void*)v18, 0x38);
                        f32 v20 = At<f32>((void*)v19, 0x0);
                        u32 t15 = __builtin_bit_cast(u32, v20);
                        v4f m36;
                        f32 m35;
                        f32 m37;
                        if ((u32)(0x7F800000u & (u32)~t15) == 0) {
                            m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m35 = 0.0f;
                            m37 = 0.0f;
                        } else {
                            f32 v21 = At<f32>((void*)v19, 0x10);
                            u32 t16 = __builtin_bit_cast(u32, v21);
                            v4f m29;
                            f32 m28;
                            f32 m30;
                            if ((u32)(0x7F800000u & (u32)~t16) == 0) {
                                m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m28 = 0.0f;
                                m30 = 0.0f;
                            } else {
                                f32 v22 = At<f32>((void*)v19, 0x20);
                                u32 t17 = __builtin_bit_cast(u32, v22);
                                v4f m23;
                                f32 m22;
                                f32 m24;
                                if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                                    m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m22 = 0.0f;
                                    m24 = 0.0f;
                                } else {
                                    f32 t18 = v21 * v21;
                                    f32 t19 = __builtin_elementwise_fma(v20, v20, t18);
                                    f32 v23 = G_71013BE960;
                                    f32 t20 = __builtin_elementwise_fma(v22, v22, t19);
                                    v4f m18;
                                    f32 m17;
                                    f32 m19;
                                    if (!(t20 >= v23)) {
                                        m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m17 = 0.0f;
                                        m19 = 0.0f;
                                    } else {
                                        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v21, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v20, vdupq_n_f32(0), 0), 1);
                                        f64 t22 = __builtin_bit_cast(f64, (u64)t17);
                                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                        v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t21), 1));
                                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
                                        v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                        v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                                        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                                        v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                                        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                                        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                                        v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                                        v4f t35 = vmulxq_laneq_f32(t24, t34, 0);
                                        f32 t36 = vgetq_lane_f32(t35, 2);
                                        f32 t37 = vgetq_lane_f32(t35, 1);
                                        m18 = t35;
                                        m17 = t37;
                                        m19 = t36;
                                    }
                                    m23 = m18;
                                    m22 = m17;
                                    m24 = m19;
                                }
                                m29 = m23;
                                m28 = m22;
                                m30 = m24;
                            }
                            m36 = m29;
                            m35 = m28;
                            m37 = m30;
                        }
                        u64 v24 = self->mUnk30;
                        f32 v25 = At<f32>((void*)v24, 0xDA8);
                        f32 t38 = 0.0f / v25;
                        f32 t39 = vgetq_lane_f32(m36, 0) * t38;
                        f32 t40 = m35 * t38;
                        f32 t41 = m37 * t38;
                        At<f32>(loc4, 0x0) = t39;
                        At<f32>(loc4, 0x4) = t40;
                        At<f32>(loc4, 0x8) = t41;
                        Fn_710035873C(self, a1, a2, G_71013BFA7C, (loc4 + 0x0), v16, 0x1, f0, 0.0f);
                    }
                }
            }
        }
    }
}
