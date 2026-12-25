// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100252B40(u64, u64) __asm__("Fn_7100252B40");
u64 Fn_7100252B74(u64, void*, void*) __asm__("Fn_7100252B74");
f32 Fn_7100252C10(void*, u64) __asm__("Fn_7100252C10");

struct Obj252810 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x83];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x2E2];
    u8 mUnk386;  // 0x386
};

f32 Fn_7100252810(Obj252810* self, u64 a1, u8* a2) __asm__("Fn_7100252810");

// 0x7100252810
f32 Fn_7100252810(Obj252810* self, u64 a1, u8* a2) {
    alignas(4) u8 loc1C[0x34];
    alignas(4) u8 loc4[0x18];
    u32 v0 = (u32)self->mUnk386;
    f32 m315;
    u64 m316;
    if (v0 == 0) {
        m315 = 0.0f;
        m316 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        f32 m283;
        u64 m284;
        if (t0 != 0xD8u) {
            m283 = 0.0f;
            m284 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>(a2, 0x0);
            f32 m252;
            u64 m253;
            if (v2 == 0x1344B4AAu) {
                m252 = 0.0f;
                m253 = (u64)(u64)self;
            } else {
                u64 v3 = (u64)(s32)self->mUnkA0;
                u64 t1 = (u64)((u64)a1 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x168u);
                u64 t2 = (u64)(t1 + (0x6F0ull << 12));
                u64 t3 = (u64)(t2 + 0x310ull);
                u32 v4 = (u32)At<u8>((void*)t3, 0x165);
                f32 m221;
                u64 m222;
                if (v4 == 0) {
                    u64 v5 = At<u64>((void*)t3, 0x130);
                    u64 v6 = (u64)(s32)At<u32>((void*)t3, 0x128);
                    u64 t4 = (u64)&((f32*)(v5))[v6];
                    u64 m6;
                    u64 m9;
                    if ((s32)(u32)v6 < (s32)0x1u) {
                        m6 = v5;
                        m9 = 0x0;
                    } else {
                        u64 t5 = (u64)(v6 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m0;
                        void* m3;
                        u64 l0 = v5;
                        u64 l1 = t5;
                        u64 l2 = 0x0;
                        for (;;) {
                            u64 t6 = (u64)(l1 >> 1);
                            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                            u64 t8 = (u64)(l1 + t7);
                            u64 t9 = (u64)&((f32*)(l0))[t6];
                            u32 v7 = At<u32>((void*)t9, 0x0);
                            u64 t10 = (u64)((v7 < v2) ? t8 : t6);
                            u64 t11 = (u64)((v7 < v2) ? (u64)((u64)t9 + 0x4) : l0);
                            if ((s64)t10 > (s64)0x0ull) {
                                u64 nl0 = t11;
                                u64 nl1 = t10;
                                u64 nl2 = t6;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m0 = t11;
                                m3 = (u8*)t9 + 0x4;
                                break;
                            }
                        }
                        m6 = m0;
                        m9 = (u64)(u64)m3;
                    }
                    f32 m190;
                    u64 m191;
                    if ((u8*)t4 == (u8*)m6) {
                        goto tail0;
                    }
                    {
                        u32 v8 = At<u32>((void*)m6, 0x0);
                        if (!(v8 <= v2)) {
                            goto tail0;
                        }
                        u64 v9 = At<u64>((void*)t3, 0x140);
                        if (v9 == 0) {
                            goto tail0;
                        }
                        u64 t12 = (u64)(m6 - v5);
                        u64 t13 = (u64)(t12 << 1);
                        u64 t14 = (u64)((u8*)v9) + t13;
                        f32 v10 = At<f32>((void*)t14, 0x0);
                        m190 = v10;
                        m191 = (u64)(u64)self;
                        goto tail2;
                    }
                    tail0:;
                    {
                        u64 v11 = At<u64>((void*)t3, 0xB0);
                        u64 v12 = (u64)(s32)At<u32>((void*)t3, 0xA8);
                        u64 t15 = (u64)&((f32*)(v11))[v12];
                        u32 v13 = At<u32>((void*)t3, 0xF8);
                        u64 m20;
                        u64 m19;
                        u64 m22;
                        if ((s32)(u32)v12 < (s32)0x1u) {
                            m20 = v11;
                            m19 = (u64)(u64)self;
                            m22 = m9;
                        } else {
                            u64 t16 = (u64)(v12 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m14;
                            u64 m13;
                            u64 m16;
                            u64 l3 = (u64)(u64)self;
                            u64 l4 = v11;
                            u64 l5 = t16;
                            u64 l6 = m9;
                            for (;;) {
                                u64 t17 = (u64)(l5 >> 1);
                                u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                u64 t19 = (u64)(l5 + t18);
                                u64 t20 = (u64)&((f32*)(l4))[t17];
                                u32 v14 = At<u32>((void*)t20, 0x0);
                                u64 t21 = (u64)((v14 < v2) ? t19 : t17);
                                u64 t22 = (u64)((v14 < v2) ? (u64)((u64)t20 + 0x4) : l4);
                                if ((s64)t21 > (s64)0x0ull) {
                                    u64 nl3 = t18;
                                    u64 nl4 = t22;
                                    u64 nl5 = t21;
                                    u64 nl6 = t17;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m14 = t22;
                                    m13 = t18;
                                    m16 = t17;
                                    break;
                                }
                            }
                            m20 = m14;
                            m19 = m13;
                            m22 = m16;
                        }
                        u32 m30;
                        if ((u8*)t15 == (u8*)m20) {
                            m30 = v13;
                        } else {
                            u32 v15 = At<u32>((void*)m20, 0x0);
                            u32 m27;
                            if (v15 <= v2) {
                                u64 v16 = At<u64>((void*)t3, 0xC0);
                                u32 m25;
                                if (v16 == 0) {
                                    m25 = v13;
                                } else {
                                    u64 t23 = (u64)(m20 - v11);
                                    u64 t24 = (u64)((u8*)v16) + t23;
                                    u32 v17 = At<u32>((void*)t24, 0x0);
                                    u32 t25 = (u32)(v17 + v13);
                                    m25 = t25;
                                }
                                m27 = m25;
                            } else {
                                m27 = v13;
                            }
                            m30 = m27;
                        }
                        u64 v18 = At<u64>((void*)t3, 0xD8);
                        u64 v19 = (u64)(s32)At<u32>((void*)t3, 0xD0);
                        u64 t26 = (u64)&((f32*)(v18))[v19];
                        u64 m40;
                        u64 m39;
                        if ((s32)(u32)v19 < (s32)0x1u) {
                            m40 = v18;
                            m39 = m19;
                        } else {
                            u64 t27 = (u64)(v19 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m34;
                            u64 m33;
                            u64 l7 = m19;
                            u64 l8 = v18;
                            u64 l9 = t27;
                            u64 l10 = m22;
                            for (;;) {
                                u64 t28 = (u64)(l9 >> 1);
                                u64 t29 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                u64 t30 = (u64)(l9 + t29);
                                u64 t31 = (u64)&((f32*)(l8))[t28];
                                u32 v20 = At<u32>((void*)t31, 0x0);
                                u64 t32 = (u64)((v20 < v2) ? t30 : t28);
                                u64 t33 = (u64)((v20 < v2) ? (u64)((u64)t31 + 0x4) : l8);
                                if ((s64)t32 > (s64)0x0ull) {
                                    u64 nl7 = t29;
                                    u64 nl8 = t33;
                                    u64 nl9 = t32;
                                    u64 nl10 = t28;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m34 = t33;
                                    m33 = t29;
                                    break;
                                }
                            }
                            m40 = m34;
                            m39 = m33;
                        }
                        u32 m46;
                        u64 m45;
                        u64 m47;
                        if (t26 == m40) {
                            m45 = t26;
                            goto tail3;
                        }
                        {
                            u32 v21 = At<u32>((void*)m40, 0x0);
                            if (!(v21 <= v2)) {
                                m45 = (u64)v21;
                                goto tail3;
                            }
                            u64 v22 = At<u64>((void*)t3, 0xE8);
                            if (v22 == 0) {
                                m45 = v22;
                                goto tail3;
                            }
                            u64 t34 = (u64)(m40 - v18);
                            u64 t35 = (u64)((u8*)v22) + t34;
                            u32 v23 = At<u32>((void*)t35, 0x0);
                            m46 = v23;
                            m47 = v22;
                            goto tail4;
                        }
                        tail3:;
                        {
                            m46 = 0x0;
                            m47 = m45;
                        }
                        tail4:;
                        f32 m159;
                        u64 m160;
                        if (m30 > m46) {
                            m159 = 0.0f;
                            m160 = m39;
                        } else {
                            u64 v24 = At<u64>((void*)t3, 0x8);
                            u64 t36 = (u64)((u64)a1 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x488u);
                            u64 t37 = (u64)(t36 + (0x6F0ull << 12));
                            u64 t38 = (u64)(t37 + 0x480ull);
                            u64 v25 = (u64)(s32)At<u32>((void*)t3, 0x0);
                            u64 t39 = (u64)&((f32*)(v24))[v25];
                            u64 m54;
                            if ((s32)(u32)v25 < (s32)0x1u) {
                                m54 = v24;
                            } else {
                                u64 t40 = (u64)(v25 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m48;
                                u64 l11 = v24;
                                u64 l12 = t40;
                                u64 l13 = m47;
                                for (;;) {
                                    u64 t41 = (u64)(l12 >> 1);
                                    u64 t42 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                    u64 t43 = (u64)(l12 + t42);
                                    u64 t44 = (u64)&((f32*)(l11))[t41];
                                    u32 v26 = At<u32>((void*)t44, 0x0);
                                    u64 t45 = (u64)((v26 < v2) ? t43 : t41);
                                    u64 t46 = (u64)((v26 < v2) ? (u64)((u64)t44 + 0x4) : l11);
                                    if ((s64)t45 > (s64)0x0ull) {
                                        u64 nl11 = t46;
                                        u64 nl12 = t45;
                                        u64 nl13 = t41;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m48 = t46;
                                        break;
                                    }
                                }
                                m54 = m48;
                            }
                            f32 m128;
                            u64 m129;
                            if (t39 == m54) {
                                goto tail5;
                            }
                            {
                                u32 v27 = At<u32>((void*)m54, 0x0);
                                if (!(v27 <= v2)) {
                                    goto tail5;
                                }
                                u64 v28 = At<u64>((void*)t3, 0x18);
                                if (v28 == 0) {
                                    goto tail5;
                                }
                                u64 t47 = (u64)(m54 - v24);
                                u64 t48 = (u64)((s64)t47 >> 2);
                                u64 t49 = (u64)(v28 + t48 * 0xCull);
                                u32 v29 = (u32)At<u8>((void*)t49, 0x2);
                                f32 m69;
                                u64 m70;
                                if (v29 == 0) {
                                    f32 r0 = Fn_7100252C10(a2, t38);
                                    u64 xj0_0 = JUNK_X(0);
                                    u64 t50 = (u64)(v28 + t48 * 0xCull);
                                    At<u8>((void*)t49, 0x2) = 0x1;
                                    f32 v30 = At<f32>((void*)t50, 0x8);
                                    At<f32>((void*)t50, 0x4) = r0;
                                    if (!(v30 == r0)) {
                                        At<f32>((void*)t50, 0x8) = r0;
                                        u64 t51 = (u64)(v28 + t48 * 0xCull);
                                        At<u8>((void*)t51, 0x1) = 0x1;
                                    }
                                    m69 = r0;
                                    m70 = xj0_0;
                                } else {
                                    u64 t52 = (u64)(v28 + t48 * 0xCull);
                                    f32 v31 = At<f32>((void*)t52, 0x4);
                                    m69 = v31;
                                    m70 = m39;
                                }
                                m128 = m69;
                                m129 = m70;
                                goto tail7;
                            }
                            tail5:;
                            {
                                u32 v32 = (u32)At<u8>((void*)t3, 0x166);
                                f32 m99;
                                u64 m100;
                                if (v32 == 0) {
                                    m99 = 0.0f;
                                    m100 = m39;
                                } else {
                                    f32 r1 = Fn_7100252C10(a2, t38);
                                    Fn_7100252B40(t3, 0x1);
                                    At<u8>(loc4, 0x2) = 0x1;
                                    At<u16>(loc4, 0x0) = 0x100;
                                    u32 v33 = At<u32>(a2, 0x0);
                                    At<f32>(loc4, 0x4) = r1;
                                    At<f32>(loc4, 0x8) = r1;
                                    At<u32>(loc1C, 0x0) = v33;
                                    u64 r3 = Fn_7100252B74(t3, (loc1C + 0x0), (loc4 + 0x0));
                                    m99 = r1;
                                    m100 = r3;
                                }
                                m128 = m99;
                                m129 = m100;
                            }
                            tail7:;
                            m159 = m128;
                            m160 = m129;
                        }
                        m190 = m159;
                        m191 = m160;
                    }
                    tail2:;
                    m221 = m190;
                    m222 = m191;
                } else {
                    m221 = 0.0f;
                    m222 = (u64)(u64)self;
                }
                m252 = m221;
                m253 = m222;
            }
            m283 = m252;
            m284 = m253;
        }
        m315 = m283;
        m316 = m284;
    }
    return m315;
}
