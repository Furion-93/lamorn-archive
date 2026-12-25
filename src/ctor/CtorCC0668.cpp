// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_71002F89A4(void*, void*) __asm__("Fn_71002F89A4");
f32 Fn_71003581A0(void*, void*) __asm__("Fn_71003581A0");
Floats3f Fn_710035834C(void*, void*, void*, u64, u64, f32, f32, f32) __asm__("Fn_710035834C");
u64 Fn_710035873C(void*, void*, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_powf(f32, f32) __asm__("powf");

struct ObjCC0668 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x270];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0xCC8];
    f32 mUnkF78;  // 0xF78
};

void Fn_7100CC0668(ObjCC0668* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100CC0668");

// 0x7100CC0668
void Fn_7100CC0668(ObjCC0668* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // count 400
        u64 m0;  // count 400
        if (v1 == t0) {  // count 400
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // count 400
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // count 400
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
                    u64 nl0 = (u64)((u64)l0 + 0x4);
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
                        u64 v18 = self->mUnk2A8;
                        void* m17;
                        u64 l2 = v18;
                        for (;;) {
                            if (l2 == 0) {
                                m17 = (u8*)self + 0xF38;
                                break;
                            } else {
                                u64 v19 = At<u64>((void*)l2, 0x18);
                                u64 v20 = At<u64>((void*)l2, 0x20);
                                u64 v21 = At<u64>((void*)l2, 0x28);
                                u64 t15 = (u64)(v19 + (u64)((s64)v21 >> 1));
                                u64 m15;
                                if ((((u32)v21 >> 0) & 1) == 0) {
                                    m15 = v20;
                                } else {
                                    u64 v22 = At<u64>((void*)t15, 0x0);
                                    u64 t16 = (u64)((u8*)v22) + v20;
                                    u64 v23 = At<u64>((void*)t16, 0x0);
                                    m15 = v23;
                                }
                                u64 v24 = At<u64>((void*)l2, 0x10);
                                u64 r2 = ((u64 (*)(u64, void*))m15)(t15, a1);
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    l2 = v24;
                                    continue;
                                } else {
                                    m17 = G_71013BFA7C;
                                    break;
                                }
                            }
                        }
                        f32 r3 = Fn_71002F89A4(self, a1);
                        f32 r4 = Fn_71003581A0(self, a1);
                        u64 t17 = (u64)(self) + 0x14C0ull;
                        u32 v25 = (u32)At<u8>((void*)t17, 0x0);
                        u32 t18 = (u32)((v25 == 0x0u) ? 1 : 0);
                        Floats3f r5 = Fn_710035834C(self, a1, m17, v16, (u64)t18, f0, r3, r4);
                        At<f32>(frame, 0x14) = r5.f0;
                        At<f32>(frame, 0x18) = r5.f1;
                        f32 v26 = At<f32>((void*)v16, 0x90);
                        f32 v27 = At<f32>((void*)v16, 0x94);
                        At<f32>(frame, 0x1C) = r5.f2;
                        f32 v28 = At<f32>((void*)v16, 0x98);
                        u64 v29 = self->mUnk30;
                        f32 t19 = v26 * v26;
                        f32 t20 = __builtin_elementwise_fma(v27, v27, t19);
                        f32 t21 = __builtin_elementwise_fma(v28, v28, t20);
                        f32 m19;
                        v4f m20;
                        v4f m21;
                        if (!(t21 > 0.0f)) {
                            m19 = 0.0f;
                            m20 = vsetq_lane_f32(v27, vdupq_n_f32(0), 0);
                            m21 = vsetq_lane_f32(v28, vdupq_n_f32(0), 0);
                        } else {
                            v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v30 = G_71013BF2E0;
                            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 0);
                            v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                            f32 t32 = t21 * vgetq_lane_f32(t31, 0);
                            m19 = t32;
                            m20 = t31;
                            m21 = t28;
                        }
                        f32 r6 = Fn_EvaluateCurveRaw((u8*)v29 + 0x1A8, 0x0, m19);
                        u32 v31 = (u32)(s8)At<u8>((void*)v29, 0x1D2);
                        f32 m39;
                        if (v31 == 0x1u) {
                            f32 v32 = At<f32>((void*)v29, 0x1C8);
                            f32 t33 = v32 - r6;
                            f32 v33 = At<f32>((void*)v29, 0x1CC);
                            f32 t34 = (t33 >= 0.0f) ? v32 : r6;
                            f32 t35 = t34 - v33;
                            f32 t36 = (t35 >= 0.0f) ? v33 : t34;
                            m39 = t36;
                        } else {
                            f32 m34;
                            if (v31 == 0x2u) {
                                f32 v34 = At<f32>((void*)v29, 0x1CC);
                                f32 v35 = At<f32>((void*)v29, 0x1C8);
                                f32 t37 = v34 - v35;
                                f32 m30;
                                if (!(t37 > 0.0f)) {
                                    m30 = v35;
                                } else {
                                    f32 t38 = v34 + 1.1920928955078125e-07f;
                                    f32 m26;
                                    if (r6 > t38) {
                                        f32 t39 = r6 - v34;
                                        f32 t40 = t39 / t37;
                                        u32 t41 = (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40);
                                        u32 t42 = (u32)(t41 + 0x1u);
                                        f32 t43 = (f32)(s32)t42;
                                        f32 t44 = __builtin_elementwise_fma(-(t37), t43, r6);
                                        m26 = t44;
                                    } else {
                                        f32 t45 = v35 + -1.1920928955078125e-07f;
                                        f32 m23;
                                        if (!(r6 < t45)) {
                                            m23 = r6;
                                        } else {
                                            f32 t46 = r6 - v35;
                                            f32 t47 = t46 / t37;
                                            u32 t48 = (u32)(t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47);
                                            u32 t49 = (u32)(((s32)(t48 - 0x0u) < 0) ? -t48 : t48);
                                            u32 t50 = (u32)(t49 + 0x1u);
                                            f32 t51 = (f32)(s32)t50;
                                            f32 t52 = __builtin_elementwise_fma(t37, t51, r6);
                                            m23 = t52;
                                        }
                                        m26 = m23;
                                    }
                                    m30 = m26;
                                }
                                m34 = m30;
                            } else {
                                m34 = r6;
                            }
                            m39 = m34;
                        }
                        f32 m45;
                        f32 m46;
                        f32 m44;
                        if (!(m39 < 1.0f)) {
                            f32 v36 = At<f32>((void*)v16, 0x90);
                            f32 v37 = At<f32>((void*)v16, 0x94);
                            f32 v38 = At<f32>((void*)v16, 0x98);
                            m45 = v36;
                            m46 = v37;
                            m44 = v38;
                        } else {
                            f32 t53 = f0 * 60.0f;
                            f32 r7 = Fn_powf(m39, t53);
                            f32 v39 = At<f32>((void*)v16, 0x90);
                            f32 v40 = At<f32>((void*)v16, 0x94);
                            f32 t54 = r7 * v40;
                            f32 v41 = At<f32>((void*)v16, 0x98);
                            f32 t55 = r7 * v39;
                            f32 t56 = r7 * v41;
                            m45 = t55;
                            m46 = t54;
                            m44 = t56;
                        }
                        At<f32>(frame, 0x8) = m45;
                        At<f32>(frame, 0xC) = m46;
                        At<f32>(frame, 0x10) = m44;
                        Fn_710035873C(self, a1, a2, (frame + 0x14), (frame + 0x8), v16, 0x2, f0, r3);
                        f32 v42 = self->mUnkF78;
                        f32 v43 = G_71013BEE04;
                        f32 t57 = 0.0f - v42;
                        f32 t58 = t57 * v43;
                        f32 t59 = __builtin_bit_cast(f32, (u32)(t58 != t58 ? 0 : t58 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t58 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t58));
                        f32 t60 = (f32)__builtin_bit_cast(s32, t59);
                        f32 v44 = G_71013BEC34;
                        f32 t61 = __builtin_elementwise_fma(t60, v44, t57);
                        f32 v45 = G_71013BED30;
                        f32 m52;
                        if (t61 > v45) {
                            f32 t62 = t61 + v44;
                            m52 = t62;
                        } else {
                            f32 v46 = G_71013BEB2C;
                            f32 m50;
                            if (t61 < v46) {
                                f32 v47 = G_71013BE478;
                                f32 t63 = t61 + v47;
                                m50 = t63;
                            } else {
                                m50 = t61;
                            }
                            m52 = m50;
                        }
                        u64 v48 = self->mUnk30;
                        f32 v49 = At<f32>((void*)v48, 0xCC);
                        f32 v50 = G_71013BEF24;
                        f32 t64 = v49 * v50;
                        f32 t65 = t64 * f0;
                        f32 m55;
                        if (m52 > t65) {
                            f32 t66 = v42 + t65;
                            m55 = t66;
                        } else {
                            f32 t67 = -(t65);
                            f32 m54;
                            if (m52 < t67) {
                                f32 t68 = v42 - t65;
                                m54 = t68;
                            } else {
                                m54 = 0.0f;
                            }
                            m55 = m54;
                        }
                        self->mUnkF78 = m55;
                    }
                }
            }
        }
    }
}
