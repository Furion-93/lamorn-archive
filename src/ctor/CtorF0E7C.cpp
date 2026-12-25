// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100252B40(void*, u64) __asm__("Fn_7100252B40");
u64 Fn_7100252B74(void*, void*, void*) __asm__("Fn_7100252B74");
f32 Fn_7100252C10(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100252C10");

struct ObjF0E7C {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x2C];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x1D];
    u8 mUnk165;  // 0x165
};

f32 Fn_71000F0E7C(ObjF0E7C* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000F0E7C");

// 0x71000F0E7C
f32 Fn_71000F0E7C(ObjF0E7C* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc1C[0x34];
    alignas(4) u8 loc4[0x18];
    u32 v0 = At<u32>(a1, 0x0);
    f32 m230;
    u64 m231;
    if (v0 == 0x1344B4AAu) {
        m230 = 0.0f;
        m231 = (u64)(u64)self;
    } else {
        void* m85;
        u64 m80;
        f32 m199;
        void* m75;
        u64 m200;
        if (!((u32)a3 == 0)) {
            m85 = self;
            m80 = 0x0;
            m75 = self;
            goto tail0;
        }
        {
            u32 v1 = (u32)self->mUnk165;
            f32 m63;
            if (v1 != 0) {
                m63 = 0.0f;
            } else {
                u64 v2 = self->mUnk130;
                u64 v3 = (u64)(s32)self->mUnk128;
                u64 t0 = (u64)&((f32*)(v2))[v3];
                u64 m6;
                u64 m10;
                u64 m9;
                if ((s32)(u32)v3 < (s32)0x1u) {
                    m6 = v2;
                    m10 = 0x0;
                    m9 = 0x0;
                } else {
                    u64 t1 = (u64)(v3 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m0;
                    void* m3;
                    u64 m2;
                    u64 l0 = v2;
                    u64 l1 = t1;
                    u64 l2 = 0x0;
                    for (;;) {
                        u64 t2 = (u64)(l1 >> 1);
                        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                        u64 t4 = (u64)(l1 + t3);
                        u64 t5 = (u64)&((f32*)(l0))[t2];
                        u32 v4 = At<u32>((void*)t5, 0x0);
                        u64 t6 = (u64)((v4 < v0) ? t4 : t2);
                        u64 t7 = (u64)((v4 < v0) ? (u64)((u64)t5 + 0x4) : l0);
                        if ((s64)t6 > (s64)0x0ull) {
                            u64 nl0 = t7;
                            u64 nl1 = t6;
                            u64 nl2 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m0 = t7;
                            m3 = (u8*)t5 + 0x4;
                            m2 = t2;
                            break;
                        }
                    }
                    m6 = m0;
                    m10 = (u64)(u64)m3;
                    m9 = m2;
                }
                f32 m51;
                if ((u8*)t0 == (u8*)m6) {
                    goto tail1;
                }
                {
                    u32 v5 = At<u32>((void*)m6, 0x0);
                    if (!(v5 <= v0)) {
                        goto tail1;
                    }
                    u64 v6 = self->mUnk140;
                    if (v6 == 0) {
                        goto tail1;
                    }
                    u64 t8 = (u64)(m6 - v2);
                    u64 t9 = (u64)(t8 << 1);
                    u64 t10 = (u64)((u8*)v6) + t9;
                    f32 v7 = At<f32>((void*)t10, 0x0);
                    m51 = v7;
                    goto tail3;
                }
                tail1:;
                {
                    u64 v8 = self->mUnkB0;
                    u64 v9 = (u64)(s32)self->mUnkA8;
                    u64 t11 = (u64)&((f32*)(v8))[v9];
                    u32 v10 = self->mUnkF8;
                    u64 m20;
                    u64 m23;
                    u64 m22;
                    if ((s32)(u32)v9 < (s32)0x1u) {
                        m20 = v8;
                        m23 = m10;
                        m22 = m9;
                    } else {
                        u64 t12 = (u64)(v9 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m14;
                        u64 m16;
                        u64 m15;
                        u64 l3 = v8;
                        u64 l4 = t12;
                        u64 l5 = m10;
                        for (;;) {
                            u64 t13 = (u64)(l4 >> 1);
                            u64 t14 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                            u64 t15 = (u64)(l4 + t14);
                            u64 t16 = (u64)&((f32*)(l3))[t13];
                            u32 v11 = At<u32>((void*)t16, 0x0);
                            u64 t17 = (u64)((v11 < v0) ? t15 : t13);
                            u64 t18 = (u64)((v11 < v0) ? (u64)((u64)t16 + 0x4) : l3);
                            if ((s64)t17 > (s64)0x0ull) {
                                u64 nl3 = t18;
                                u64 nl4 = t17;
                                u64 nl5 = t13;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m14 = t18;
                                m16 = t13;
                                m15 = t17;
                                break;
                            }
                        }
                        m20 = m14;
                        m23 = m16;
                        m22 = m15;
                    }
                    u32 m34;
                    if ((u8*)t11 == (u8*)m20) {
                        m34 = v10;
                    } else {
                        u32 v12 = At<u32>((void*)m20, 0x0);
                        u32 m31;
                        if (v12 <= v0) {
                            u64 v13 = self->mUnkC0;  // cold
                            u32 m28;  // cold
                            if (v13 == 0) {  // cold
                                m28 = v10;  // cold
                            } else {
                                u64 t19 = (u64)(m20 - v8);  // cold
                                u64 t20 = (u64)((u8*)v13) + t19;  // cold
                                u32 v14 = At<u32>((void*)t20, 0x0);  // cold
                                u32 t21 = (u32)(v14 + v10);  // cold
                                m28 = t21;  // cold
                            }
                            m31 = m28;  // cold
                        } else {
                            m31 = v10;
                        }
                        m34 = m31;
                    }
                    u64 v15 = self->mUnkD8;
                    u64 v16 = (u64)(s32)self->mUnkD0;
                    u64 t22 = (u64)&((f32*)(v15))[v16];
                    u64 m41;
                    u64 m43;
                    if ((s32)(u32)v16 < (s32)0x1u) {
                        m41 = v15;
                        m43 = m22;
                    } else {
                        u64 t23 = (u64)(v16 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m35;
                        u64 m36;
                        u64 l6 = v15;
                        u64 l7 = t23;
                        u64 l8 = m23;
                        for (;;) {
                            u64 t24 = (u64)(l7 >> 1);
                            u64 t25 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                            u64 t26 = (u64)(l7 + t25);
                            u64 t27 = (u64)&((f32*)(l6))[t24];
                            u32 v17 = At<u32>((void*)t27, 0x0);
                            u64 t28 = (u64)((v17 < v0) ? t26 : t24);
                            u64 t29 = (u64)((v17 < v0) ? (u64)((u64)t27 + 0x4) : l6);
                            if ((s64)t28 > (s64)0x0ull) {
                                u64 nl6 = t29;
                                u64 nl7 = t28;
                                u64 nl8 = t24;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m35 = t29;
                                m36 = t28;
                                break;
                            }
                        }
                        m41 = m35;
                        m43 = m36;
                    }
                    u32 m49;
                    if ((u8*)t22 == (u8*)m41) {
                        goto tail4;
                    }
                    {
                        u32 v18 = At<u32>((void*)m41, 0x0);
                        if (!(v18 <= v0)) {
                            goto tail4;
                        }
                        u64 v19 = self->mUnkE8;
                        if (v19 == 0) {
                            goto tail4;
                        }
                        u64 t30 = (u64)(m41 - v15);
                        u64 t31 = (u64)((u8*)v19) + t30;
                        u32 v20 = At<u32>((void*)t31, 0x0);
                        m49 = v20;
                        goto tail5;
                    }
                    tail4:;
                    {
                        m49 = 0x0;
                    }
                    tail5:;
                    if (m34 <= m49) {
                        m85 = self;
                        m80 = m43;
                        m75 = self;
                        goto tail0;
                    }
                    m51 = 0.0f;
                }
                tail3:;
                m63 = m51;
            }
            m199 = m63;
            m200 = (u64)(u64)self;
            goto tail6;
        }
        tail0:;
        {
            u64 v21 = At<u64>((void*)m85, 0x8);
            u64 v22 = (u64)(s32)At<u32>((void*)m85, 0x0);
            u64 t32 = (u64)&((f32*)(v21))[v22];
            u64 m93;
            if ((s32)(u32)v22 < (s32)0x1u) {
                m93 = v21;
            } else {
                u64 t33 = (u64)(v22 & 0x3FFFFFFFFFFFFFFFull);
                u64 m87;
                u64 l9 = v21;
                u64 l10 = t33;
                u64 l11 = m80;
                for (;;) {
                    u64 t34 = (u64)(l10 >> 1);
                    u64 t35 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                    u64 t36 = (u64)(l10 + t35);
                    u64 t37 = (u64)&((f32*)(l9))[t34];
                    u32 v23 = At<u32>((void*)t37, 0x0);
                    u64 t38 = (u64)((v23 < v0) ? t36 : t34);
                    u64 t39 = (u64)((v23 < v0) ? (u64)((u64)t37 + 0x4) : l9);
                    if ((s64)t38 > (s64)0x0ull) {
                        u64 nl9 = t39;
                        u64 nl10 = t38;
                        u64 nl11 = t34;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m87 = t39;
                        break;
                    }
                }
                m93 = m87;
            }
            f32 m168;
            u64 m169;
            if ((u8*)t32 == (u8*)m93) {
                goto tail7;
            }
            {
                u32 v24 = At<u32>((void*)m93, 0x0);
                if (!(v24 <= v0)) {
                    goto tail7;
                }
                u64 v25 = At<u64>((void*)m85, 0x18);
                if (v25 == 0) {
                    goto tail7;
                }
                u64 t40 = (u64)(m93 - v21);
                u64 t41 = (u64)((s64)t40 >> 2);
                u64 t42 = (u64)(v25 + t41 * 0xCull);
                u32 v26 = (u32)At<u8>((void*)t42, 0x2);
                f32 m109;
                u64 m110;
                if (v26 == 0) {
                    f32 r0 = Fn_7100252C10(a1, a2, f0, f1, f2, f3, f4, f5, f6, f7);
                    u64 xj0_0 = JUNK_X(0);
                    u64 t43 = (u64)(v25 + t41 * 0xCull);
                    At<u8>((void*)t42, 0x2) = 0x1;
                    f32 v27 = At<f32>((void*)t43, 0x8);
                    At<f32>((void*)t43, 0x4) = r0;
                    if (!(v27 == r0)) {
                        At<f32>((void*)t43, 0x8) = r0;
                        u64 t44 = (u64)(v25 + t41 * 0xCull);
                        At<u8>((void*)t44, 0x1) = 0x1;
                    }
                    m109 = r0;
                    m110 = xj0_0;
                } else {
                    u64 t45 = (u64)(v25 + t41 * 0xCull);
                    f32 v28 = At<f32>((void*)t45, 0x4);
                    m109 = v28;
                    m110 = (u64)(u64)m75;
                }
                m168 = m109;
                m169 = m110;
                goto tail9;
            }
            tail7:;
            {
                u32 v29 = (u32)At<u8>((void*)m85, 0x166);
                f32 m139;
                u64 m140;
                if (v29 == 0) {
                    m139 = 0.0f;
                    m140 = (u64)(u64)m75;
                } else {
                    Floats4f r1 = ((Floats4f (*)(void*, u64))Fn_7100252C10)(a1, a2);
                    Floats4f r2 = Fn_7100252B40(m85, 0x1);
                    At<u8>(loc4, 0x2) = 0x1;
                    At<u16>(loc4, 0x0) = 0x100;
                    u32 v30 = At<u32>(a1, 0x0);
                    At<f32>(loc4, 0x4) = r1.f0;
                    At<f32>(loc4, 0x8) = r1.f0;
                    At<u32>(loc1C, 0x0) = v30;
                    u64 r3 = Fn_7100252B74(m85, (loc1C + 0x0), (loc4 + 0x0));
                    m139 = r1.f0;
                    m140 = r3;
                }
                m168 = m139;
                m169 = m140;
            }
            tail9:;
            m199 = m168;
            m200 = m169;
        }
        tail6:;
        m230 = m199;
        m231 = m200;
    }
    return m230;
}
