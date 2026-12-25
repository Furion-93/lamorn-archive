// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_DecomposeTransform(void*) __asm__("_Z18DecomposeTransformPK8Matrix34");
Floats4f Fn_QuatSlerp(void*, void*, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");
u64 Fn_ResolveParamsDF31EC16(u64, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjD084D4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x184];
    u32 mUnk1AC;  // 0x1AC
    u8 mPad1B0[0x38];
    u8 mUnk1E8;  // 0x1E8
    u8 mPad1E9[0xB];
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    f32 mUnk208;  // 0x208
    u8 mUnk20C;  // 0x20C
    u8 mPad20D[0x3];
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
};

void Fn_7100D084D4(ObjD084D4* self, u64 a1, u64 a2) __asm__("Fn_7100D084D4");

// 0x7100D084D4
void Fn_7100D084D4(ObjD084D4* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0xB8];
    u32 v0 = self->mUnk1F4;
    if (v0 == 0x1u) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>(G_71013CE3CC, 0);
        u64 v3 = At<u64>(G_71013CE3CC, 0x8);
        self->mUnk210 = v2;
        self->mUnk218 = v3;
        if ((u32)a2 != 0x1u) {
            if ((u32)a2 == 0x2u) {
                u32 v4 = (u32)self->mUnk1E8;  // cold
                At<u64>(self, 0x1D8) = v2;  // cold
                At<u64>(self, 0x1E0) = v3;  // cold
                if (!(v4 != 0)) {  // cold
                    goto tail0;
                }
            } else {
                if (!((u32)a2 != 0)) {
                    self->mUnk20C = 0x0;
                }
            }
        } else {
            u64 v5 = At<u64>((void*)v1, 0xF0);
            u64 v6 = (u64)(s32)At<u32>((void*)v1, 0xE8);
            u64 m4;
            u64 m10;
            if ((u32)v6 == 0) {
                m4 = v5;
                goto tail1;
            }
            {
                u64 t0 = (u64)(v6 << 2);
                u64 l0 = v5;
                u64 l1 = t0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0xD5DCB013u) {
                        m4 = l0;
                        goto tail1;
                    } else {
                        u64 t1 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m10 = (u64)(u64)G_71013CE3C0;
                goto tail2;
            }
            tail1:;
            {
                u64 t2 = (u64)&((f32*)(v5))[v6];
                u64 m7;
                if (m4 == t2) {
                    m7 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v8 = At<u64>((void*)v1, 0xB0);
                    u64 t3 = (u64)(m4 - v5);
                    u64 t4 = (u64)(v8 + t3);
                    m7 = t4;
                }
                m10 = m7;
            }
            tail2:;
            u32 v9 = At<u32>((void*)m10, 0x0);
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0xD5DCB013u);
            if (ent0) {
                u64 v10 = (u64)ent0;
                u32 v17 = (u32)At<u8>((void*)v10, 0x23A);
                if (v17 != 0) {
                    goto tail3;
                }
                {
                    u32 v18 = (u32)At<u8>((void*)v10, 0xEC);
                    f32 m18;
                    f32 m17;
                    f32 m16;
                    if (v18 != 0) {
                        f32 v19 = At<f32>((void*)v10, 0xE0);
                        f32 v20 = At<f32>((void*)v10, 0xE4);
                        f32 v21 = At<f32>((void*)v10, 0xE8);
                        m18 = v20;
                        m17 = v19;
                        m16 = v21;
                        goto tail4;
                    } else {
                        goto tail3;
                    }
                    tail4:;
                    {
                        u64 v22 = At<u64>((void*)v1, 0x38);
                        f32 v23 = At<f32>((void*)v22, 0x3C);
                        f32 v24 = At<f32>((void*)v22, 0x40);
                        f32 v25 = At<f32>((void*)v22, 0x44);
                        f32 t9 = v24 - m18;
                        f32 t10 = v23 - m17;
                        f32 t11 = v25 - m16;
                        f32 t12 = t10 * t10;
                        f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
                        f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
                        f32 m19;
                        if (!(t14 > 0.0f)) {
                            m19 = 0.0f;
                        } else {
                            v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v26 = At<f64>(G_71013BF2E0, 0);
                            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
                            v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                            v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                            f32 t25 = t14 * vgetq_lane_f32(t24, 0);
                            m19 = t25;
                        }
                        u32 v27 = (u32)self->mUnk20C;
                        if (v27 == 0) {
                            u64 v28 = self->mUnk20;
                            self->mUnk208 = m19;
                            self->mUnk20C = 0x1;
                            u64 r2 = Fn_ResolveParamsDF31EC16(a1, v28);
                            if (!(r2 == 0)) {
                                u32 v29 = self->mUnk1AC;
                                u64 m28;
                                if ((u32)(v29 + 0x1u) == 0) {
                                    m28 = (u64)(u64)G_71013C0168;
                                } else {
                                    u32 t26 = (u32)(v29 & 0xE00000u);
                                    u64 m24;
                                    if (t26 != (0x600u << 12)) {
                                        m24 = (u64)(u64)G_71013C0168;
                                    } else {
                                        u32 v30 = (u32)At<u16>((void*)r2, 0x16);
                                        u64 t27 = (u64)((u64)v29 & 0x3Full);
                                        u32 t28 = (u32)((v29 >> 6) & 0x3FF);
                                        u64 t29 = (u64)(r2 + (u64)v30);
                                        u64 v31 = At<u64>((void*)t29, 0x48);
                                        u64 t30 = (u64)&((u64*)(v31))[t27];
                                        u64 v32 = At<u64>((void*)t30, 0x0);
                                        u64 t31 = (u64)&((u64*)(v32))[(u64)(u32)t28];
                                        u64 t32 = (u64)(t31 + 0x4ull);
                                        m24 = t32;
                                    }
                                    m28 = m24;
                                }
                                Fn_memcpy((loc8 + 0x0), m28, 0x30);
                                new ((loc8 + 0x30)) Result(Fn_DecomposeTransform((loc8 + 0x0)));
                                u64 v33 = At<u64>(loc8, 0x30);
                                u64 v34 = At<u64>(loc8, 0x38);
                                self->mUnk1F8 = v33;
                                self->mUnk200 = v34;
                            }
                        } else {
                            f32 v35 = self->mUnk208;
                            f32 v36 = At<f32>(G_71013BEEAC, 0);
                            f32 t33 = __builtin_fabsf(v35);
                            f32 m35;
                            if (t33 < v36) {
                                m35 = 1.0f;
                            } else {
                                f32 t34 = m19 / v35;
                                f32 t35 = 1.0f - t34;
                                f32 t36 = 0.0f - t35;
                                f32 t37 = (t36 >= 0.0f) ? 0.0f : t35;
                                f32 t38 = t37 + -1.0f;
                                f32 t39 = (t38 >= 0.0f) ? 1.0f : t37;
                                m35 = t39;
                            }
                            Floats4f r5 = Fn_QuatSlerp((u8*)self + 0x1F8, (u8*)self + 0x210, m35);
                            u32 v37 = (u32)self->mUnk1E8;
                            At<f32>(self, 0x1D8) = r5.f0;
                            At<f32>(self, 0x1DC) = r5.f1;
                            At<f32>(self, 0x1E0) = r5.f2;
                            At<f32>(self, 0x1E4) = r5.f3;
                            if (!(v37 != 0)) {
                                goto tail0;
                            }
                        }
                    }
                    goto tail6;
                }
                tail3:;
                {
                    u32 v38 = At<u32>((void*)v10, 0xCC);
                    u64 m96;
                    u32 m101;
                    f32 m95;
                    f32 m94;
                    f32 m91;
                    if (((v38 >> 31) & 1) == 0) {
                        u64 v39 = At<u64>((void*)v10, 0xA8);
                        u64 t40 = (u64)&((Stride<16>*)(v39))[(u64)v38];
                        u64 v40 = At<u64>((void*)t40, 0x0);
                        u64 v41 = At<u64>((void*)t40, 0x8);
                        At<u64>(loc8, 0x60) = v41;
                        __atomic_add_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m83;
                        f32 m77;
                        f32 m76;
                        f32 m73;
                        if (v40 == 0) {
                            m83 = 0x0;
                            m77 = 0.0f;
                            m76 = 0.0f;
                            m73 = 0.0f;
                        } else {
                            u32 v42 = At<u32>((void*)v10, 0xCC);
                            u64 v43 = At<u64>((void*)v10, 0xA8);
                            u64 t45 = (u64)&((Stride<16>*)(v43))[(u64)v42];
                            u64 v44 = At<u64>((void*)t45, 0x0);
                            u64 v45 = At<u64>((void*)t45, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v46 = At<u64>((void*)v44, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x38);
                            u64 r6 = ((u64 (*)(u64))v47)(v44);
                            f32 v48 = At<f32>((void*)r6, 0x0);
                            f32 v49 = At<f32>((void*)r6, 0x4);
                            f32 v50 = At<f32>((void*)r6, 0x8);
                            u32 v51 = (u32)At<u8>((void*)r6, 0xC);
                            ReleaseRef((void*)v45);
                            m83 = v51;
                            m77 = v49;
                            m76 = v48;
                            m73 = v50;
                        }
                        u64 v54 = At<u64>(loc8, 0x60);
                        m96 = v54;
                        m101 = m83;
                        m95 = m77;
                        m94 = m76;
                        m91 = m73;
                    } else {
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m96 = (u64)(u64)G_7101825338;
                        m101 = 0x0;
                        m95 = 0.0f;
                        m94 = 0.0f;
                        m91 = 0.0f;
                    }
                    ReleaseRef((void*)m96);
                    if (m101 != 0) {
                        u64 v57 = At<u64>((void*)v1, 0x38);
                        f32 v58 = At<f32>((void*)v57, 0x3C);
                        f32 v59 = At<f32>((void*)v57, 0x40);
                        f32 v60 = At<f32>((void*)v57, 0x44);
                        f32 t62 = v59 - m95;
                        f32 t63 = v58 - m94;
                        f32 t64 = v60 - m91;
                        f32 t65 = t63 * t63;
                        f32 t66 = __builtin_elementwise_fma(t62, t62, t65);
                        f32 t67 = __builtin_elementwise_fma(t64, t64, t66);
                        f32 m117;
                        if (!(t67 > 0.0f)) {
                            m117 = 0.0f;
                        } else {
                            v4f t68 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v61 = At<f64>(G_71013BF2E0, 0);
                            v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), t68, 0);
                            v4f t70 = vcombine_f32(vget_low_f32(vmaxq_f32(t69, vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t71 = vcombine_f32(vrsqrte_f32(vget_low_f32(t70)), vdup_n_f32(0));
                            v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                            v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
                            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                            v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t75)), vdup_n_f32(0));
                            v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                            f32 t78 = t67 * vgetq_lane_f32(t77, 0);
                            m117 = t78;
                        }
                        u32 v62 = (u32)self->mUnk20C;
                        if (v62 == 0) {
                            u64 v63 = self->mUnk20;
                            self->mUnk208 = m117;
                            self->mUnk20C = 0x1;
                            u64 r9 = Fn_ResolveParamsDF31EC16(a1, v63);
                            if (!(r9 == 0)) {
                                u32 v64 = self->mUnk1AC;
                                u64 m126;
                                if ((u32)(v64 + 0x1u) == 0) {
                                    m126 = (u64)(u64)G_71013C0168;
                                } else {
                                    u32 t79 = (u32)(v64 & 0xE00000u);
                                    u64 m122;
                                    if (t79 != (0x600u << 12)) {
                                        m122 = (u64)(u64)G_71013C0168;
                                    } else {
                                        u32 v65 = (u32)At<u16>((void*)r9, 0x16);
                                        u64 t80 = (u64)((u64)v64 & 0x3Full);
                                        u32 t81 = (u32)((v64 >> 6) & 0x3FF);
                                        u64 t82 = (u64)(r9 + (u64)v65);
                                        u64 v66 = At<u64>((void*)t82, 0x48);
                                        u64 t83 = (u64)&((u64*)(v66))[t80];
                                        u64 v67 = At<u64>((void*)t83, 0x0);
                                        u64 t84 = (u64)&((u64*)(v67))[(u64)(u32)t81];
                                        u64 t85 = (u64)(t84 + 0x4ull);
                                        m122 = t85;
                                    }
                                    m126 = m122;
                                }
                                Fn_memcpy((loc8 + 0x0), m126, 0x30);
                                new ((loc8 + 0x30)) Result(Fn_DecomposeTransform((loc8 + 0x0)));
                                u64 v68 = At<u64>(loc8, 0x30);
                                u64 v69 = At<u64>(loc8, 0x38);
                                self->mUnk1F8 = v68;
                                self->mUnk200 = v69;
                            }
                        } else {
                            f32 v70 = self->mUnk208;
                            f32 v71 = At<f32>(G_71013BEEAC, 0);
                            f32 t86 = __builtin_fabsf(v70);
                            f32 m133;
                            if (t86 < v71) {
                                m133 = 1.0f;
                            } else {
                                f32 t87 = m117 / v70;
                                f32 t88 = 1.0f - t87;
                                f32 t89 = 0.0f - t88;
                                f32 t90 = (t89 >= 0.0f) ? 0.0f : t88;
                                f32 t91 = t90 + -1.0f;
                                f32 t92 = (t91 >= 0.0f) ? 1.0f : t90;
                                m133 = t92;
                            }
                            Floats4f r12 = Fn_QuatSlerp((u8*)self + 0x1F8, (u8*)self + 0x210, m133);
                            u32 v72 = (u32)self->mUnk1E8;
                            At<f32>(self, 0x1D8) = r12.f0;
                            At<f32>(self, 0x1DC) = r12.f1;
                            At<f32>(self, 0x1E0) = r12.f2;
                            At<f32>(self, 0x1E4) = r12.f3;
                            if (!(v72 != 0)) {
                                goto tail0;
                            }
                        }
                    }
                }
                tail6:;
            }
        }
        goto tail7;
        tail0:;
        {
            self->mUnk1E8 = 0x1;
        }
        tail7:;
    }
}
