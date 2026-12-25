// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71000CE8A0(u64, f32, f32, f32, f32) __asm__("Fn_71000CE8A0");
u64 Fn_71001CFE90(u64, u64, u64) __asm__("Fn_71001CFE90");
u64 Fn_71005B29E8(void*, u64) __asm__("Fn_71005B29E8");
u64 Fn_71005B2AF0(void*, u64, u64, void*) __asm__("Fn_71005B2AF0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj5B26E0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u8 mUnk100;  // 0x100
    u8 mPad101[0x7];
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
};

u64 Init5B26E0(f32 f0, f32 f1, f32 f2, f32 f3, Obj5B26E0* self, u64 a1);

// 0x71005B26E0
u64 Init5B26E0(f32 f0, f32 f1, f32 f2, f32 f3, Obj5B26E0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x60];
    f32 v0 = G_71013BEEAC;
    u64 m107;
    f32 l0 = f0;
    f32 l1 = f1;
    f32 l2 = f2;
    f32 l3 = f3;
    u64 l4 = (u64)(u64)self;
    u64 l5 = (u64)((u64)self + 0xA0);
    u64 l6 = 0x0;
    for (;;) {
        u32 v1 = (u32)(s8)self->mUnk100;
        u32 t0 = (u32)(v1 >> ((u32)l6 & 31));
        u64 m99;
        if (((t0 >> 0) & 1) != 0) {
            u64 v2 = self->mUnk30;
            u32 t1 = (u32)((u32)l6 & 0xFFu);
            void* m3;
            if (t1 != 0x3u) {
                void* m2;
                if (t1 == 0x2u) {
                    m2 = (u8*)v2 + 0x120;
                } else {
                    void* m1;
                    if (t1 == 0x1u) {
                        m1 = (u8*)v2 + 0xD8;
                    } else {
                        void* m0;
                        if (t1 != 0) {
                            m0 = (u8*)self + 0x118;
                        } else {
                            m0 = (u8*)v2 + 0x48;
                        }
                        m1 = m0;
                    }
                    m2 = m1;
                }
                m3 = m2;
            } else {
                m3 = (u8*)v2 + 0x90;
            }
            u32 v3 = At<u32>((void*)m3, 0x10);
            f32 m70;
            f32 m71;
            u32 m93;
            u32 m91;
            if (v3 == 0) {
                m70 = l1;
                m71 = l2;
                goto tail0;
            }
            {
                f32 v4 = At<f32>((void*)l5, 0x0);
                f32 r0 = Fn_EvaluateCurveRaw(m3, 0x0, v4);
                u32 v5 = (u32)(s8)At<u8>((void*)m3, 0x2A);
                f32 m20;
                f32 m21;
                if (v5 == 0x1u) {
                    f32 v6 = At<f32>((void*)m3, 0x20);
                    f32 v7 = At<f32>((void*)m3, 0x24);
                    f32 t2 = v6 - r0;
                    f32 t3 = (t2 >= 0.0f) ? v6 : r0;
                    f32 t4 = t3 - v7;
                    f32 t5 = (t4 >= 0.0f) ? v7 : t3;
                    m20 = t5;
                    m21 = v6;
                } else {
                    f32 m14;
                    f32 m15;
                    if (v5 == 0x2u) {
                        f32 v8 = At<f32>((void*)m3, 0x20);
                        f32 v9 = At<f32>((void*)m3, 0x24);
                        f32 t6 = v9 - v8;
                        f32 m10;
                        if (!(t6 > 0.0f)) {
                            m10 = v8;
                        } else {
                            f32 t7 = v9 + 1.1920928955078125e-07f;
                            f32 m7;
                            if (r0 > t7) {
                                f32 t8 = r0 - v9;
                                f32 t9 = t8 / t6;
                                u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
                                u32 t11 = (u32)(t10 + 0x1u);
                                f32 t12 = (f32)(s32)t11;
                                f32 t13 = __builtin_elementwise_fma(-(t6), t12, r0);
                                m7 = t13;
                            } else {
                                f32 t14 = v8 + -1.1920928955078125e-07f;
                                f32 m4;
                                if (!(r0 < t14)) {
                                    m4 = r0;
                                } else {
                                    f32 t15 = r0 - v8;
                                    f32 t16 = t15 / t6;
                                    u32 t17 = (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16);
                                    u32 t18 = (u32)(((s32)(t17 - 0x0u) < 0) ? -t17 : t17);
                                    u32 t19 = (u32)(t18 + 0x1u);
                                    f32 t20 = (f32)(s32)t19;
                                    f32 t21 = __builtin_elementwise_fma(t6, t20, r0);
                                    m4 = t21;
                                }
                                m7 = m4;
                            }
                            m10 = m7;
                        }
                        m14 = m10;
                        m15 = v8;
                    } else {
                        f32 v10 = At<f32>((void*)m3, 0x20);
                        m14 = r0;
                        m15 = v10;
                    }
                    m20 = m14;
                    m21 = m15;
                }
                f32 t22 = __builtin_fabsf(m20 - m21);
                f32 m27;
                f32 m28;
                if (t22 < v0) {
                    m27 = m21;
                    m28 = t22;
                } else {
                    f32 v11 = At<f32>((void*)m3, 0x24);
                    f32 t23 = __builtin_fabsf(m20 - v11);
                    f32 m26;
                    if (!(t23 < v0)) {
                        m26 = m20;
                    } else {
                        m26 = v11;
                    }
                    m27 = m26;
                    m28 = v11;
                }
                u32 t24 = (u32)((u32)l6 & 0xFFu);
                u64 m62;
                u32 m67;
                u32 m61;
                u32 m66;
                if (!(t24 != 0x3u)) {
                    self->mUnk114 = m27;
                    u64 r4 = Fn_71000CE8A0(l5, f0, m27, m28, JUNK_S(3));
                    u64 v24 = self->mUnk30;
                    m62 = v24;
                    m61 = (u32)r4;
                    goto tail1;
                }
                {
                    u64 m52;
                    u32 m57;
                    u32 m51;
                    u32 m56;
                    if (t24 == 0x2u) {
                        self->mUnk110 = m27;
                        u64 r1 = Fn_71000CE8A0(l5, f0, m27, m28, JUNK_S(3));
                        u64 v12 = self->mUnk30;
                        m52 = v12;
                        m51 = (u32)r1;
                        goto tail2;
                    }
                    {
                        u64 m42;
                        u32 m47;
                        u32 m41;
                        u32 m46;
                        if (t24 == 0x1u) {
                            self->mUnk10C = m27;
                            u64 r2 = Fn_71000CE8A0(l5, f0, m27, m28, JUNK_S(3));
                            u64 v13 = self->mUnk30;
                            m42 = v13;
                            m41 = (u32)r2;
                            goto tail3;
                        }
                        {
                            u64 m32;
                            u32 m37;
                            u32 m31;
                            u32 m36;
                            if (t24 != 0) {
                                m70 = m27;
                                m71 = m28;
                                goto tail0;
                            } else {
                                self->mUnk108 = m27;
                                u64 r3 = Fn_71000CE8A0(l5, f0, m27, m28, JUNK_S(3));
                                u64 v14 = self->mUnk30;
                                m32 = v14;
                                m31 = (u32)r3;
                                goto tail4;
                            }
                            tail4:;
                            {
                                u64 v15 = At<u64>((void*)m32, 0x34);
                                u64 v16 = At<u64>((void*)m32, 0x3C);
                                u32 v17 = At<u32>((void*)m32, 0x44);
                                At<u64>(loc8, 0x0) = v15;
                                At<u64>(loc10, 0x0) = v16;
                                m37 = v17;
                                m36 = m31;
                            }
                            m47 = m37;
                            m46 = m36;
                            goto tail6;
                        }
                        tail3:;
                        {
                            u64 v18 = At<u64>((void*)m42, 0xC0);
                            u64 v19 = At<u64>((void*)m42, 0xC8);
                            u32 v20 = At<u32>((void*)m42, 0xD0);
                            At<u64>(loc8, 0x0) = v18;
                            At<u64>(loc10, 0x0) = v19;
                            m47 = v20;
                            m46 = m41;
                        }
                        tail6:;
                        m57 = m47;
                        m56 = m46;
                        goto tail7;
                    }
                    tail2:;
                    {
                        u64 v21 = At<u64>((void*)m52, 0x108);
                        u64 v22 = At<u64>((void*)m52, 0x110);
                        u32 v23 = At<u32>((void*)m52, 0x118);
                        At<u64>(loc8, 0x0) = v21;
                        At<u64>(loc10, 0x0) = v22;
                        m57 = v23;
                        m56 = m51;
                    }
                    tail7:;
                    m67 = m57;
                    m66 = m56;
                    goto tail8;
                }
                tail1:;
                {
                    u64 v25 = At<u64>((void*)m62, 0x78);
                    u64 v26 = At<u64>((void*)m62, 0x80);
                    u32 v27 = At<u32>((void*)m62, 0x88);
                    At<u64>(loc8, 0x0) = v25;
                    At<u64>(loc10, 0x0) = v26;
                    m67 = v27;
                    m66 = m61;
                }
                tail8:;
                m93 = m67;
                m91 = m66;
                goto tail9;
            }
            tail0:;
            {
                Pair2 p5 = ((Pair2 (*)(u64, f32))Fn_71000CE8A0)(l5, f0);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                u64 v28 = self->mUnk30;
                u32 t25 = (u32)((u32)l6 & 0xFFu);
                u64 m81;
                u64 m78;
                u32 m80;
                u32 m86;
                if (t25 == 0x3u) {
                    u64 v29 = At<u64>((void*)v28, 0x78);
                    u64 v30 = At<u64>((void*)v28, 0x80);
                    u32 v31 = At<u32>((void*)v28, 0x88);
                    m81 = v29;
                    m78 = v30;
                    m80 = v31;
                    goto tail10;
                }
                {
                    if (t25 == 0x2u) {
                        u64 v32 = At<u64>((void*)v28, 0x108);
                        u64 v33 = At<u64>((void*)v28, 0x110);
                        u32 v34 = At<u32>((void*)v28, 0x118);
                        m81 = v32;
                        m78 = v33;
                        m80 = v34;
                        goto tail10;
                    }
                    if (t25 == 0x1u) {
                        u64 v35 = At<u64>((void*)v28, 0xC0);
                        u64 v36 = At<u64>((void*)v28, 0xC8);
                        u32 v37 = At<u32>((void*)v28, 0xD0);
                        m81 = v35;
                        m78 = v36;
                        m80 = v37;
                        goto tail10;
                    }
                    if (t25 == 0) {
                        u64 v38 = At<u64>((void*)v28, 0x34);
                        u64 v39 = At<u64>((void*)v28, 0x3C);
                        u32 v40 = At<u32>((void*)v28, 0x44);
                        m81 = v38;
                        m78 = v39;
                        m80 = v40;
                        goto tail10;
                    }
                    u64 r6 = Fn_71001CFE90(r5, y5, (u64)(u32)r5);
                    u64 v41 = At<u64>((void*)r6, 0x0);
                    u64 v42 = At<u64>((void*)r6, 0x8);
                    At<u64>(loc8, 0x0) = v41;
                    At<u64>(loc10, 0x0) = v42;
                    u32 v43 = At<u32>((void*)r6, 0x10);
                    m86 = v43;
                    goto tail11;
                }
                tail10:;
                {
                    At<u64>(loc8, 0x0) = m81;
                    At<u64>(loc10, 0x0) = m78;
                    m86 = m80;
                }
                tail11:;
                m93 = m86;
                m91 = (u32)r5;
            }
            tail9:;
            At<u32>(loc10, 0x8) = m93;
            u64 r7 = Fn_71005B2AF0(self, a1, (u64)m91, (loc8 + 0x0));
            m99 = r7;
        } else {
            m99 = l4;
        }
        if ((u64)((u64)l6 + 0x1) != 0x4ull) {
            u64 nl4 = m99;
            u64 nl5 = (u64)((u64)l5 + 0x18);
            u64 nl6 = (u64)((u64)l6 + 0x1);
            l4 = nl4;
            l5 = nl5;
            l6 = nl6;
            continue;
        } else {
            m107 = m99;
            break;
        }
    }
    u32 v44 = (u32)self->mUnk100;
    if (v44 == 0) {
        return m107;
    } else {
        return Fn_71005B29E8(self, a1);
    }
}
