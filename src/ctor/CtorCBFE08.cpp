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
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_71002F89A4(void*, void*) __asm__("Fn_71002F89A4");
f32 Fn_71003581A0(void*, void*) __asm__("Fn_71003581A0");
Floats3f Fn_710035834C(void*, void*, void*, u64, u64, f32, f32, f32) __asm__("Fn_710035834C");
u64 Fn_710035873C(void*, void*, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_7100359558(void*, void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100359558");

struct ObjCBFE08 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x270];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0xC48];
    u32 mUnkEF8;  // 0xEF8
    u8 mPadEFC[0x7C];
    f32 mUnkF78;  // 0xF78
    u8 mPadF7C[0x166C];
    f32 mUnk25E8;  // 0x25E8
};

void InitCBFE08(ObjCBFE08* self, u8* a1, u64 a2, f32 f0);

// 0x7100CBFE08
void InitCBFE08(ObjCBFE08* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0x34];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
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
                        u64 v18 = self->mUnk20;
                        u64 v19 = self->mUnk2A8;
                        void* m17;
                        u64 l2 = v19;
                        for (;;) {
                            if (l2 == 0) {
                                m17 = (u8*)self + 0xF38;
                                break;
                            } else {
                                u64 v20 = At<u64>((void*)l2, 0x18);
                                u64 v21 = At<u64>((void*)l2, 0x20);
                                u64 v22 = At<u64>((void*)l2, 0x28);
                                u64 t15 = (u64)(v20 + (u64)((s64)v22 >> 1));
                                u64 m15;
                                if ((((u32)v22 >> 0) & 1) == 0) {
                                    m15 = v21;
                                } else {
                                    u64 v23 = At<u64>((void*)t15, 0x0);
                                    u64 t16 = (u64)((u8*)v23) + v21;
                                    u64 v24 = At<u64>((void*)t16, 0x0);
                                    m15 = v24;
                                }
                                u64 v25 = At<u64>((void*)l2, 0x10);
                                u64 r2 = ((u64 (*)(u64, void*))m15)(t15, a1);
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    l2 = v25;
                                    continue;
                                } else {
                                    m17 = G_71013BFA7C;
                                    break;
                                }
                            }
                        }
                        f32 r3 = Fn_71002F89A4(self, a1);
                        f32 r4 = Fn_71003581A0(self, a1);
                        Floats3f r5 = Fn_710035834C(self, a1, m17, v16, 0x1, f0, r3, r4);
                        At<f32>(loc1C, 0x28) = r5.f0;
                        At<f32>(loc1C, 0x2C) = r5.f1;
                        f32 t17 = r5.f0 * r5.f0;
                        f32 t18 = __builtin_elementwise_fma(r5.f1, r5.f1, t17);
                        v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        At<f32>(loc1C, 0x30) = r5.f2;
                        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0);
                        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 1);
                        f32 t20 = __builtin_elementwise_fma(r5.f2, r5.f2, t18);
                        f32 m19;
                        if (!(t20 > 0.0f)) {
                            m19 = 0.0f;
                        } else {
                            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t19, 0);
                            f64 v26 = G_71013BF2E0;
                            v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                            f32 t30 = t20 * vgetq_lane_f32(t29, 0);
                            m19 = t30;
                        }
                        u64 v27 = self->mUnk30;
                        f32 v28 = At<f32>((void*)m17, 0x8);
                        u64 v29 = At<u64>((void*)v18, 0x38);
                        At<u8>(loc1C, 0x18) = 0x0;
                        f32 v30 = At<f32>((void*)v27, 0xE4);
                        f32 t31 = v30 - m19;
                        f32 t32 = t31 - v30;
                        f32 v31 = At<f32>((void*)m17, 0x0);
                        f32 v32 = At<f32>((void*)m17, 0x4);
                        f32 t33 = (t32 >= 0.0f) ? t31 : v30;
                        f32 v33 = At<f32>((void*)v27, 0xB8);
                        f32 t34 = v31 * t33;
                        f32 t35 = v32 * t33;
                        f32 t36 = v28 * t33;
                        f32 v34 = self->mUnkF78;
                        f32 v35 = At<f32>((void*)v27, 0xC0);
                        At<f32>(loc1C, 0x1C) = t34;
                        At<f32>(loc1C, 0x20) = t35;
                        At<f32>(loc1C, 0x24) = t36;
                        Floats3f r6 = Fn_7100359558(self, a1, v29, v16, (loc1C + 0x1C), (loc1C + 0xC), v34, v33, v35, f0);
                        u64 v36 = self->mUnk30;
                        f32 v37 = At<f32>((void*)v36, 0xDA8);
                        u64 t37 = (u64)((u64)(u64)self + 0x14C0ull);
                        u32 v38 = (u32)At<u8>((void*)t37, 0x0);
                        f32 m26;
                        if (v38 != 0) {
                            f32 t38 = t34 * t34;
                            f32 t39 = __builtin_elementwise_fma(t35, t35, t38);
                            m26 = t39;
                        } else {
                            u32 v39 = self->mUnkEF8;
                            f32 m25;
                            if (v39 != 0x5u) {
                                f32 m24;
                                if (v39 == 0) {
                                    f32 t40 = t34 * t34;
                                    f32 t41 = __builtin_elementwise_fma(t35, t35, t40);
                                    m24 = t41;
                                } else {
                                    f32 m23;
                                    if (v39 == 0x2u) {
                                        f32 t42 = t34 * t34;
                                        f32 t43 = __builtin_elementwise_fma(t35, t35, t42);
                                        m23 = t43;
                                    } else {
                                        f32 t44 = t34 * t34;
                                        m23 = t44;
                                    }
                                    m24 = m23;
                                }
                                m25 = m24;
                            } else {
                                f32 t45 = t34 * t34;
                                f32 t46 = __builtin_elementwise_fma(t35, t35, t45);
                                m25 = t46;
                            }
                            m26 = m25;
                        }
                        f32 t47 = __builtin_elementwise_fma(t36, t36, m26);
                        u64 v40 = At<u64>(loc0, 0x0);
                        u64 v41 = At<u64>(loc0, 0x8);
                        f32 m28;
                        if (!(t47 > 0.0f)) {
                            m28 = 0.0f;
                        } else {
                            f64 v42 = G_71013BF2E0;
                            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
                            v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                            v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                            v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
                            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                            f32 t57 = t47 * vgetq_lane_f32(t56, 0);
                            m28 = t57;
                        }
                        f32 v43 = At<f32>((void*)v16, 0x90);
                        f32 v44 = At<f32>((void*)v16, 0x94);
                        f32 t58 = m28 / v37;
                        f32 v45 = At<f32>((void*)v16, 0x98);
                        f32 t59 = v43 * v43;
                        f32 t60 = __builtin_elementwise_fma(v44, v44, t59);
                        f32 t61 = __builtin_elementwise_fma(v45, v45, t60);
                        f32 m29;
                        if (!(t61 > 0.0f)) {
                            m29 = 0.0f;
                        } else {
                            f64 v46 = G_71013BF2E0;
                            v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
                            v4f t63 = vcombine_f32(vget_low_f32(vmaxq_f32(t62, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
                            v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                            v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                            v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                            v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
                            v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                            f32 t71 = t61 * vgetq_lane_f32(t70, 0);
                            m29 = t71;
                        }
                        f32 t72 = r4 * f0;
                        f32 t73 = t72 / v37;
                        f32 t74 = m29 - t73;
                        f32 t75 = t73 + m29;
                        f32 t76 = t74 - t58;
                        f32 t77 = t75 - t58;
                        f32 t78 = (t76 >= 0.0f) ? t74 : t58;
                        f32 t79 = (t77 >= 0.0f) ? t58 : t75;
                        f32 t80 = (!(m29 < t58)) ? t78 : t79;
                        f32 t81 = r6.f0 * t80;
                        f32 t82 = r6.f1 * t80;
                        f32 t83 = r6.f2 * t80;
                        At<f32>(loc1C, 0x0) = t81;
                        At<f32>(loc1C, 0x4) = t82;
                        At<f32>(loc1C, 0x8) = t83;
                        Fn_710035873C(self, a1, a2, (loc1C + 0x28), (loc1C + 0x0), v16, 0x2, f0, r3);
                        f32 v47 = self->mUnkF78;
                        f32 t84 = 0.0f - v47;
                        f32 v48 = G_71013BEE04;
                        f32 t85 = t84 * v48;
                        f32 t86 = __builtin_bit_cast(f32, (u32)(t85 != t85 ? 0 : t85 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t85 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t85));
                        f32 t87 = (f32)__builtin_bit_cast(s32, t86);
                        f32 v49 = G_71013BEC34;
                        f32 t88 = __builtin_elementwise_fma(t87, v49, t84);
                        f32 v50 = G_71013BED30;
                        f32 m33;
                        if (t88 > v50) {
                            f32 t89 = t88 + v49;
                            m33 = t89;
                        } else {
                            f32 v51 = G_71013BEB2C;
                            f32 m31;
                            if (t88 < v51) {
                                f32 v52 = G_71013BE478;
                                f32 t90 = t88 + v52;
                                m31 = t90;
                            } else {
                                m31 = t88;
                            }
                            m33 = m31;
                        }
                        u64 v53 = self->mUnk30;
                        u64 v54 = At<u64>(loc0, 0x0);
                        u64 v55 = At<u64>(loc0, 0x8);
                        f32 v56 = G_71013BEF24;
                        f32 v57 = At<f32>((void*)v53, 0xCC);
                        f32 t91 = v57 * v56;
                        f32 t92 = t91 * f0;
                        f32 m36;
                        if (m33 > t92) {
                            f32 t93 = v47 + t92;
                            m36 = t93;
                        } else {
                            f32 t94 = -(t92);
                            f32 m35;
                            if (m33 < t94) {
                                f32 t95 = v47 - t92;
                                m35 = t95;
                            } else {
                                m35 = 0.0f;
                            }
                            m36 = m35;
                        }
                        self->mUnkF78 = m36;
                        f32 v58 = At<f32>((void*)v53, 0xE4);
                        f32 v59 = At<f32>((void*)v53, 0xDA8);
                        f32 t96 = v58 * 0.0f;
                        u32 v60 = (u32)At<u8>((void*)t37, 0x0);
                        f32 m40;
                        if (v60 != 0) {
                            f32 t97 = t96 * t96;
                            f32 t98 = __builtin_elementwise_fma(t96, t96, t97);
                            m40 = t98;
                        } else {
                            u32 v61 = self->mUnkEF8;
                            f32 m39;
                            if (v61 != 0x5u) {
                                f32 m38;
                                if (v61 == 0) {
                                    f32 t99 = t96 * t96;
                                    f32 t100 = __builtin_elementwise_fma(t96, t96, t99);
                                    m38 = t100;
                                } else {
                                    f32 m37;
                                    if (v61 == 0x2u) {
                                        f32 t101 = t96 * t96;
                                        f32 t102 = __builtin_elementwise_fma(t96, t96, t101);
                                        m37 = t102;
                                    } else {
                                        f32 t103 = t96 * t96;
                                        m37 = t103;
                                    }
                                    m38 = m37;
                                }
                                m39 = m38;
                            } else {
                                f32 t104 = t96 * t96;
                                f32 t105 = __builtin_elementwise_fma(t96, t96, t104);
                                m39 = t105;
                            }
                            m40 = m39;
                        }
                        f32 t106 = __builtin_elementwise_fma(v58, v58, m40);
                        f32 m42;
                        if (!(t106 > 0.0f)) {
                            m42 = 0.0f;
                        } else {
                            f64 v62 = G_71013BF2E0;
                            v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0);
                            v4f t108 = vcombine_f32(vget_low_f32(vmaxq_f32(t107, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t109 = vcombine_f32(vrsqrte_f32(vget_low_f32(t108)), vdup_n_f32(0));
                            v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
                            v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                            v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                            v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
                            v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t113)), vdup_n_f32(0));
                            v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
                            f32 t116 = t106 * vgetq_lane_f32(t115, 0);
                            m42 = t116;
                        }
                        f32 t117 = m42 / v59;
                        f32 t118 = t81 * t81;
                        f32 t119 = __builtin_elementwise_fma(t82, t82, t118);
                        f32 t120 = __builtin_elementwise_fma(t83, t83, t119);
                        f32 m45;
                        if (!(t120 > 0.0f)) {
                            m45 = 0.0f;
                        } else {
                            v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0);
                            f64 v63 = G_71013BF2E0;
                            v4f t122 = vcombine_f32(vget_low_f32(vmaxq_f32(t121, vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t123 = vcombine_f32(vrsqrte_f32(vget_low_f32(t122)), vdup_n_f32(0));
                            v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
                            v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                            v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
                            v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
                            v4f t128 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t127)), vdup_n_f32(0));
                            v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t128)), vdup_n_f32(0));
                            f32 t130 = t120 * vgetq_lane_f32(t129, 0);
                            m45 = t130;
                        }
                        f32 t131 = __builtin_fabsf(t117);
                        f32 v64 = G_71013BEEAC;
                        f32 m48;
                        if (t131 < v64) {
                            m48 = 0.0f;
                        } else {
                            f32 t132 = m45 / t117;
                            f32 t133 = 0.0f - t132;
                            f32 t134 = (t133 >= 0.0f) ? 0.0f : t132;
                            f32 t135 = t134 + -1.0f;
                            f32 t136 = (t135 >= 0.0f) ? 1.0f : t134;
                            m48 = t136;
                        }
                        self->mUnk25E8 = m48;
                    }
                }
            }
        }
    }
}
