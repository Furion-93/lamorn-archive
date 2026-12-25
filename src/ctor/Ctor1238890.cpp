// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj1238890 {
    u8 mPad0[0x2C4];
    u32 mUnk2C4;  // 0x2C4
};

u64 Fn_7101238890(Obj1238890* self, u8* a1, u8* a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7101238890");

// 0x7101238890
u64 Fn_7101238890(Obj1238890* self, u8* a1, u8* a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x80];
    void* m18;
    void* m22;
    u64 m24;
    void* m19;
    void* m23;
    u64 m16;
    u64 m20;
    if (!(f0 < 1.0f)) {
        m18 = self;
        m19 = a1;
        m16 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 v0 = At<u64>(a1, 0x10);
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 t0 = (u64)((u8*)v1) + 0x81C20ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        void* m13;
        u64 m14;
        u64 m12;
        if (v2 == 0) {
            m13 = self;
            m14 = v2;
            m12 = (u64)(u64)self;
        } else {
            u64 v3 = At<u64>((void*)v2, 0x78);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x70);
            u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
            u64 m7;
            void* m8;
            u64 m6;
            if ((s32)(u32)v4 < (s32)0x1u) {
                m7 = v3;  // cold
                m8 = self;  // cold
                m6 = (u64)(u64)self;  // cold
            } else {
                u64 t2 = (u64)&((f32*)(v4))[v4];
                u32 v5 = self->mUnk2C4;
                u64 t3 = (u64)(t2 << 2);
                u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t5 = (u64)(t4 >> 4);
                u64 m1;
                u64 m0;
                u64 l0 = (u64)(u64)self;
                u64 l1 = v3;
                u64 l2 = t5;
                for (;;) {
                    u64 t6 = (u64)(l2 >> 1);
                    u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t8 = (u64)(l2 + t7);
                    u64 t9 = (u64)(l1 + t6 * 0x14ull);
                    u32 v6 = At<u32>((void*)t9, 0x0);
                    u64 t10 = (u64)((v6 < v5) ? t8 : t6);
                    u64 t11 = (u64)((v6 < v5) ? (u64)((u64)t9 + 0x14) : l1);
                    if ((s64)t10 > (s64)0x0ull) {
                        u64 nl0 = t7;
                        u64 nl1 = t11;
                        u64 nl2 = t10;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m1 = t11;
                        m0 = t7;
                        break;
                    }
                }
                m7 = m1;
                m8 = self;
                m6 = m0;
            }
            if (t1 == m7) {
                m18 = m8;
                m19 = a1;
                m16 = m6;
                goto tail0;
            }
            u32 v7 = At<u32>((void*)m8, 0x2C4);
            u32 v8 = At<u32>((void*)m7, 0x0);
            if (!(v7 >= v8)) {
                m18 = m8;
                m19 = a1;
                m16 = m6;
                goto tail0;
            }
            u64 v9 = At<u64>((void*)v2, 0x88);
            if (v9 == 0) {
                m18 = m8;
                m19 = a1;
                m16 = m6;
                goto tail0;
            }
            u64 t12 = (u64)(m7 - v3);
            u64 t13 = (u64)((s64)t12 >> 2);
            u64 t14 = (u64)(t13 * 0xCCCCCCCCCCCCCCCDull);
            u64 t15 = (u64)(t14 << 3);
            u64 t16 = (u64)((u8*)v9) + t15;
            u64 v10 = (u64)(s32)At<u32>((void*)t16, 0x0);
            u64 t17 = (u64)(v2 + (v10 << 4));
            u64 v11 = At<u64>((void*)t17, 0xA0);
            u64 m10;
            if (v11 == 0) {
                m10 = v11;
            } else {
                u64 t18 = (u64)(v9 + (t14 << 3));
                u64 v12 = (u64)(s32)At<u32>((void*)t18, 0x4);
                u64 t19 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0xD0u);
                u32 v13 = (u32)At<u8>((void*)t19, 0xC8);
                u32 t20 = (u32)((v13 != 0x0u) ? 1 : 0);
                m10 = (u64)t20;
            }
            m13 = m8;
            m14 = m10;
            m12 = m6;
        }
        m22 = m13;
        m24 = m14;
        m23 = a1;
        m20 = m12;
        goto tail1;
    }
    tail0:;
    {
        m22 = m18;
        m24 = 0x0;
        m23 = m19;
        m20 = m16;
    }
    tail1:;
    u32 v14 = (u32)At<u8>(a2, 0x3D7);
    f32 t21 = 0.0f - f0;
    u64 v15 = At<u64>(a2, 0x30);
    u32 v16 = (u32)At<u16>((void*)m22, 0x2D8);
    f32 t22 = (t21 >= 0.0f) ? 0.0f : f0;
    f32 t23 = t22 + -1.0f;
    f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
    void* m29;
    void* m28;
    u64 m30;
    void* m27;
    if (v14 != 0) {
        if (!(((v16 >> 2) & 1) != 0)) {  // warm 1
            m29 = (u8*)v15 + 0x378;  // warm 1
            m28 = (u8*)v15 + 0x2B8;  // warm 1
            goto tail2;  // warm 1
        }
        void* m25;  // warm 2
        if (((v16 >> 1) & 1) != 0) {  // warm 2
            m25 = (u8*)v15 + 0x318;  // warm 2
        } else {
            m25 = (u8*)v15 + 0x3D8;  // warm 3
        }
        m27 = m25;  // warm 4
    } else {
        if (!(((v16 >> 2) & 1) != 0)) {
            m29 = (u8*)v15 + 0x1F8;
            m28 = (u8*)v15 + 0x138;
            goto tail2;
        }
        void* m26;
        if (((v16 >> 1) & 1) != 0) {
            m26 = (u8*)v15 + 0x198;  // warm 5
        } else {
            m26 = (u8*)v15 + 0x258;
        }
        m27 = m26;
    }
    m30 = (u64)(u64)m27;
    goto tail3;
    tail2:;
    {
        u64 t25 = (u64)(((u32)(v16 & 0x2u) == 0) ? (u64)(u64)m29 : (u64)(u64)m28);
        m30 = t25;
    }
    tail3:;
    u64 v17 = At<u64>((void*)m30, 0x0);
    u64 v18 = At<u64>((void*)m30, 0x8);
    At<u64>(frame, 0x20) = v17;
    At<u64>(frame, 0x28) = v18;
    u64 v19 = At<u64>((void*)m30, 0x10);
    u64 v20 = At<u64>((void*)m30, 0x18);
    At<u64>(frame, 0x30) = v19;
    At<u64>(frame, 0x38) = v20;
    u64 v21 = At<u64>((void*)m30, 0x20);
    u64 v22 = At<u64>((void*)m30, 0x28);
    At<u64>(frame, 0x40) = v21;
    At<u64>(frame, 0x48) = v22;
    u64 v23 = At<u64>((void*)m30, 0x30);
    u64 v24 = At<u64>((void*)m30, 0x38);
    At<u64>(frame, 0x50) = v23;
    At<u64>(frame, 0x58) = v24;
    u64 v25 = At<u64>((void*)m30, 0x40);
    u64 v26 = At<u64>((void*)m30, 0x48);
    At<u64>(frame, 0x60) = v25;
    At<u64>(frame, 0x68) = v26;
    u64 v27 = At<u64>((void*)m30, 0x50);
    u64 v28 = At<u64>((void*)m30, 0x58);
    At<u64>(frame, 0x70) = v27;
    At<u64>(frame, 0x78) = v28;
    if (!(((v16 >> 10) & 1) == 0)) {
        At<u32>(frame, 0x2C) = 0x0;
        At<u32>(frame, 0x3C) = 0x0;
        At<u32>(frame, 0x4C) = 0x0;
        At<u32>(frame, 0x5C) = 0x0;
        At<u32>(frame, 0x6C) = 0x0;
        At<u32>(frame, 0x7C) = 0x0;
    }
    u64 t26 = (u64)(((u32)m24 != 0x0u) ? 0x10ull : 0x0ull);
    u64 t27 = (u64)(((u32)m24 != 0x0u) ? (u64)(u64)((frame + 0x30)) : (u64)(u64)((frame + 0x20)));
    u32 v29 = At<u32>((void*)m22, 0x2B0);
    u64 m43;
    u32 m45;
    f32 m33;
    f32 m34;
    f32 m35;
    f32 m36;
    f32 m37;
    f32 m38;
    if (v29 != 0x2u) {
        u64 v30 = At<u64>((void*)t27, 0x0);
        u64 v31 = At<u64>((void*)t27, 0x8);
        At<u64>(frame, 0x10) = v30;
        At<u64>(frame, 0x18) = v31;
        u32 t28 = (u32)((f0 >= 1.0f) ? 1 : 0);
        u64 t29 = (u64)((f0 >= 1.0f) ? (u64)(u64)((frame + 0x40)) : (u64)(u64)((frame + 0x10)));
        u64 t30 = (u64)(((u32)m24 != 0x0u) ? (u64)(u64)((frame + 0x60)) : (u64)(u64)((frame + 0x50)));
        u64 v32 = At<u64>((void*)t30, 0x0);
        u64 v33 = At<u64>((void*)t30, 0x8);
        At<u64>(frame, 0x0) = v32;
        At<u64>(frame, 0x8) = v33;
        m43 = t29;
        m45 = t28;
        m33 = t23;
        m34 = f3;
        m35 = f4;
        m36 = f5;
        m37 = f6;
        m38 = f7;
    } else {
        f32 t31 = 1.0f - t24;
        f32 v34 = At<f32>(frame, 0x40);
        f32 v35 = At<f32>(frame, 0x44);
        u64 t32 = (u64)((frame + 0x20)) + t26;
        f32 v36 = At<f32>((void*)t32, 0x0);
        u64 t33 = (u64)((u64)(u64)((frame + 0x20)) | 0x4ull);
        u64 t34 = (u64)((f0 >= 1.0f) ? (u64)(u64)((frame + 0x40)) : (u64)(u64)((frame + 0x10)));
        u32 t35 = (u32)((f0 >= 1.0f) ? 1 : 0);
        u64 t36 = (u64)(t33);
        if (((u32)m24 != 0x0u))
            t36 = (u64)((u64)(u64)((frame + 0x34)));
        f32 t37 = t24 * v34;
        u64 t38 = (u64)((u64)(u64)((frame + 0x28)));
        if (((u32)m24 != 0x0u))
            t38 = (u64)((u64)(u64)((frame + 0x38)));
        f32 t39 = t24 * v35;
        f32 t40 = __builtin_elementwise_fma(v36, t31, t37);
        f32 v37 = At<f32>((void*)t36, 0x0);
        f32 v38 = At<f32>(frame, 0x48);
        f32 v39 = At<f32>(frame, 0x4C);
        u64 t41 = (u64)(((u32)m24 != 0x0u) ? (u64)(u64)((frame + 0x3C)) : (u64)(u64)((frame + 0x2C)));
        f32 t42 = t24 * v38;
        f32 t43 = t24 * v39;
        f32 t44 = __builtin_elementwise_fma(v37, t31, t39);
        f32 v40 = At<f32>((void*)t38, 0x0);
        u64 t45 = (u64)(((u32)m24 != 0x0u) ? (u64)(u64)((frame + 0x60)) : (u64)(u64)((frame + 0x50)));
        f32 t46 = __builtin_elementwise_fma(v40, t31, t42);
        f32 v41 = At<f32>((void*)t41, 0x0);
        u64 t47 = (u64)(((u32)m24 != 0x0u) ? (u64)(u64)((frame + 0x64)) : (u64)(u64)((frame + 0x54)));
        u64 t48 = (u64)(((u32)m24 != 0x0u) ? (u64)(u64)((frame + 0x68)) : (u64)(u64)((frame + 0x58)));
        u64 t49 = (u64)(((u32)m24 != 0x0u) ? (u64)(u64)((frame + 0x6C)) : (u64)(u64)((frame + 0x5C)));
        At<f32>(frame, 0x10) = t40;
        At<f32>(frame, 0x14) = t44;
        f32 t50 = __builtin_elementwise_fma(v41, t31, t43);
        f32 v42 = At<f32>(frame, 0x70);
        f32 v43 = At<f32>(frame, 0x74);
        f32 t51 = t24 * v43;
        f32 t52 = t24 * v42;
        At<f32>(frame, 0x18) = t46;
        At<f32>(frame, 0x1C) = t50;
        f32 v44 = At<f32>((void*)t47, 0x0);
        f32 v45 = At<f32>(frame, 0x78);
        f32 v46 = At<f32>(frame, 0x7C);
        f32 t53 = t24 * v45;
        f32 t54 = t24 * v46;
        f32 v47 = At<f32>((void*)t45, 0x0);
        f32 t55 = __builtin_elementwise_fma(v44, t31, t51);
        f32 v48 = At<f32>((void*)t49, 0x0);
        f32 t56 = __builtin_elementwise_fma(v47, t31, t52);
        f32 v49 = At<f32>((void*)t48, 0x0);
        f32 t57 = __builtin_elementwise_fma(v48, t31, t54);
        f32 t58 = __builtin_elementwise_fma(v49, t31, t53);
        At<f32>(frame, 0x0) = t56;
        At<f32>(frame, 0x4) = t55;
        At<f32>(frame, 0x8) = t58;
        At<f32>(frame, 0xC) = t57;
        m43 = t34;
        m45 = t35;
        m33 = t56;
        m34 = t55;
        m35 = t58;
        m36 = v49;
        m37 = v48;
        m38 = t57;
    }
    f32 v50 = At<f32>((void*)m43, 0x0);
    f32 v51 = At<f32>((void*)m22, 0x1A0);
    u64 t59 = (u64)((m45 != 0x0u) ? (u64)(u64)((frame + 0x70)) : (u64)(u64)((frame + 0x0)));
    f32 t60 = __builtin_fabsf(v50 - v51);
    f32 v52 = At<f32>(G_71013BEEAC, 0);
    f32 m46;
    f32 m47;
    f32 m78;
    u64 m86;
    f32 m81;
    if (!(t60 < v52)) {
        m46 = t60;
        m47 = m33;
        goto tail4;
    }
    {
        f32 v53 = At<f32>((void*)m43, 0x4);
        f32 v54 = At<f32>((void*)m22, 0x1A4);
        f32 t61 = __builtin_fabsf(v53 - v54);
        if (!(t61 < v52)) {
            m46 = t61;
            m47 = v54;
            goto tail4;
        }
        f32 v55 = At<f32>((void*)m43, 0x8);
        f32 v56 = At<f32>((void*)m22, 0x1A8);
        f32 t62 = __builtin_fabsf(v55 - v56);
        if (!(t62 < v52)) {
            m46 = t62;
            m47 = v56;
            goto tail4;
        }
        f32 v57 = At<f32>((void*)m43, 0xC);
        f32 v58 = At<f32>((void*)m22, 0x1AC);
        f32 t63 = __builtin_fabsf(v57 - v58);
        if (!(t63 < v52)) {
            m46 = t63;
            m47 = v58;
            goto tail4;
        }
        f32 v59 = At<f32>((void*)t59, 0x0);
        f32 v60 = At<f32>((void*)m22, 0x1C0);
        f32 t64 = __builtin_fabsf(v59 - v60);
        if (!(t64 < v52)) {
            m46 = t64;
            m47 = v60;
            goto tail4;
        }
        f32 v61 = At<f32>((void*)m22, 0x1C4);
        u64 t65 = (u64)((m45 != 0x0u) ? (u64)(u64)((frame + 0x70)) : (u64)(u64)((frame + 0x0)));
        f32 v62 = At<f32>((void*)t65, 0x4);
        f32 t66 = __builtin_fabsf(v62 - v61);
        if (!(t66 < v52)) {
            m46 = t66;
            m47 = v61;
            goto tail4;
        }
        f32 v63 = At<f32>((void*)m22, 0x1C8);
        u64 t67 = (u64)((m45 != 0x0u) ? (u64)(u64)((frame + 0x70)) : (u64)(u64)((frame + 0x0)));
        f32 v64 = At<f32>((void*)t67, 0x8);
        f32 t68 = __builtin_fabsf(v64 - v63);
        if (!(t68 < v52)) {
            m46 = t68;
            m47 = v63;
            goto tail4;
        }
        f32 v65 = At<f32>((void*)m22, 0x1CC);
        u64 t69 = (u64)((m45 != 0x0u) ? (u64)(u64)((frame + 0x70)) : (u64)(u64)((frame + 0x0)));
        f32 v66 = At<f32>((void*)t69, 0xC);
        f32 t70 = __builtin_fabsf(v66 - v65);
        if (!(t70 < v52)) {
            m46 = t70;
            m47 = v65;
            goto tail4;
        }
        f32 v67 = At<f32>((void*)m22, 0x1D0);
        m78 = v67;
        m86 = m20;
        m81 = m34;
        goto tail11;
    }
    tail4:;
    {
        f32 v68 = At<f32>((void*)m22, 0x1D0);
        f32 r0 = Fn_EvaluateCurveRaw((u8*)v15 + 0x438, 0x0, v68, m46, m47, m34, m35, m36, m37, m38);
        u64 xj0_0 = JUNK_X(0);
        u32 v69 = (u32)(s8)At<u8>((void*)v15, 0x462);
        f32 m68;
        if (v69 == 0x1u) {
            f32 v70 = At<f32>((void*)v15, 0x458);  // warm 6
            f32 t71 = v70 - r0;  // warm 6
            f32 v71 = At<f32>((void*)v15, 0x45C);  // warm 6
            f32 t72 = (t71 >= 0.0f) ? v70 : r0;  // warm 6
            f32 t73 = t72 - v71;  // warm 6
            f32 t74 = (t73 >= 0.0f) ? v71 : t72;  // warm 6
            m68 = t74;  // warm 6
        } else {
            f32 m63;
            if (v69 == 0x2u) {
                f32 v72 = At<f32>((void*)v15, 0x45C);  // warm 7
                f32 v73 = At<f32>((void*)v15, 0x458);  // warm 7
                f32 t75 = v72 - v73;  // warm 7
                f32 m59;  // warm 7
                if (!(t75 > 0.0f)) {  // warm 7
                    m59 = v73;  // warm 7
                } else {
                    f32 t76 = v72 + 1.1920928955078125e-07f;  // warm 8
                    f32 m55;  // warm 8
                    if (r0 > t76) {  // warm 8
                        f32 t77 = r0 - v72;  // warm 8
                        f32 t78 = t77 / t75;  // warm 8
                        u32 t79 = (u32)(t78 != t78 ? 0 : t78 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t78 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t78);  // warm 8
                        u32 t80 = (u32)(t79 + 0x1u);  // warm 8
                        f32 t81 = (f32)(s32)t80;  // warm 8
                        f32 t82 = __builtin_elementwise_fma(-(t75), t81, r0);  // warm 8
                        m55 = t82;  // warm 8
                    } else {
                        f32 t83 = v73 + -1.1920928955078125e-07f;  // warm 9
                        f32 m52;  // warm 9
                        if (!(r0 < t83)) {  // warm 9
                            m52 = r0;  // warm 9
                        } else {
                            f32 t84 = r0 - v73;  // warm 10
                            f32 t85 = t84 / t75;  // warm 10
                            u32 t86 = (u32)(t85 != t85 ? 0 : t85 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t85 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t85);  // warm 10
                            u32 t87 = (u32)(((s32)(t86 - 0x0u) < 0) ? -t86 : t86);  // warm 10
                            u32 t88 = (u32)(t87 + 0x1u);  // warm 10
                            f32 t89 = (f32)(s32)t88;  // warm 10
                            f32 t90 = __builtin_elementwise_fma(t75, t89, r0);  // warm 10
                            m52 = t90;  // warm 10
                        }
                        m55 = m52;  // warm 11
                    }
                    m59 = m55;  // warm 12
                }
                m63 = m59;  // warm 13
            } else {
                m63 = r0;
            }
            m68 = m63;
        }
        f32 v74 = At<f32>((void*)m22, 0x190);
        f32 t91 = 1.0f - m68;
        f32 v75 = At<f32>((void*)m22, 0x1A0);
        f32 t92 = m68 * v75;
        f32 v76 = At<f32>((void*)m22, 0x194);
        f32 v77 = At<f32>((void*)m22, 0x1A4);
        f32 v78 = At<f32>((void*)m22, 0x198);
        f32 v79 = At<f32>((void*)m22, 0x1A8);
        f32 t93 = __builtin_elementwise_fma(v74, t91, t92);
        f32 t94 = m68 * v77;
        f32 t95 = __builtin_elementwise_fma(v76, t91, t94);
        f32 t96 = m68 * v79;
        f32 t97 = __builtin_elementwise_fma(v78, t91, t96);
        At<f32>((void*)m22, 0x190) = t93;
        f32 v80 = At<f32>((void*)m22, 0x1AC);
        f32 v81 = At<f32>((void*)m22, 0x1B0);
        f32 v82 = At<f32>((void*)m22, 0x1C0);
        f32 v83 = At<f32>((void*)m22, 0x1B4);
        f32 t98 = m68 * v80;
        f32 v84 = At<f32>((void*)m22, 0x1C4);
        f32 t99 = m68 * v82;
        f32 t100 = __builtin_elementwise_fma(v81, t91, t99);
        f32 v85 = At<f32>((void*)m22, 0x1B8);
        f32 t101 = m68 * v84;
        f32 t102 = __builtin_elementwise_fma(v83, t91, t101);
        f32 v86 = At<f32>((void*)m22, 0x1C8);
        f32 v87 = At<f32>((void*)m22, 0x19C);
        f32 v88 = At<f32>((void*)m22, 0x1BC);
        f32 t103 = __builtin_elementwise_fma(v87, t91, t98);
        At<f32>((void*)m22, 0x194) = t95;
        At<f32>((void*)m22, 0x198) = t97;
        At<f32>((void*)m22, 0x19C) = t103;
        f32 t104 = m68 * v86;
        f32 t105 = __builtin_elementwise_fma(v85, t91, t104);
        f32 v89 = At<f32>((void*)m22, 0x1CC);
        At<f32>((void*)m22, 0x1B0) = t100;
        u64 v90 = At<u64>((void*)m43, 0x0);
        u64 v91 = At<u64>((void*)m43, 0x8);
        At<f32>((void*)m22, 0x1B4) = t102;
        At<u64>((void*)m22, 0x1A0) = v90;
        At<u64>((void*)m22, 0x1A8) = v91;
        f32 t106 = m68 * v89;
        f32 t107 = __builtin_elementwise_fma(v88, t91, t106);
        u64 v92 = At<u64>((void*)t59, 0x0);
        u64 v93 = At<u64>((void*)t59, 0x8);
        At<u64>((void*)m22, 0x1C0) = v92;
        At<u64>((void*)m22, 0x1C8) = v93;
        At<f32>((void*)m22, 0x1B8) = t105;
        At<f32>((void*)m22, 0x1BC) = t107;
        u32 v94 = At<u32>((void*)v15, 0x448);
        u64 m73;
        f32 m75;
        if ((((u32)a3 >> 0) & 1) == 0) {
            if (!(v94 == 0)) {
                u64 v95 = At<u64>((void*)v15, 0x450);
                m73 = v95;
                goto tail12;
            }
        } else {
            if (!(v94 == 0)) {
                u64 v96 = At<u64>((void*)v15, 0x450);
                u32 t108 = (u32)(v94 - 0x1u);
                u64 t109 = (u64)(v96 + (u64)(s64)(s32)t108 * (u64)(s64)(s32)0x1Cu);
                m73 = t109;
                goto tail12;
            }
        }
        m75 = 0.0f;
        goto tail13;
        tail12:;
        {
            f32 v97 = At<f32>((void*)m73, 0x0);
            m75 = v97;
        }
        tail13:;
        At<f32>((void*)m22, 0x1D0) = m75;
        m78 = m75;
        m86 = xj0_0;
        m81 = t100;
    }
    tail11:;
    u64 t110 = (u64)((u8*)m23) + 0x6F02E0ull;
    u64 v98 = At<u64>((void*)t110, 0x0);
    f32 v99 = At<f32>((void*)v98, 0x4);
    u32 v100 = At<u32>((void*)v15, 0x448);
    f32 m90;
    if (v100 == 0) {
        m90 = 0.0f;  // warm 14
    } else {
        u32 t111 = (u32)(v100 - 0x1u);
        u64 v101 = At<u64>((void*)v15, 0x450);
        u64 t112 = (u64)((u64)(s64)(s32)t111 * (u64)(s64)(s32)0x1Cu);
        u64 t113 = (u64)((u8*)v101) + t112;
        f32 v102 = At<f32>((void*)t113, 0x0);
        m90 = v102;
    }
    f32 t114 = m78 + v99;
    f32 t115 = t114 - m90;
    f32 t116 = (t115 >= 0.0f) ? m90 : t114;
    At<f32>((void*)m22, 0x1D0) = t116;
    return m86;
}
