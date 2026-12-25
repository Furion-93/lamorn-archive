// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019F8000[] __asm__("g_71019F8000");
extern u32 G_71019F840C __asm__("g_71019F840C");
Pair2 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_7100221938(u64, void*) __asm__("Fn_7100221938");
f32 Fn_acosf(u64, u64, u64, f32) __asm__("acosf");

struct Obj38C92C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u32 Fn_710038C92C(Obj38C92C* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710038C92C");

// 0x710038C92C
u32 Fn_710038C92C(Obj38C92C* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0xA8];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xD77368BBu) {
                m3 = l0;
                goto tail0;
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
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m9, 0x0);
    v4f m66;
    f32 m72;
    f32 m65;
    u64 m48;
    u64 m73;
    u64 m49;
    u64 m74;
    if ((u32)(v5 + 0x1u) == 0) {
        m48 = (u64)(u64)self;  // cold
        m49 = (u64)(u64)a1;  // cold
        goto tail2;  // cold
    }
    {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v5);
        if (!ent0) {
            m48 = (u64)(u64)self;  // cold
            m49 = (u64)(u64)a1;  // cold
            goto tail2;  // cold
        } else {
            u64 v6 = (u64)ent0;
            u64 v9 = At<u64>((void*)v6, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x10);
            Pair2 p0 = ((Pair2 (*)(u64))v10)(v6);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            if ((u32)r0 != 0xD77368BBu) {
                m48 = r0;  // cold
                m49 = y0;  // cold
                goto tail2;  // cold
            }
            u64 v11 = At<u64>((void*)v6, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            Pair2 p1 = ((Pair2 (*)(u64))v12)(v6);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            if ((u32)r1 != 0xD77368BBu) {
                m48 = r1;  // cold
                m49 = y1;  // cold
                goto tail2;  // cold
            }
            f32 v13 = At<f32>((void*)v6, 0x370);
            u32 t9 = __builtin_bit_cast(u32, v13);
            v4f m31;
            f32 m33;
            f32 m30;
            if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m33 = 0.0f;  // cold
                m30 = 0.0f;  // cold
            } else {
                f32 v14 = At<f32>((void*)v6, 0x378);
                u32 t10 = __builtin_bit_cast(u32, v14);
                v4f m24;
                f32 m26;
                f32 m23;
                if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                    m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m26 = 0.0f;
                    m23 = 0.0f;
                } else {
                    f32 t11 = __builtin_elementwise_fma(v13, v13, 0.0f);
                    f32 v15 = G_71013BE960;
                    f32 t12 = __builtin_elementwise_fma(v14, v14, t11);
                    v4f m18;
                    f32 m20;
                    f32 m17;
                    if (!(t12 >= v15)) {
                        m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m20 = 0.0f;
                        m17 = 0.0f;
                    } else {
                        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 t14 = __builtin_bit_cast(f64, (u64)t10);
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t13), 1));
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t15)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vmulxq_laneq_f32(t16, t26, 0);
                        f32 t28 = vgetq_lane_f32(t27, 2);
                        f32 t29 = vgetq_lane_f32(t27, 1);
                        m18 = t27;
                        m20 = t29;
                        m17 = t28;
                    }
                    m24 = m18;
                    m26 = m20;
                    m23 = m17;
                }
                m31 = m24;
                m33 = m26;
                m30 = m23;
            }
            f32 v16 = G_71013BEC88;
            f32 t30 = __builtin_fabsf(vgetq_lane_f32(m31, 0));
            if (!(!(t30 < v16))) {
                f32 t31 = __builtin_fabsf(m33);
                if (!(!(t31 < v16))) {
                    f32 t32 = __builtin_fabsf(m30);
                    if (t32 < v16) {
                        m48 = r1;  // cold
                        m49 = y1;  // cold
                        goto tail2;  // cold
                    }
                }
            }
            m66 = m31;
            m72 = m33;
            m65 = m30;
            m73 = r1;
            m74 = y1;
            goto tail7;
        }
    }
    tail2:;
    {
        u64 v17 = At<u64>((void*)v0, 0x38);
        f32 v18 = At<f32>((void*)v17, 0x18);
        f32 v19 = At<f32>((void*)v17, 0x28);
        f32 v20 = At<f32>((void*)v17, 0x8);
        m66 = vsetq_lane_f32(v20, vdupq_n_f32(0), 0);
        m72 = v18;
        m65 = v19;
        m73 = m48;
        m74 = m49;
    }
    tail7:;
    u64 v21 = self->mUnk10;
    At<void*>(loc18, 0x10) = (loc18 + 0x68);
    At<void*>(loc18, 0x78) = self;
    At<void*>(loc18, 0x80) = (u8*)a1 + 0x38;
    At<u64>(loc18, 0x90) = 0x0;
    u64 v22 = At<u64>((void*)v21, 0x58);
    u64 v23 = (u64)(s32)At<u32>((void*)v21, 0x50);
    At<u64>(loc18, 0xA0) = 0x0;
    At<u8>(loc18, 0x30) = 0x0;
    At<u32>(loc18, 0x98) = 0x7D3512D7;
    At<void*>(loc18, 0x68) = (u8*)a1 + 0x38;
    At<void*>(loc18, 0x70) = (u8*)v21 + 0x40;
    u32 v24 = G_71019F840C;
    u64 t33 = (u64)(v22 + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x30u);
    At<u32>(loc18, 0x88) = v24;
    At<u32>(loc18, 0x38) = 0xFFFFFFFF;
    At<u32>(loc18, 0x60) = 0xFFFFFFFF;
    At<u64>(loc18, 0x40) = 0x0;
    At<u64>(loc18, 0x48) = 0x0;
    At<u64>(loc18, 0x50) = 0x0;
    At<u64>(loc18, 0x58) = 0x0;
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m66), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m66), 1);
    At<u64>(loc18, 0x0) = v22;
    At<u64>(loc18, 0x8) = t33;
    f32 m111;
    f32 m113;
    f32 m114;
    u64 m96;
    u64 m118;
    u64 m97;
    u64 m119;
    u64 m102;
    u64 m124;
    if ((u32)v23 == 0) {
        m96 = m73;  // cold
        m97 = m74;  // cold
        m102 = t33;  // cold
        goto tail8;  // cold
    }
    {
        Pair2 p2 = Fn_7100085A70((loc18 + 0x68), (loc18 + 0x0), t33, (loc18 + 0x18));
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        u64 v25 = At<u64>(loc18, 0x0);
        u64 v26 = At<u64>(loc18, 0x8);
        if (v25 == v26) {
            m96 = r2;  // cold
            m97 = y2;  // cold
            m102 = 0x0;  // cold
            goto tail8;  // cold
        }
        u32 v27 = At<u32>(loc18, 0x60);
        if ((u32)(v27 + 0x1u) == 0) {
            m96 = r2;  // cold
            m97 = y2;  // cold
            m102 = 0x0;  // cold
            goto tail8;  // cold
        }
        EntityBase* ent1 = FindAliveEntity((EntityWorld*)a1, v27);
        if (!ent1) {
            m96 = r2;  // cold
            m97 = y2;  // cold
            m102 = 0x0;  // cold
            goto tail8;  // cold
        } else {
            u64 v28 = (u64)ent1;
            u64 v31 = At<u64>((void*)v28, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x10);
            Pair2 p3 = ((Pair2 (*)(u64))v32)(v28);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            if ((u32)r3 != 0x7D3512D7u) {
                m96 = r3;  // cold
                m97 = y3;  // cold
                m102 = 0x0;  // cold
                goto tail8;  // cold
            }
            new ((loc18 + 0x0)) Result(Fn_7100221938(v28, a1));
            f32 v33 = At<f32>(loc18, 0xC);
            f32 v34 = At<f32>(loc18, 0x1C);
            f32 v35 = At<f32>(loc18, 0x2C);
            m111 = v33;
            m113 = v34;
            m114 = v35;
            m118 = 0x0;
            m119 = 0x0;
            m124 = 0x0;
            goto tail13;
        }
    }
    tail8:;
    {
        u64 v36 = self->mUnk20;
        u64 v37 = At<u64>((void*)v36, 0x38);
        f32 v38 = At<f32>((void*)v37, 0x44);
        f32 v39 = At<f32>((void*)v37, 0x3C);
        f32 v40 = At<f32>((void*)v37, 0x40);
        m111 = v39;
        m113 = v40;
        m114 = v38;
        m118 = m96;
        m119 = m97;
        m124 = m102;
    }
    tail13:;
    f32 v41 = At<f32>(a2, 0x0);
    f32 v42 = At<f32>(a2, 0x4);
    f32 t38 = __builtin_fabsf(v41 - m111);
    f32 v43 = G_71013BEC88;
    u64 v44 = At<u64>(loc0, 0x0);
    u64 v45 = At<u64>(loc0, 0x8);
    f32 v46 = At<f32>(a2, 0x8);
    u32 m207;
    if (!(t38 < v43)) {
        goto tail14;
    }
    {
        f32 t39 = __builtin_fabsf(v42 - m113);
        if (!(t39 < v43)) {
            goto tail14;
        }
        f32 t40 = __builtin_fabsf(v46 - m114);
        if (t40 < v43) {
            goto tail16;  // cold
        } else {
            goto tail14;
        }
        tail16:;
        {
        }
        m207 = 0x0;
        goto tail18;
    }
    tail14:;
    {
        f32 t41 = v41 - m111;
        f32 t42 = __builtin_bit_cast(f32, (u32)v44) * __builtin_bit_cast(f32, (u32)v44);
        f32 t43 = __builtin_elementwise_fma(m72, m72, t42);
        f32 t44 = v42 - m113;
        f32 t45 = v46 - m114;
        v4f t46 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t47 = __builtin_elementwise_fma(m65, m65, t43);
        f32 m134;
        if (!(t47 > 0.0f)) {
            m134 = 0.0f;
        } else {
            f64 v47 = G_71013BF2E0;
            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), t46, 0);
            v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
            v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
            f32 t57 = t47 * vgetq_lane_f32(t56, 0);
            m134 = t57;
        }
        f32 t58 = t41 * t41;
        f32 t59 = __builtin_elementwise_fma(t44, t44, t58);
        f32 t60 = __builtin_elementwise_fma(t45, t45, t59);
        f32 m177;
        if (!(t60 > 0.0f)) {
            m177 = 0.0f;
        } else {
            f32 m156;
            if (!(m134 > 1.1920928955078125e-07f)) {
                m156 = 0.0f;
            } else {
                v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), t46, 0);
                f64 v48 = G_71013BF2E0;
                v4f t62 = vcombine_f32(vget_low_f32(vmaxq_f32(t61, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t63 = vcombine_f32(vrsqrte_f32(vget_low_f32(t62)), vdup_n_f32(0));
                v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t67)), vdup_n_f32(0));
                v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                f32 t70 = t60 * vgetq_lane_f32(t69, 0);
                f32 m136;
                if (!(t70 > 1.1920928955078125e-07f)) {
                    m136 = 0.0f;
                } else {
                    f32 t71 = m72 * t44;
                    f32 t72 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v44), t41, t71);
                    f32 t73 = m134 * t70;
                    f32 t74 = __builtin_elementwise_fma(m65, t45, t72);
                    f32 t75 = t74 / t73;
                    f32 t76 = -1.0f - t75;
                    f32 t77 = (t76 >= 0.0f) ? -1.0f : t75;
                    f32 t78 = t77 + -1.0f;
                    f32 t79 = (t78 >= 0.0f) ? 1.0f : t77;
                    f32 r5 = Fn_acosf(m118, m119, m124, t79);
                    m136 = r5;
                }
                m156 = m136;
            }
            m177 = m156;
        }
        f32 v49 = G_71013BEF24;
        f32 t80 = f0 * v49;
        u32 m198;
        if (!(m177 < t80)) {
            m198 = 0x0;  // cold
        } else {
            m198 = 0x1;
        }
        m207 = m198;
    }
    tail18:;
    return m207;
}
