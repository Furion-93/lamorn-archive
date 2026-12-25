// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_71019C343C __asm__("g_71019C343C");
extern u32 G_71019C3450 __asm__("g_71019C3450");
extern u32 G_71019C3464 __asm__("g_71019C3464");

struct Obj478614 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x328];
    u32 mUnk360;  // 0x360
    u8 mPad364[0x91C];
    u64 mUnkC80;  // 0xC80
};

u32 Fn_7100478614(Obj478614* self, u8* a1) __asm__("Fn_7100478614");

// 0x7100478614
u32 Fn_7100478614(Obj478614* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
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
    bool m106;
    bool m100;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (!ent0) {
        m100 = 0x1;
    } else {
        bool m94;
        bool m88;
        bool m82;
        bool m76;
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)(a1) + 0x6F02B8ull;
        u64 v14 = At<u64>((void*)t12, 0x0);
        bool m69;
        if (v14 == 0) {
            m69 = 0x1;
        } else {
            u32 v15 = At<u32>((void*)v7, 0x140);
            bool m63;
            bool m57;
            u32* rec0 = FindRecord((RecordTable*)v14, v15);
            if (!rec0) {
                m57 = 0x1;
            } else {
                bool m50;
                u64 v16 = (u64)rec0;
                f32 v18 = At<f32>((void*)v16, 0x84);
                f32 v19 = At<f32>((void*)v16, 0x88);
                f32 t15 = v18 * v18;
                f32 t16 = __builtin_elementwise_fma(v19, v19, t15);
                f32 v20 = At<f32>((void*)v16, 0x8C);
                f32 t17 = __builtin_elementwise_fma(v20, v20, t16);
                f32 m15;
                if (!(t17 > 0.0f)) {
                    m15 = 0.0f;
                } else {
                    v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v21 = G_71013BF2E0;
                    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t18, 0);
                    v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                    f32 t28 = t17 * vgetq_lane_f32(t27, 0);
                    m15 = t28;
                }
                u64 v22 = self->mUnk30;
                f32 v23 = At<f32>((void*)v22, 0xC4);
                bool m43;
                if (!(m15 >= v23)) {
                    m43 = 0x1;
                } else {
                    u64 v24 = (u64)(s32)self->mUnk360;
                    bool m37;
                    if ((u32)v24 == 0) {
                        m37 = 0x0;
                    } else {
                        u64 v25 = self->mUnkC80;
                        u32 v26 = G_71019C343C;
                        u64 t29 = (u64)(v24 + (v24 << 3));
                        u32 v27 = G_71019C3464;
                        f32 v28 = G_71013BE978;
                        u64 v29 = self->mUnk20;
                        u64 t30 = (u64)(t29 << 4);
                        bool t31 = (v26 == v27);
                        bool m31;
                        bool m30;
                        u64 l2 = t30;
                        u64 l3 = (u64)(u64)(u8*)v25 + 0x48;
                        bool l4 = 0x0;
                        bool l5 = 0x0;
                        for (;;) {
                            void* m20;
                            if (v29 != 0) {
                                m20 = (u8*)v29 + 0x18;
                            } else {
                                m20 = G_71013CE3C0;
                            }
                            u32 v30 = At<u32>((void*)l3, -0x14);
                            u32 v31 = At<u32>((void*)m20, 0x0);
                            u64 t32 = (u64)((v30 == v31) ? (u64)(u64)((u8*)l3 - 0x48) : l3);
                            u32 v32 = At<u32>((void*)t32, 0x1C);
                            bool m24;
                            bool m25;
                            if (v32 != v26) {
                                u32 v33 = G_71019C3450;
                                bool t33 = (v32 == v27);
                                bool m21;
                                if ((v32 != v27) ? v32 != v33 : 0) {
                                    f32 v34 = At<f32>((void*)t32, 0xC);
                                    bool t34 = (v34 > v28);
                                    m21 = t34;
                                } else {
                                    m21 = 0x0;
                                }
                                bool t35 = m21 | l5;
                                bool m23;
                                if ((v32 != v27) ? v32 == v33 : 1) {
                                    m23 = t33;
                                } else {
                                    f32 v35 = At<f32>((void*)t32, 0xC);
                                    bool m22;
                                    if (!(v35 <= v28)) {
                                        m22 = 0x0;
                                    } else {
                                        f32 v36 = G_71013BE8B0;
                                        bool t36 = (v35 >= v36);
                                        m22 = t36;
                                    }
                                    m23 = m22;
                                }
                                m24 = m23;
                                m25 = t35;
                            } else {
                                m24 = t31;
                                m25 = 0x1;
                            }
                            bool t37 = m24 | l4;
                            u64 t38 = (u64)(l2 - 0x90ull);
                            if (l2 != 0x90ull) {
                                u64 nl2 = t38;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x90;
                                bool nl4 = t37;
                                bool nl5 = m25;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m31 = m25;
                                m30 = t37;
                                break;
                            }
                        }
                        bool t39 = m31 & m30;
                        m37 = t39;
                    }
                    m43 = m37;
                }
                m50 = m43;
                m57 = m50;
            }
            m63 = m57;
            m69 = m63;
        }
        m76 = m69;
        m82 = m76;
        m88 = m82;
        m94 = m88;
        m100 = m94;
    }
    m106 = m100;
    u32 t40 = m106;
    return t40;
}
