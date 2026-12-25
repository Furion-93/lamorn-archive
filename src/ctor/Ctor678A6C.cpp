// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv INCONCLUSIVE 83 / 83 % (eqbatch, big budget, weak notes only); mutations: different 2 (16.7 %), inconclusive 10 (83.3 %).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_7100678CF4(u64, void*) __asm__("Fn_7100678CF4");
u64 Fn_71006790B8(u64, void*, void*, u64, void*, u32, u32, f32) __asm__("Fn_71006790B8");
Floats3f Fn_Get71A7AC(u64, void*) __asm__("_Z9Get71A7ACP9Obj71A7ACm");

struct Obj678A6C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x988];
    u32 mUnk9A4;  // 0x9A4
};

u64 Fn_7100678A6C(Obj678A6C* self, u8* a1, u64 a2, f32 f0, u8* a3, u64 a4, u64 a5, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100678A6C");

// 0x7100678A6C
u64 Fn_7100678A6C(Obj678A6C* self, u8* a1, u64 a2, f32 f0, u8* a3, u64 a4, u64 a5, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = At<u32>(a3, 0x0);
    self->mUnk9A4 = v0;
    Floats3f r0 = Fn_Get71A7AC((u64)(u64)self, a1);
    u64 r1 = Fn_71005E4AFC((u8*)a1 + 0x38, 0x26);
    u64 v1 = (u64)(s32)At<u32>((void*)r1, 0x0);
    u64 m89;
    if ((u32)v1 == 0) {
        m89 = r1;
        goto tail0;
    } else {
        u64 v2 = At<u64>((void*)r1, 0x8);
        u32 t0 = (u32)((u32)a5 + 0x1u);
        u64 t1 = (u64)(v2 + (v1 << 4));
        u64 t2 = (u64)(v1 << 4);
        u64 l0 = v2;
        u64 l1 = t2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            if (v3 == 0) {
                goto tail1;
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);
                if (v4 != 0) {
                    At<u32>(frame, 0x18) = t0;
                    At<u32>(frame, 0x1C) = (u32)a4;
                    At<u64>(frame, 0x8) = a2;
                    u64 m83;
                    f32 m71;
                    f32 m72;
                    f32 m73;
                    f32 m75;
                    u64 m77;
                    f32 l2 = f1;
                    u64 l3 = (u64)((u64)v3 + 0x10);
                    u64 l4 = v4;
                    u64 l5 = l0;
                    u64 l6 = 0xFFFFFFFF;
                    for (;;) {
                        u64 t3 = (u64)((l4 != 0x0ull) ? (u64)((u64)l4 + 0x9B8) : l3);
                        u64 v5 = At<u64>((void*)t3, 0x0);
                        u32 m12;
                        u64 m11;
                        u64 m13;
                        u64 m14;
                        if (v5 == 0) {
                            u32 m7;
                            u64 m6;
                            u64 m8;
                            u64 m9;
                            if ((u64)((u64)l5 + 0x10) == t1) {
                                goto tail2;
                            }
                            {
                                void* m1;
                                u64 m2;
                                u64 l7 = (u64)((u64)l5 + 0x10);
                                for (;;) {
                                    u64 v6 = At<u64>((void*)l7, 0x0);
                                    if (v6 == 0) {
                                        goto tail3;
                                    } else {
                                        u64 v7 = At<u64>((void*)v6, 0x10);
                                        if (v7 != 0) {
                                            m1 = (u8*)v6 + 0x10;
                                            m2 = v7;
                                            break;
                                        } else {
                                            goto tail3;
                                        }
                                    }
                                    tail3:;
                                    {
                                        if ((u64)((u64)l7 + 0x10) != t1) {
                                            l7 = (u64)((u64)l7 + 0x10);
                                            continue;
                                        } else {
                                            goto tail2;
                                        }
                                    }
                                }
                                m7 = 0x0;
                                m6 = (u64)(u64)m1;
                                m8 = m2;
                                m9 = l7;
                                goto tail5;
                            }
                            tail2:;
                            {
                                m7 = 0x1;
                                m6 = l3;
                                m8 = 0x0;
                                m9 = t1;
                            }
                            tail5:;
                            m12 = m7;
                            m11 = m6;
                            m13 = m8;
                            m14 = m9;
                        } else {
                            m12 = 0x0;
                            m11 = l3;
                            m13 = v5;
                            m14 = l5;
                        }
                        u32 v8 = At<u32>((void*)l4, 0x18);
                        u32 v9 = self->mUnk18;
                        f32 m65;
                        u64 m68;
                        f32 m60;
                        f32 m61;
                        f32 m62;
                        f32 m64;
                        u64 m66;
                        if (v8 == v9) {
                            m65 = l2;
                            m68 = l6;
                            m60 = 0.0f;
                            m61 = 0.0f;
                            m62 = 0.0f;
                            m64 = 0.0f;
                            m66 = 0x0;
                        } else {
                            u32 v10 = (u32)At<u8>((void*)l4, 0x1C);
                            u32 t4 = (u32)(v10 & 0xF8u);
                            f32 m54;
                            u64 m57;
                            f32 m49;
                            f32 m50;
                            f32 m51;
                            f32 m53;
                            u64 m55;
                            if (t4 != 0xD8u) {
                                m54 = l2;
                                m57 = l6;
                                m49 = 0.0f;
                                m50 = 0.0f;
                                m51 = 0.0f;
                                m53 = 0.0f;
                                m55 = 0x0;
                            } else {
                                u32 v11 = At<u32>((void*)l4, 0x9A4);
                                u32 v12 = self->mUnk9A4;
                                f32 m43;
                                u64 m46;
                                f32 m38;
                                f32 m39;
                                f32 m40;
                                f32 m42;
                                u64 m44;
                                if (v11 == v12) {
                                    m43 = l2;
                                    m46 = l6;
                                    m38 = 0.0f;
                                    m39 = 0.0f;
                                    m40 = 0.0f;
                                    m42 = 0.0f;
                                    m44 = 0x0;
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)l4, 0x9AC);
                                    f32 m32;
                                    u64 m35;
                                    f32 m27;
                                    f32 m28;
                                    f32 m29;
                                    f32 m31;
                                    u64 m33;
                                    if (v13 == 0) {
                                        m32 = l2;
                                        m35 = l6;
                                        m27 = 0.0f;
                                        m28 = 0.0f;
                                        m29 = 0.0f;
                                        m31 = 0.0f;
                                        m33 = 0x0;
                                    } else {
                                        u64 r2 = Fn_7100678CF4(l4, a1);
                                        f32 m23;
                                        u64 m26;
                                        f32 m18;
                                        f32 m19;
                                        f32 m20;
                                        f32 m22;
                                        u64 m24;
                                        if ((((u32)r2 >> 0) & 1) != 0) {
                                            m23 = l2;
                                            m26 = l6;
                                            m18 = 0.0f;
                                            m19 = 0.0f;
                                            m20 = 0.0f;
                                            m22 = 0.0f;
                                            m24 = r2;
                                        } else {
                                            Floats3f r3 = Fn_Get71A7AC(l4, a1);
                                            u64 xj3_0 = JUNK_X(0);
                                            f32 t5 = r0.f0 - r3.f0;
                                            f32 t6 = r0.f1 - r3.f1;
                                            f32 t7 = r0.f2 - r3.f2;
                                            f32 t8 = t6 * t6;
                                            f32 t9 = __builtin_elementwise_fma(t5, t5, t8);
                                            f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
                                            f32 m16;
                                            u64 m17;
                                            if (t10 < l2) {
                                                u32 v14 = At<u32>((void*)l4, 0x18);
                                                m16 = t10;
                                                m17 = (u64)v14;
                                            } else {
                                                m16 = l2;
                                                m17 = l6;
                                            }
                                            m23 = m16;
                                            m26 = m17;
                                            m18 = t10;
                                            m19 = t6;
                                            m20 = t7;
                                            m22 = t8;
                                            m24 = xj3_0;
                                        }
                                        m32 = m23;
                                        m35 = m26;
                                        m27 = m18;
                                        m28 = m19;
                                        m29 = m20;
                                        m31 = m22;
                                        m33 = m24;
                                    }
                                    m43 = m32;
                                    m46 = m35;
                                    m38 = m27;
                                    m39 = m28;
                                    m40 = m29;
                                    m42 = m31;
                                    m44 = m33;
                                }
                                m54 = m43;
                                m57 = m46;
                                m49 = m38;
                                m50 = m39;
                                m51 = m40;
                                m53 = m42;
                                m55 = m44;
                            }
                            m65 = m54;
                            m68 = m57;
                            m60 = m49;
                            m61 = m50;
                            m62 = m51;
                            m64 = m53;
                            m66 = m55;
                        }
                        if (m12 == 0) {
                            f32 nl2 = m65;
                            u64 nl3 = m11;
                            u64 nl4 = m13;
                            u64 nl5 = m14;
                            u64 nl6 = m68;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m83 = m68;
                            m71 = m60;
                            m72 = m61;
                            m73 = m62;
                            m75 = m64;
                            m77 = m66;
                            break;
                        }
                    }
                    u32 v15 = At<u32>(frame, 0x18);
                    u32 v16 = At<u32>(frame, 0x1C);
                    u64 v17 = At<u64>(frame, 0x8);
                    if ((u32)((u32)m83 + 0x1u) == 0) {
                        m89 = m77;
                        goto tail0;
                    } else {
                        u32 t11 = (u32)((u32)m83 & 0x1FFFFu);
                        u64 t12 = (u64)((u64)(u64)a1 + ((u64)(u32)t11 << 4));
                        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                        u64 v18 = At<u64>((void*)t13, 0x0);
                        if (v18 == 0) {
                            m89 = m77;
                            goto tail0;
                        } else {
                            u32 v19 = At<u32>((void*)v18, 0x18);
                            if (v19 != (u32)m83) {
                                m89 = m77;
                                goto tail0;
                            } else {
                                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                u32 t14 = (u32)(v20 & 0x6u);
                                if (t14 != 0x2u) {
                                    m89 = m77;
                                    goto tail0;
                                } else {
                                    u64 v21 = At<u64>((void*)v18, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x10);
                                    u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v22)(v18, m71, m72, m73, JUNK_S(3), m75);
                                    if ((u32)r4 != 0x6027B2CEu) {
                                        m89 = r4;
                                        goto tail0;
                                    } else {
                                        return Fn_71006790B8(v18, a1, (u8*)self + 0x18, v17, (u8*)self + 0x9A4, (u64)v16, (u64)v15, f0);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    goto tail1;
                }
            }
            tail1:;
            {
                u64 t15 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t15;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m89 = r1;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        return m89;
    }
}
