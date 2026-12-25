// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71018F4634[] __asm__("g_71018F4634");
u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_710068F7F4(void*, u64) __asm__("Fn_710068F7F4");
u64 Fn_CurrentEntry7622A0(void*) __asm__("_Z18CurrentEntry7622A0P11World7622A0");
u64 Fn_InitC4FB60(void*) __asm__("_Z10InitC4FB60P9ObjC4FB60");
u64 Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct ObjF67CE0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x3];
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u8 mUnkD0;  // 0xD0
};

Floats3f Fn_7100F67CE0(ObjF67CE0* self, u8* a1) __asm__("Fn_7100F67CE0");

// 0x7100F67CE0
Floats3f Fn_7100F67CE0(ObjF67CE0* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc58[0x8];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = self->mUnk30;
    f32 v3 = At<f32>((void*)v1, 0xC);
    f32 v4 = At<f32>((void*)v1, 0x1C);
    f32 v5 = At<f32>((void*)v1, 0x2C);
    u32 v6 = (u32)At<u8>((void*)v2, 0x67);
    void* m112;
    f32 m219;
    f32 m220;
    f32 m211;
    u64 m221;
    if (v6 == 0) {
        m112 = a1;
        goto tail0;
    }
    {
        f32 v7 = At<f32>((void*)v2, 0x60);
        void* m6;
        f32 m86;
        f32 m87;
        f32 m78;
        u64 m88;
        if (!(v7 > 0.0f)) {
            m6 = a1;
            goto tail1;
        } else {
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v8 = At<u64>((void*)t0, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x20);
            if (v9 == 0) {
                m112 = a1;
                goto tail0;
            } else {
                u64 v10 = At<u64>((void*)v9, 0x38);
                f32 t1 = v7 * v7;
                f32 v11 = At<f32>((void*)v10, 0x44);
                f32 v12 = At<f32>((void*)v10, 0x3C);
                f32 v13 = At<f32>((void*)v10, 0x40);
                f32 t2 = v13 - v4;
                f32 t3 = v12 - v3;
                f32 t4 = v11 - v5;
                f32 t5 = t2 * t2;
                [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
                f32 t7 = __builtin_elementwise_fma(t4, t4, t6);
                if (!(t7 > t1)) {
                    m112 = a1;
                    goto tail0;
                } else {
                    m6 = a1;
                    goto tail1;
                }
            }
        }
        tail1:;
        {
            u32 v14 = (u32)self->mUnkC0;
            f32 m35;
            f32 m44;
            f32 m65;
            f32 m66;
            f32 m36;
            f32 m57;
            u64 m46;
            u64 m67;
            if (!(v14 == 0)) {
                f32 v31 = self->mUnkB4;
                f32 v32 = self->mUnkB8;
                f32 t18 = v32 - v4;
                f32 t19 = v31 - v3;
                f32 v33 = self->mUnkBC;
                m35 = v33;
                m44 = t19;
                m36 = t18;
                m46 = (u64)(u64)self;
                goto tail5;
            }
            {
                u32 v15 = (u32)self->mUnkD0;
                f32 m31;
                f32 m32;
                f32 m29;
                u64 m33;
                u64 m19;
                if (v15 == 0) {
                    m19 = (u64)(u64)self;
                    goto tail6;
                }
                {
                    f32 v16 = self->mUnkB0;
                    f32 t8 = v16 + -3.4028234663852886e+38f;
                    f32 v17 = At<f32>(G_71013BEEAC, 0);
                    f32 t9 = __builtin_fabsf(t8);
                    if (t9 < v17) {
                        m19 = (u64)(u64)self;
                        goto tail6;
                    }
                    u64 t10 = (u64)((u8*)m6) + 0x6F0268ull;
                    u64 v18 = At<u64>((void*)t10, 0x0);
                    f32 v19 = At<f32>((void*)v18, 0xA4);
                    f32 t11 = v19 - v16;
                    if (!(t11 <= 2.0f)) {
                        m19 = (u64)(u64)self;
                        goto tail6;
                    }
                    f32 v20 = self->mUnkC4;
                    f32 v21 = self->mUnkC8;
                    f32 v22 = self->mUnkCC;
                    f32 v23 = At<f32>((void*)v1, 0x8);
                    f32 t12 = v22 - v5;
                    f32 v24 = At<f32>((void*)v1, 0x28);
                    f32 t13 = v20 - v3;
                    At<f32>(loc8, 0x0) = v23;
                    At<f32>(loc8, 0x4) = v24;
                    At<f32>(loc58, 0x0) = t13;
                    At<f32>(loc58, 0x4) = t12;
                    u64 r0 = Fn_WithinAngle2D((loc58 + 0x0), (loc8 + 0x0), G_71018F4634);
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        m19 = r0;
                        goto tail6;
                    }
                    f32 t14 = v21 - v4;
                    m31 = t13;
                    m32 = t12;
                    m29 = t14;
                    m33 = r0;
                    goto tail9;
                }
                tail6:;
                {
                    u64 t15 = (u64)((u8*)m6) + 0x6F0268ull;
                    u64 v25 = At<u64>((void*)t15, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x20);
                    if (v26 == 0) {
                        m112 = m6;
                        goto tail0;
                    } else {
                        u64 v27 = At<u64>((void*)v26, 0x38);
                        f32 v28 = At<f32>((void*)v27, 0x3C);
                        f32 v29 = At<f32>((void*)v27, 0x40);
                        f32 t16 = v29 - v4;
                        f32 t17 = v28 - v3;
                        f32 v30 = At<f32>((void*)v27, 0x44);
                        m35 = v30;
                        m44 = t17;
                        m36 = t16;
                        m46 = m19;
                        goto tail5;
                    }
                }
                tail9:;
                m65 = m31;
                m66 = m32;
                m57 = m29;
                m67 = m33;
                goto tail10;
            }
            tail5:;
            {
                f32 t20 = m35 - v5;
                m65 = m44;
                m66 = t20;
                m57 = m36;
                m67 = m46;
            }
            tail10:;
            m86 = m65;
            m87 = m66;
            m78 = m57;
            m88 = m67;
        }
        m219 = m86;
        m220 = m87;
        m211 = m78;
        m221 = m88;
        goto tail11;
    }
    tail0:;
    {
        u64 r1 = Fn_InitC4FB60(m112);
        u64 r2 = Fn_710068F7F4((u8*)self + 0x98, r1);
        f32 m171;
        u64 m180;
        if ((((u32)r2 >> 0) & 1) == 0) {
            goto tail12;
        }
        {
            u64 r3 = Fn_71005E4AFC((u8*)m112 + 0x38, 0x6);
            u64 v34 = (u64)(s32)At<u32>((void*)r3, 0x0);
            if ((u32)v34 == 0) {
                goto tail12;
            }
            u64 v35 = At<u64>((void*)r3, 0x8);
            u64 t21 = (u64)(v34 << 4);
            u64 t22 = (u64)(v35 + (v34 << 4));
            f32 m155;
            u64 m162;
            u64 l0 = t21;
            u64 l1 = v35;
            for (;;) {
                u64 v36 = At<u64>((void*)l1, 0x0);
                if (v36 == 0) {
                    goto tail13;
                } else {
                    u64 v37 = At<u64>((void*)v36, 0x10);
                    if (v37 != 0) {
                        u64 v38 = self->mUnk20;  // cold
                        u32 v39 = At<u32>((void*)v38, 0x18);  // cold
                        f32 m142;  // cold
                        u64 m148;  // cold
                        f32 l2 = 3.4028234663852886e+38f;  // cold
                        u64 l3 = (u64)((u64)v36 + 0x10);  // cold
                        u64 l4 = v37;  // cold
                        u64 l5 = 0x0;  // cold
                        u64 l6 = l1;  // cold
                        for (;;) {  // cold
                            u64 t23 = (u64)((l4 != 0x0ull) ? (u64)((u64)l4 + 0x40) : l3);  // cold
                            u64 v40 = At<u64>((void*)t23, 0x0);  // cold
                            u64 m127;  // cold
                            u32 m128;  // cold
                            u64 m126;  // cold
                            u64 m130;  // cold
                            if (v40 == 0) {  // cold
                                u64 m122;  // cold
                                u32 m123;  // cold
                                u64 m121;  // cold
                                u64 m125;  // cold
                                u64 l7 = l6;  // cold
                                for (;;) {  // cold
                                    if ((u64)((u64)l7 + 0x10) == t22) {  // cold
                                        m122 = 0x0;  // cold
                                        m123 = 0x1;  // cold
                                        m121 = l3;  // cold
                                        m125 = t22;  // cold
                                        break;
                                    } else {
                                        u64 v41 = At<u64>((void*)l7, 0x10);  // warm 1
                                        if (v41 == 0) {  // warm 1
                                            l7 = (u64)((u64)l7 + 0x10);  // warm 1
                                            continue;
                                        } else {
                                            u64 v42 = At<u64>((void*)v41, 0x10);  // warm 1
                                            if (v42 == 0) {  // warm 1
                                                l7 = (u64)((u64)l7 + 0x10);  // warm 1
                                                continue;
                                            } else {
                                                m122 = v42;  // warm 1
                                                m123 = 0x0;  // warm 1
                                                m121 = (u64)((u64)v41 + 0x10);  // warm 1
                                                m125 = (u64)((u64)l7 + 0x10);  // warm 1
                                                break;
                                            }
                                        }
                                    }
                                }
                                m127 = m122;  // warm 1
                                m128 = m123;  // warm 1
                                m126 = m121;  // warm 1
                                m130 = m125;  // warm 1
                            } else {
                                m127 = v40;  // warm 1
                                m128 = 0x0;  // warm 1
                                m126 = l3;  // warm 1
                                m130 = l6;  // warm 1
                            }
                            u64 v43 = At<u64>((void*)l4, 0x20);  // warm 1
                            u32 v44 = At<u32>((void*)v43, 0x18);  // warm 1
                            f32 m135;  // warm 1
                            u64 m137;  // warm 1
                            if (v44 == v39) {  // warm 1
                                m135 = l2;  // warm 1
                                m137 = l5;  // warm 1
                            } else {
                                u64 v45 = At<u64>((void*)v43, 0x38);  // warm 1
                                f32 v46 = At<f32>((void*)v45, 0x3C);  // warm 1
                                f32 v47 = At<f32>((void*)v45, 0x40);  // warm 1
                                f32 v48 = At<f32>((void*)v45, 0x44);  // warm 1
                                f32 t24 = v47 - v4;  // warm 1
                                f32 t25 = v46 - v3;  // warm 1
                                f32 t26 = v48 - v5;  // warm 1
                                [[gnu::nodebug]] f32 t27 = t24 * t24;  // warm 1
                                f32 t28 = __builtin_elementwise_fma(t25, t25, t27);  // warm 1
                                f32 t29 = __builtin_elementwise_fma(t26, t26, t28);  // warm 1
                                f32 t30 = (t29 < l2) ? t29 : l2;  // warm 1
                                u64 t31 = (u64)((t29 < l2) ? v43 : l5);  // warm 1
                                m135 = t30;  // warm 1
                                m137 = t31;  // warm 1
                            }
                            if (m128 == 0) {  // warm 1
                                f32 nl2 = m135;  // warm 1
                                u64 nl3 = m126;  // warm 1
                                u64 nl4 = m127;  // warm 1
                                u64 nl5 = m137;  // warm 1
                                u64 nl6 = m130;  // warm 1
                                l2 = nl2;  // warm 1
                                l3 = nl3;  // warm 1
                                l4 = nl4;  // warm 1
                                l5 = nl5;  // warm 1
                                l6 = nl6;  // warm 1
                                continue;
                            } else {
                                m142 = m135;  // warm 1
                                m148 = m137;  // warm 1
                                break;
                            }
                        }
                        m155 = m142;  // warm 1
                        m162 = m148;  // warm 1
                        break;
                    } else {
                        goto tail13;
                    }
                }
                tail13:;
                {
                    u64 t32 = (u64)(l0 - 0x10ull);
                    if (l0 != 0x10ull) {
                        u64 nl0 = t32;
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m155 = 3.4028234663852886e+38f;
                        m162 = 0x0;
                        break;
                    }
                }
            }
            m171 = m155;
            m180 = m162;
            goto tail15;
        }
        tail12:;
        {
            m171 = 3.4028234663852886e+38f;
            m180 = 0x0;
        }
        tail15:;
        u64 r4 = Fn_CurrentEntry7622A0(m112);
        u64 r5 = Fn_710068F7F4((u8*)self + 0x98, r4);
        f32 m207;
        f32 m208;
        f32 m201;
        if ((((u32)r5 >> 0) & 1) == 0) {
            goto tail16;
        }
        {
            u64 t33 = (u64)((u8*)m112) + 0x6F0268ull;
            u64 v49 = At<u64>((void*)t33, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x20);
            if (v50 == 0) {
                goto tail16;
            }
            u64 v51 = At<u64>((void*)v50, 0x38);
            f32 v52 = At<f32>((void*)v51, 0x3C);
            f32 v53 = At<f32>((void*)v51, 0x40);
            f32 v54 = At<f32>((void*)v51, 0x44);
            f32 t34 = v53 - v4;
            f32 t35 = v52 - v3;
            f32 t36 = v54 - v5;
            f32 t37 = t34 * t34;
            f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
            f32 t39 = __builtin_elementwise_fma(t36, t36, t38);
            f32 m184;
            f32 m185;
            f32 m183;
            if (t39 < m171) {
                goto tail18;
            } else {
                goto tail16;
            }
            tail18:;
            {
                f32 t40 = v3 - v52;
                f32 t41 = v4 - v53;
                f32 t42 = v5 - v54;
                m184 = t40;
                m185 = t42;
                m183 = t41;
            }
            m207 = m184;
            m208 = m185;
            m201 = m183;
            goto tail20;
        }
        tail16:;
        {
            f32 m197;
            f32 m198;
            f32 m195;
            if (m180 == 0) {
                f32 v55 = At<f32>((void*)v1, 0x8);  // warm 1
                f32 v56 = At<f32>((void*)v1, 0x18);  // warm 1
                f32 v57 = At<f32>((void*)v1, 0x28);  // warm 1
                m197 = v55;  // warm 1
                m198 = v57;  // warm 1
                m195 = v56;  // warm 1
            } else {
                u64 v58 = At<u64>((void*)m180, 0x38);
                f32 v59 = At<f32>((void*)v58, 0x3C);
                f32 v60 = At<f32>((void*)v58, 0x40);
                f32 v61 = At<f32>((void*)v58, 0x44);
                f32 t43 = v3 - v59;
                f32 t44 = v4 - v60;
                f32 t45 = v5 - v61;
                m197 = t43;
                m198 = t45;
                m195 = t44;
            }
            m207 = m197;
            m208 = m198;
            m201 = m195;
        }
        tail20:;
        m219 = m207;
        m220 = m208;
        m211 = m201;
        m221 = r5;
    }
    tail11:;
    return {m219, m211, m220};
}
