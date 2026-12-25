// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4E4 __asm__("g_71013BE4E4");
extern u8 G_71013BEA00[] __asm__("g_71013BEA00");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
Floats3f Fn_710020AA48(u64, f32, f32, f32) __asm__("Fn_710020AA48");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct ObjAC0B98 {
    u64 mUnk00;  // 0x00
};

Floats3f Fn_7100AC0B98(ObjAC0B98* self, u32 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100AC0B98");

// 0x7100AC0B98
Floats3f Fn_7100AC0B98(ObjAC0B98* self, u32 a1, f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk00;
    f32 v1 = At<f32>((void*)v0, 0xA8);
    u64 t0 = (u64)(((u32)((u32)a1 & 0x1u) != 0) ? (u64)(u64)((u8*)self + 0x8) : (u64)(u64)((u8*)self + 0x10));
    f32 t1 = ((u32)((u32)a1 & 0x1u) != 0) ? 0.0f : v1;
    f32 t2 = ((u32)((u32)a1 & 0x1u) != 0) ? v1 : 0.0f;
    f32 t3 = __builtin_elementwise_fma(-(v1), 0.015625f, v1);
    f32 t5 = t3;
    if (((u32)((u32)a1 & 0x1u) != 0))
        t5 = (f32)(v1 * 0.015625f);
    Floats3f r0 = Fn_710020AA48(v0, t5, t3, f2);
    At<f32>(loc8, 0x0) = r0.f0;
    At<f32>(loc8, 0x4) = r0.f1;
    At<f32>(loc8, 0x8) = r0.f2;
    Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
    f32 r2 = Fn_710069F440((loc8 + 0xC));
    u64 v2 = At<u64>((void*)t0, 0x0);
    f32 v3 = At<f32>((void*)v2, 0x0);
    f32 v4 = G_71013BED30;
    f32 t6 = __builtin_fabsf(r2 - v3);
    f32 t7 = (r2 < v3) ? -1.0f : 1.0f;
    f32 m1;
    f32 m0;
    f32 m2;
    if (t6 > v4) {
        f32 t8 = -(t7);
        f32 v5 = G_71013BE478;
        f32 t9 = v5 - t6;
        m1 = t8;
        m0 = t9;
        m2 = v5;
    } else {
        m1 = t7;
        m0 = t6;
        m2 = v3;
    }
    f32 t10 = m1 * m0;
    f32 v6 = G_71013BE4E4;
    f32 t11 = __builtin_fabsf(t10);
    f32 m74;
    f32 m73;
    f32 m86;
    f32 m83;
    f32 m69;
    f32 m81;
    f32 m72;
    f32 m85;
    u64 m75;
    u64 m88;
    if (t11 >= v6) {
        m74 = t5;
        m73 = t1;
        m69 = m1;
        m72 = m2;
        m75 = 0x0;
        goto tail0;
    }
    {
        f32 t12 = -(v1);
        u64 v7 = self->mUnk00;
        u64 t13 = (u64)(((u32)((u32)a1 & 0x1u) != 0) ? (u64)(u64)((u8*)self + 0x8) : (u64)(u64)((u8*)self + 0x10));
        f32 t14 = __builtin_elementwise_fma(t12, 0.03125f, v1);
        f32 t16 = t14;
        if (((u32)((u32)a1 & 0x1u) != 0))
            t16 = (f32)(v1 * 0.03125f);
        Floats3f r3 = Fn_710020AA48(v7, t16, t14, m2);
        At<f32>(loc8, 0x0) = r3.f0;
        At<f32>(loc8, 0x4) = r3.f1;
        At<f32>(loc8, 0x8) = r3.f2;
        Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
        f32 r5 = Fn_710069F440((loc8 + 0xC));
        u64 v8 = At<u64>((void*)t13, 0x0);
        f32 v9 = At<f32>((void*)v8, 0x0);
        f32 t17 = __builtin_fabsf(r5 - v9);
        f32 t18 = (r5 < v9) ? -1.0f : 1.0f;
        f32 m4;
        f32 m3;
        f32 m5;
        if (t17 > v4) {
            f32 t19 = -(t18);
            f32 v10 = G_71013BE478;
            f32 t20 = v10 - t17;
            m4 = t19;
            m3 = t20;
            m5 = v10;
        } else {
            m4 = t18;
            m3 = t17;
            m5 = v9;
        }
        f32 t21 = m4 * m3;
        f32 t22 = __builtin_fabsf(t21);
        f32 m51;
        f32 m49;
        f32 m61;
        f32 m59;
        f32 m48;
        f32 m57;
        f32 m50;
        f32 m60;
        u64 m52;
        u64 m63;
        if (t22 >= v6) {
            m51 = t5;
            m49 = t16;
            m48 = m4;
            m50 = m5;
            m52 = 0x0;
            goto tail1;
        }
        {
            f32 t23 = __builtin_elementwise_fma(t12, 0.0625f, v1);
            u64 v11 = self->mUnk00;
            u64 t25 = (u64)(((u32)((u32)a1 & 0x1u) != 0) ? (u64)(u64)((u8*)self + 0x8) : (u64)(u64)((u8*)self + 0x10));
            f32 t26 = t23;
            if (((u32)((u32)a1 & 0x1u) != 0))
                t26 = (f32)(v1 * 0.0625f);
            Floats3f r6 = Fn_710020AA48(v11, t26, t23, m5);
            At<f32>(loc8, 0x0) = r6.f0;
            At<f32>(loc8, 0x4) = r6.f1;
            At<f32>(loc8, 0x8) = r6.f2;
            Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
            f32 r8 = Fn_710069F440((loc8 + 0xC));
            u64 v12 = At<u64>((void*)t25, 0x0);
            f32 v13 = At<f32>((void*)v12, 0x0);
            f32 t27 = __builtin_fabsf(r8 - v13);
            f32 t28 = (r8 < v13) ? -1.0f : 1.0f;
            f32 m8;
            f32 m7;
            f32 m9;
            if (t27 > v4) {
                f32 t29 = -(t28);
                f32 v14 = G_71013BE478;
                f32 t30 = v14 - t27;
                m8 = t29;
                m7 = t30;
                m9 = v14;
            } else {
                m8 = t28;
                m7 = t27;
                m9 = v13;
            }
            f32 t31 = m8 * m7;
            f32 t32 = __builtin_fabsf(t31);
            f32 m29;
            f32 m31;
            f32 m41;
            f32 m38;
            f32 m28;
            f32 m40;
            f32 m30;
            u64 m43;
            u64 m32;
            if (t32 >= v6) {
                m29 = t16;
                m31 = t26;
                m28 = m8;
                m30 = m9;
                m32 = 0x0;
                goto tail2;
            }
            {
                u64 v15 = self->mUnk00;
                u64 t33 = (u64)(((u32)((u32)a1 & 0x1u) != 0) ? (u64)(u64)((u8*)self + 0x8) : (u64)(u64)((u8*)self + 0x10));
                f32 t34 = __builtin_elementwise_fma(t12, 0.125f, v1);
                f32 t36 = t34;
                if (((u32)((u32)a1 & 0x1u) != 0))
                    t36 = (f32)(v1 * 0.125f);
                Floats3f r9 = Fn_710020AA48(v15, t36, t34, m9);
                At<f32>(loc8, 0x0) = r9.f0;
                At<f32>(loc8, 0x4) = r9.f1;
                At<f32>(loc8, 0x8) = r9.f2;
                Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
                f32 r11 = Fn_710069F440((loc8 + 0xC));
                u64 v16 = At<u64>((void*)t33, 0x0);
                f32 v17 = At<f32>((void*)v16, 0x0);
                f32 t37 = __builtin_fabsf(r11 - v17);
                f32 t38 = (r11 < v17) ? -1.0f : 1.0f;
                f32 m12;
                f32 m11;
                f32 m13;
                if (t37 > v4) {
                    f32 t39 = -(t38);
                    f32 v18 = G_71013BE478;
                    f32 t40 = v18 - t37;
                    m12 = t39;
                    m11 = t40;
                    m13 = v18;
                } else {
                    m12 = t38;
                    m11 = t37;
                    m13 = v17;
                }
                f32 t41 = m12 * m11;
                f32 t42 = __builtin_fabsf(t41);
                if (t42 >= v6) {
                    m51 = t26;
                    m49 = t36;
                    m48 = m12;
                    m50 = m13;
                    m52 = 0x0;
                    goto tail1;
                }
                u64 v19 = self->mUnk00;
                u64 t43 = (u64)(((u32)((u32)a1 & 0x1u) != 0) ? (u64)(u64)((u8*)self + 0x8) : (u64)(u64)((u8*)self + 0x10));
                f32 t44 = __builtin_elementwise_fma(t12, 0.25f, v1);
                f32 t46 = t44;
                if (((u32)((u32)a1 & 0x1u) != 0))
                    t46 = (f32)(v1 * 0.25f);
                Floats3f r12 = Fn_710020AA48(v19, t46, t44, m13);
                At<f32>(loc8, 0x0) = r12.f0;
                At<f32>(loc8, 0x4) = r12.f1;
                At<f32>(loc8, 0x8) = r12.f2;
                Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
                f32 r14 = Fn_710069F440((loc8 + 0xC));
                u64 v20 = At<u64>((void*)t43, 0x0);
                f32 v21 = At<f32>((void*)v20, 0x0);
                f32 t47 = __builtin_fabsf(r14 - v21);
                f32 t48 = (r14 < v21) ? -1.0f : 1.0f;
                f32 m16;
                f32 m15;
                f32 m17;
                if (t47 > v4) {
                    f32 t49 = -(t48);
                    f32 v22 = G_71013BE478;
                    f32 t50 = v22 - t47;
                    m16 = t49;
                    m15 = t50;
                    m17 = v22;
                } else {
                    m16 = t48;
                    m15 = t47;
                    m17 = v21;
                }
                f32 t51 = m16 * m15;
                f32 t52 = __builtin_fabsf(t51);
                if (t52 >= v6) {
                    m29 = t36;
                    m31 = t46;
                    m28 = m16;
                    m30 = m17;
                    m32 = 0x0;
                    goto tail2;
                }
                u64 v23 = self->mUnk00;
                u64 t53 = (u64)(((u32)((u32)a1 & 0x1u) != 0) ? (u64)(u64)((u8*)self + 0x8) : (u64)(u64)((u8*)self + 0x10));
                f32 t54 = __builtin_elementwise_fma(t12, 0.5f, v1);
                f32 t56 = t54;
                if (((u32)((u32)a1 & 0x1u) != 0))
                    t56 = (f32)(v1 * 0.5f);
                Floats3f r15 = Fn_710020AA48(v23, t56, t54, m17);
                At<f32>(loc8, 0x0) = r15.f0;
                At<f32>(loc8, 0x4) = r15.f1;
                At<f32>(loc8, 0x8) = r15.f2;
                Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
                f32 r17 = Fn_710069F440((loc8 + 0xC));
                u64 v24 = At<u64>((void*)t53, 0x0);
                f32 v25 = At<f32>((void*)v24, 0x0);
                f32 t57 = __builtin_fabsf(r17 - v25);
                f32 t58 = (r17 < v25) ? -1.0f : 1.0f;
                f32 m20;
                f32 m19;
                f32 m21;
                if (t57 > v4) {
                    f32 t59 = -(t58);
                    f32 v26 = G_71013BE478;
                    f32 t60 = v26 - t57;
                    m20 = t59;
                    m19 = t60;
                    m21 = v26;
                } else {
                    m20 = t58;
                    m19 = t57;
                    m21 = v25;
                }
                f32 t61 = m20 * m19;
                f32 t62 = __builtin_fabsf(t61);
                if (t62 >= v6) {
                    m51 = t46;
                    m49 = t56;
                    m48 = m20;
                    m50 = m21;
                    m52 = 0x0;
                    goto tail1;
                }
                f32 t63 = v1 - t1;
                u64 v27 = self->mUnk00;
                Floats3f r18 = Fn_710020AA48(v27, t63, m20, m21);
                At<f32>(loc8, 0x0) = r18.f0;
                At<f32>(loc8, 0x4) = r18.f1;
                At<f32>(loc8, 0x8) = r18.f2;
                Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
                f32 r20 = Fn_710069F440((loc8 + 0xC));
                u64 t64 = (u64)(((u32)((u32)a1 & 0x1u) != 0) ? 0x8ull : 0x10ull);
                u64 t65 = (u64)(self) + t64;
                u64 v28 = At<u64>((void*)t65, 0x0);
                f32 v29 = At<f32>((void*)v28, 0x0);
                f32 t66 = __builtin_fabsf(r20 - v29);
                f32 t67 = (r20 < v29) ? -1.0f : 1.0f;
                f32 m24;
                f32 m23;
                f32 m25;
                if (t66 > v4) {
                    f32 t68 = -(t67);
                    f32 v30 = G_71013BE478;
                    f32 t69 = v30 - t66;
                    m24 = t68;
                    m23 = t69;
                    m25 = v30;
                } else {
                    m24 = t67;
                    m23 = t66;
                    m25 = v29;
                }
                f32 t70 = m24 * m23;
                f32 t71 = __builtin_fabsf(t70);
                if (t71 >= v6) {
                    m29 = t56;
                    m31 = t63;
                    m28 = m24;
                    m30 = m25;
                    m32 = 0x0;
                    goto tail2;
                }
                m41 = t63;
                m38 = m24;
                m40 = m25;
                m43 = 0x0;
                goto tail4;
            }
            tail2:;
            {
                m74 = m31;
                m73 = m29;
                m69 = m28;
                m72 = m30;
                m75 = m32;
                goto tail0;
            }
            tail4:;
            m61 = m41;
            m59 = t2;
            m57 = m38;
            m60 = m40;
            m63 = m43;
            goto tail5;
        }
        tail1:;
        {
            m61 = m51;
            m59 = m49;
            m57 = m48;
            m60 = m50;
            m63 = m52;
        }
        tail5:;
        m86 = m61;
        m83 = m59;
        m81 = m57;
        m85 = m60;
        m88 = m63;
        goto tail6;
    }
    tail0:;
    {
        m86 = m73;
        m83 = m74;
        m81 = m69;
        m85 = m72;
        m88 = m75;
    }
    tail6:;
    f32 t72 = __builtin_fabsf(m86 - m83);
    f32 v31 = At<f32>(G_71013BEA00, 0);
    f32 m110;
    f32 m105;
    f32 m109;
    u64 m112;
    if (!(t72 > v31)) {
        m110 = m86;
        m105 = m81;
        m109 = m85;
        m112 = m88;
    } else {
        f32 v32 = G_71013BE478;
        f32 m99;
        f32 m96;
        f32 m98;
        u64 m101;
        f32 l0 = t72;
        f32 l1 = m81;
        f32 l2 = m83;
        f32 l3 = m85;
        f32 l4 = m86;
        u64 l5 = m88;
        for (;;) {
            f32 t73 = l4 + l2;
            u64 v33 = self->mUnk00;
            f32 t74 = t73 * 0.5f;
            Floats3f r21 = Fn_710020AA48(v33, t74, l1, l3);
            At<f32>(loc8, 0x0) = r21.f0;
            At<f32>(loc8, 0x4) = r21.f1;
            At<f32>(loc8, 0x8) = r21.f2;
            Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
            f32 r23 = Fn_710069F440((loc8 + 0xC));
            u64 t75 = (u64)(((u32)((u32)a1 & 0x1u) != 0) ? 0x8ull : 0x10ull);
            u64 t76 = (u64)(self) + t75;
            u64 v34 = At<u64>((void*)t76, 0x0);
            f32 v35 = At<f32>((void*)v34, 0x0);
            f32 t77 = __builtin_fabsf(r23 - v35);
            f32 t78 = (r23 < v35) ? -1.0f : 1.0f;
            f32 m94;
            f32 m93;
            if (t77 > v4) {
                f32 t79 = v32 - t77;
                f32 t80 = -(t78);
                m94 = t80;
                m93 = t79;
            } else {
                m94 = t78;
                m93 = t77;
            }
            f32 t81 = m94 * m93;
            f32 t82 = __builtin_fabsf(t81);
            f32 t83 = (t82 > v6) ? t74 : l2;
            f32 t84 = (t82 > v6) ? l4 : t74;
            f32 t85 = __builtin_fabsf(t84 - t83);
            if (t85 > v31) {
                f32 nl0 = t85;
                f32 nl1 = m94;
                f32 nl2 = t83;
                f32 nl3 = v35;
                f32 nl4 = t84;
                u64 nl5 = 0x0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m99 = t84;
                m96 = m94;
                m98 = v35;
                m101 = 0x0;
                break;
            }
        }
        m110 = m99;
        m105 = m96;
        m109 = m98;
        m112 = m101;
    }
    return {m110, m105, m109};
}
