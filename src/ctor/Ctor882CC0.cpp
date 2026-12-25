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

void Fn_71000CF780(void*) __asm__("Fn_71000CF780");
Result Fn_DecomposeTransform(u64) __asm__("_Z18DecomposeTransformPK8Matrix34");
Floats4f Fn_QuatNlerp88304C(void*, void*, f32) __asm__("_Z15QuatNlerp88304CRK10Quat88304CS1_f");

struct Obj882CC0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2A];
    u8 mUnk32;  // 0x32
    u8 mPad33[0xD];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Get882CC0(Obj882CC0* self);

// 0x7100882CC0
u32 Get882CC0(Obj882CC0* self) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x50];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x60);
    Floats4f r0 = ((Floats4f (*)(void*))v1)(self);
    u32 v2 = (u32)self->mUnk32;
    u32 m115;
    if (v2 == 0) {
        goto tail0;
    }
    {
        u64 v3 = self->mUnk48;
        u32 v4 = (u32)(s16)At<u16>((void*)v3, 0x32);
        if ((s32)v4 < (s32)0x2u) {
            goto tail0;
        }
        u64 v5 = self->mUnk40;
        u64 t0 = (u64)((u64)v4 & 0xFFFFull);
        u64 v6 = (u64)(s32)At<u32>((void*)v3, 0x34);
        u64 t1 = (u64)(v3 + v6);
        u32 v7 = (u32)At<u16>((void*)v5, 0x16);
        u64 t2 = (u64)(v5 + (u64)v7);
        u64 t3 = (u64)(t0 << 2);
        u32 t4 = (u32)((u32)t3 + 0xFu);
        u64 t5 = (u64)((u64)t4 & 0x7FFF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t5);
        u64 t6 = (u64)(t2 + 0x30ull);
        u64 t7 = (u64)(t1 + 0x4ull);
        f32 m4;
        f32 l0 = 0.0f;
        u64 l1 = 0x0;
        u64 l2 = t7;
        u64 l3 = 0x0;
        for (;;) {
            u32 v8 = At<u32>((void*)l2, 0x0);
            u64 t8 = (u64)(vla0) + l1;
            At<u32>((void*)t8, 0x0) = 0x0;
            f32 m0;
            u64 m2;
            if ((u32)(0x7FFFFFFFu & (u32)~v8) == 0) {
                m0 = 0.0f;
                m2 = l3;
            } else {
                u64 t9 = (u64)(((u64)v8 >> 21) & 0x7);
                u64 t10 = (u64)((u64)v8 & 0x3Full);
                u32 t11 = (u32)((v8 >> 6) & 0x3FF);
                u64 t12 = (u64)&((u64*)((u8*)t6))[t9];
                u64 v9 = At<u64>((void*)t12, 0x0);
                u64 t13 = (u64)&((u64*)((u8*)v9))[t10];
                u64 v10 = At<u64>((void*)t13, 0x0);
                u64 t14 = (u64)&((f32*)(v10))[(u64)(u32)t11];
                u32 v11 = At<u32>((void*)t14, 0x4);
                f32 t15 = __builtin_bit_cast(f32, v11);
                u64 t16 = (u64)(vla0) + l1;
                At<u32>((void*)t16, 0x0) = v11;
                m0 = t15;
                m2 = v10;
            }
            f32 t17 = l0 + m0;
            if (t3 != (u64)((u64)l1 + 0x4)) {
                f32 nl0 = t17;
                u64 nl1 = (u64)((u64)l1 + 0x4);
                u64 nl2 = (u64)((u64)l2 + 0x8);
                u64 nl3 = m2;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m4 = t17;
                break;
            }
        }
        if (!(!(m4 <= 0.0f))) {
            goto tail0;
        }
        u32 v12 = At<u32>((void*)t1, 0x4);
        f32 t18 = 1.0f / m4;
        f32 m14;
        void* m17;
        if ((u32)(0x7FFFFFFFu & (u32)~v12) != 0) {
            f32 m9;
            u64 l4 = t0;
            u64 l5 = (u64)(u64)vla0;
            for (;;) {
                f32 v13 = At<f32>((void*)l5, 0x0);
                u64 t19 = (u64)(l4 - 0x1ull);
                f32 t20 = t18 * v13;
                At<f32>((void*)l5, 0x0) = t20;
                if (l4 != 0x1ull) {
                    u64 nl4 = t19;
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m9 = t20;
                    break;
                }
            }
            m14 = m9;
            m17 = (u8*)l5 + 0x4;
        } else {
            u64 t21 = (u64)(t0 << 2);
            f32 m11;
            f32 l6 = 0.0f;
            u64 l7 = 0x4;
            for (;;) {
                u64 t22 = (u64)(vla0) + l7;
                f32 v14 = At<f32>((void*)t22, 0x0);
                f32 t23 = t18 * v14;
                f32 t24 = l6 + t23;
                u64 t25 = (u64)(vla0) + l7;
                At<f32>((void*)t25, 0x0) = t23;
                if (t21 != (u64)((u64)l7 + 0x4)) {
                    f32 nl6 = t24;
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m11 = t24;
                    break;
                }
            }
            f32 t26 = 1.0f - m11;
            At<f32>((void*)vla0, 0x0) = t26;
            m14 = m11;
            m17 = (u8*)l7 + 0x4;
        }
        u64 m63;
        v4f m50;
        f32 m51;
        f32 m56;
        f32 m57;
        f32 m58;
        f32 m59;
        f32 m60;
        v4f l8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        f32 l9 = m14;
        f32 l10 = r0.f3;
        u64 l11 = t1;
        u64 l12 = 0x0;
        u64 l13 = 0x0;
        u64 l14 = (u64)(u64)m17;
        for (;;) {
            u64 t27 = (u64)&((f32*)(vla0))[l13];
            f32 v15 = At<f32>((void*)t27, 0x0);
            v4f m35;
            f32 m36;
            f32 m41;
            u64 m48;
            u64 m49;
            f32 m42;
            f32 m43;
            f32 m44;
            f32 m45;
            if (!(v15 > 0.0f)) {
                m35 = l8;
                m36 = l9;
                m41 = l10;
                m48 = l12;
                m49 = l14;
                m42 = JUNK_S(4);
                m43 = JUNK_S(5);
                m44 = JUNK_S(6);
                m45 = JUNK_S(7);
            } else {
                u32 v16 = At<u32>((void*)l11, 0x0);
                u64 m19;
                if ((u32)(v16 + 0x1u) == 0) {
                    goto tail1;
                }
                {
                    u64 t28 = (u64)(((u64)v16 >> 21) & 0x7);
                    u64 t29 = (u64)&((u64*)((u8*)t6))[t28];
                    u64 v17 = At<u64>((void*)t29, 0x0);
                    if (v17 == 0) {
                        goto tail1;
                    }
                    u64 t30 = (u64)((u64)v16 & 0x3Full);
                    u32 t31 = (u32)((v16 >> 6) & 0x3FF);
                    u64 t32 = (u64)&((u64*)((u8*)v17))[t30];
                    u64 v18 = At<u64>((void*)t32, 0x0);
                    u64 t33 = (u64)&((u64*)(v18))[(u64)(u32)t31];
                    u64 t34 = (u64)(t33 + 0x4ull);
                    m19 = t34;
                    goto tail2;
                }
                tail1:;
                {
                    m19 = 0x0;
                }
                tail2:;
                f32 t35 = vgetq_lane_f32(l8, 0) + v15;
                At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t35);
                At<u64>(loc0, 0x8) = 0x0;
                v4f m23;
                u64 m34;
                f32 m28;
                f32 m29;
                f32 m30;
                f32 m31;
                if (l12 != 0) {
                    new ((loc10 + 0x0)) Result(Fn_DecomposeTransform(m19));
                    u64 v19 = At<u64>(loc0, 0x0);
                    u64 v20 = At<u64>(loc0, 0x8);
                    v4f t36 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0), t36, 0);
                    v4f t38 = vcombine_f32(vget_low_f32(vrecpeq_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vget_low_f32(vrecpsq_f32(t38, t37)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vget_low_f32(vrecpsq_f32(t40, t37)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t41)), vdup_n_f32(0));
                    f32 t43 = v15 * vgetq_lane_f32(t42, 0);
                    Floats4f r2 = Fn_QuatNlerp88304C((loc10 + 0x28), (loc10 + 0x0), t43);
                    f32 t44 = 1.0f - t43;
                    f32 v21 = At<f32>(loc10, 0x48);
                    f32 v22 = At<f32>(loc10, 0x4C);
                    f32 v23 = At<f32>(loc10, 0x20);
                    f32 v24 = At<f32>(loc10, 0x24);
                    At<f32>(loc10, 0x28) = r2.f0;
                    At<f32>(loc10, 0x2C) = r2.f1;
                    f32 v25 = At<f32>(loc10, 0x40);
                    f32 v26 = At<f32>(loc10, 0x44);
                    At<f32>(loc10, 0x30) = r2.f2;
                    At<f32>(loc10, 0x34) = r2.f3;
                    f32 v27 = At<f32>(loc10, 0x18);
                    f32 v28 = At<f32>(loc10, 0x1C);
                    f32 t45 = t43 * v28;
                    f32 v29 = At<f32>(loc10, 0x38);
                    f32 v30 = At<f32>(loc10, 0x3C);
                    f32 t46 = t43 * v24;
                    f32 t47 = __builtin_elementwise_fma(v26, t44, t45);
                    f32 t48 = t43 * v23;
                    f32 t49 = __builtin_elementwise_fma(v21, t44, t48);
                    f32 v31 = At<f32>(loc10, 0x10);
                    f32 v32 = At<f32>(loc10, 0x14);
                    f32 t50 = t43 * v27;
                    f32 t51 = __builtin_elementwise_fma(v25, t44, t50);
                    f32 t52 = __builtin_elementwise_fma(v22, t44, t46);
                    f32 t53 = t43 * v31;
                    f32 t54 = __builtin_elementwise_fma(v29, t44, t53);
                    f32 t55 = t43 * v32;
                    f32 t56 = __builtin_elementwise_fma(v30, t44, t55);
                    At<f32>(loc10, 0x40) = t51;
                    At<f32>(loc10, 0x44) = t47;
                    u64 v33 = At<u64>(loc0, 0x0);
                    u64 v34 = At<u64>(loc0, 0x8);
                    At<f32>(loc10, 0x48) = t49;
                    At<f32>(loc10, 0x4C) = t52;
                    At<f32>(loc10, 0x38) = t54;
                    At<f32>(loc10, 0x3C) = t56;
                    m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34)));
                    m34 = l12;
                    m28 = t44;
                    m29 = t49;
                    m30 = t52;
                    m31 = t55;
                } else {
                    new ((loc10 + 0x0)) Result(Fn_DecomposeTransform(m19));
                    f64 v35 = At<f64>(loc10, 0x0);
                    f64 v36 = At<f64>(loc10, 0x8);
                    f64 v37 = At<f64>(loc10, 0x10);
                    f64 v38 = At<f64>(loc10, 0x18);
                    At<f64>(loc10, 0x28) = v35;
                    At<f64>(loc10, 0x30) = v36;
                    f64 v39 = At<f64>(loc10, 0x20);
                    At<f64>(loc10, 0x38) = v37;
                    At<f64>(loc10, 0x40) = v38;
                    At<f64>(loc10, 0x48) = v39;
                    u64 v40 = At<u64>(loc0, 0x0);
                    u64 v41 = At<u64>(loc0, 0x8);
                    m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41)));
                    m34 = (u64)(u64)(loc10 + 0x28);
                    m28 = JUNK_S(4);
                    m29 = JUNK_S(5);
                    m30 = JUNK_S(6);
                    m31 = JUNK_S(7);
                }
                m35 = m23;
                m36 = JUNK_S(1);
                m41 = JUNK_S(3);
                m48 = m34;
                m49 = 0x0;
                m42 = m28;
                m43 = m29;
                m44 = m30;
                m45 = m31;
            }
            u64 v42 = (u64)(s16)At<u16>((void*)v3, 0x32);
            if ((s64)(u64)((u64)l13 + 0x1) < (s64)v42) {
                v4f nl8 = m35;
                f32 nl9 = m36;
                f32 nl10 = m41;
                u64 nl11 = (u64)((u64)l11 + 0x8);
                u64 nl12 = m48;
                u64 nl13 = (u64)((u64)l13 + 0x1);
                u64 nl14 = m49;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                m63 = m48;
                m50 = m35;
                m51 = m36;
                m56 = m41;
                m57 = m42;
                m58 = m43;
                m59 = m44;
                m60 = m45;
                break;
            }
        }
        if (m63 == 0) {
            goto tail0;
        }
        u64 v43 = self->mUnk00;
        u64 v44 = At<u64>((void*)v43, 0x70);
        u64 r4 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v44)(self, vgetq_lane_f32(m50, 0), m51, JUNK_S(2), m56, m57, m58, m59, m60);
        if ((((u32)r4 >> 0) & 1) == 0) {
            goto tail0;
        }
        f32 v45 = At<f32>((void*)m63, 0x8);
        f32 v46 = At<f32>((void*)m63, 0xC);
        f32 v47 = At<f32>((void*)m63, 0x0);
        f32 v48 = At<f32>((void*)m63, 0x4);
        f32 v49 = At<f32>((void*)m63, 0x18);
        f32 v50 = At<f32>((void*)m63, 0x1C);
        f32 t57 = v48 + v48;
        f32 t58 = v46 + v46;
        u64 v51 = (u64)(s16)At<u16>((void*)v3, 0x30);
        u64 v52 = self->mUnk50;
        u64 t59 = (u64)(v52 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x68u);
        f32 t60 = v45 + v45;
        f32 t61 = v48 * t57;
        f32 t62 = t57 * v45;
        f32 t63 = v47 * t57;
        f32 t64 = t57 * v46;
        f32 t65 = v45 * t60;
        f32 t66 = v47 * t60;
        f32 t67 = v47 * t58;
        f32 t68 = t60 * v46;
        f32 t69 = v46 * t58;
        f32 v53 = At<f32>((void*)m63, 0x10);
        f32 v54 = At<f32>((void*)m63, 0x14);
        f32 t70 = 1.0f - t61;
        f32 t71 = 1.0f - t65;
        f32 t72 = t62 - t67;
        f32 t73 = t64 + t66;
        f32 t74 = t62 + t67;
        f32 t75 = t68 - t63;
        f32 t76 = t64 - t66;
        f32 t77 = t63 + t68;
        f32 t78 = t71 - t69;
        f32 t79 = t70 - t69;
        f32 t80 = t70 - t65;
        f32 t81 = v54 * t72;
        f32 t82 = t73 * v49;
        f32 t83 = v53 * t74;
        f32 t84 = t75 * v49;
        f32 t85 = v53 * t76;
        f32 t86 = t77 * v54;
        f32 t87 = v53 * t78;
        f32 t88 = v54 * t79;
        f32 v55 = At<f32>((void*)m63, 0x20);
        f32 v56 = At<f32>((void*)m63, 0x24);
        f32 t89 = t80 * v49;
        At<f32>((void*)t59, 0x10) = t82;
        At<f32>((void*)t59, 0x14) = v50;
        At<f32>((void*)t59, 0x28) = t85;
        At<f32>((void*)t59, 0x2C) = t86;
        At<f32>((void*)t59, 0x8) = t87;
        At<f32>((void*)t59, 0xC) = t81;
        At<f32>((void*)t59, 0x18) = t83;
        At<f32>((void*)t59, 0x1C) = t88;
        At<f32>((void*)t59, 0x20) = t84;
        At<f32>((void*)t59, 0x24) = v55;
        At<f32>((void*)t59, 0x30) = t89;
        At<f32>((void*)t59, 0x34) = v56;
        u64 v57 = self->mUnk50;
        u64 t90 = (u64)(v57 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x68u);
        At<u8>((void*)t90, 0x61) = 0x1;
        Fn_71000CF780(self);
        m115 = 0x1;
        goto tail3;
    }
    tail0:;
    {
        m115 = 0x0;
    }
    tail3:;
    return m115;
}
