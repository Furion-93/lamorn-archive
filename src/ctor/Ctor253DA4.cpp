// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_710025333C(u64, u64) __asm__("Fn_710025333C");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_Get2541B4(u64, f32, f32, f32) __asm__("_Z9Get2541B4P9Obj2541B4fff");
u64 Fn_LargeChannelUser_FindLinkedChannel(u64, u64) __asm__("_ZN16LargeChannelUser17FindLinkedChannelEP11ObjectTable");

struct Obj253DA4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Get253DA4(Obj253DA4* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x7100253DA4
Floats3f Get253DA4(Obj253DA4* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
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
            if (v3 == 0xAC126D56u) {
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
        m10 = (u64)(u64)G_71013CE3C0;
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
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m122;
    f32 m115;
    f32 m116;
    u64 m123;
    if ((u32)(v5 + 0x1u) == 0) {
        m122 = 1.0f;
        m115 = f1;
        m116 = f2;
        m123 = (u64)(u64)self;
    } else {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        f32 m97;
        f32 m90;
        f32 m91;
        u64 m98;
        if (v6 == 0) {
            m97 = 1.0f;
            m90 = f1;
            m91 = f2;
            m98 = (u64)(u64)self;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            f32 m72;
            f32 m65;
            f32 m66;
            u64 m73;
            if (v7 != v5) {
                m72 = 1.0f;
                m65 = f1;
                m66 = f2;
                m73 = (u64)(u64)self;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t8 = (u32)(v8 & 0x6u);
                f32 m47;
                f32 m40;
                f32 m41;
                u64 m48;
                if (t8 != 0x2u) {
                    m47 = 1.0f;
                    m40 = f1;
                    m41 = f2;
                    m48 = (u64)(u64)self;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    f32 m34;
                    u64 m35;
                    if ((u32)r0 != 0xAC126D56u) {
                        m34 = 1.0f;
                        m35 = r0;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v6);
                        f32 m29;
                        u64 m30;
                        if ((u32)r1 != 0xAC126D56u) {
                            m29 = 1.0f;
                            m30 = r1;
                        } else {
                            u32 v13 = At<u32>((void*)v6, 0x138);
                            f32 m24;
                            u64 m25;
                            if ((s32)v13 > (s32)0x0u) {
                                m24 = 1.0f;
                                m25 = r1;
                            } else {
                                u64 r2 = Fn_LargeChannelUser_FindLinkedChannel(v6, a1);
                                f32 m20;
                                u64 m21;
                                if (r2 != 0) {
                                    f32 r3 = Fn_710025333C(v6, a1);  // cold
                                    f32 r4 = Fn_EvaluateCurveAt((u8*)r2 + 0x280, 0x0, r3);  // cold
                                    u64 xj4_0 = JUNK_X(0);  // cold
                                    m20 = r4;  // cold
                                    m21 = xj4_0;  // cold
                                } else {
                                    m20 = 1.0f;
                                    m21 = r2;
                                }
                                m24 = m20;
                                m25 = m21;
                            }
                            m29 = m24;
                            m30 = m25;
                        }
                        m34 = m29;
                        m35 = m30;
                    }
                    m47 = m34;
                    m40 = 0.0f;
                    m41 = 0.0f;
                    m48 = m35;
                }
                m72 = m47;
                m65 = m40;
                m66 = m41;
                m73 = m48;
            }
            m97 = m72;
            m90 = m65;
            m91 = m66;
            m98 = m73;
        }
        m122 = m97;
        m115 = m90;
        m116 = m91;
        m123 = m98;
    }
    u64 v14 = self->mUnk20;
    u64 v15 = At<u64>((void*)v14, 0xF0);
    u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
    u64 m143;
    u64 m150;
    if ((u32)v16 == 0) {
        m143 = v15;
        goto tail2;
    }
    {
        u64 t9 = (u64)(v16 << 2);
        u64 l2 = v15;
        u64 l3 = t9;
        for (;;) {
            u32 v17 = At<u32>((void*)l2, 0x0);
            if (v17 == 0x7C0C8199u) {
                m143 = l2;
                goto tail2;
            } else {
                u64 t10 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t10;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m150 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t11 = (u64)&((f32*)(v15))[v16];
        u64 m146;
        if (m143 == t11) {
            m146 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v18 = At<u64>((void*)v14, 0xB0);
            u64 t12 = (u64)(m143 - v15);
            u64 t13 = (u64)(v18 + t12);
            m146 = t13;
        }
        m150 = m146;
    }
    tail3:;
    u32 v19 = At<u32>((void*)m150, 0x0);
    f32 m242;
    f32 m235;
    f32 m236;
    u64 m243;
    if ((u32)(v19 + 0x1u) == 0) {
        m242 = m122;
        m235 = m115;
        m236 = m116;
        m243 = m123;
    } else {
        u64 t14 = (u64)((u64)v19 & 0x1FFFFull);
        u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
        u64 t16 = (u64)((u8*)t15) + 0x570160ull;
        u64 v20 = At<u64>((void*)t16, 0x0);
        f32 m218;
        f32 m211;
        f32 m212;
        u64 m219;
        if (v20 == 0) {
            m218 = m122;
            m211 = m115;
            m212 = m116;
            m219 = m123;
        } else {
            u32 v21 = At<u32>((void*)v20, 0x18);
            f32 m194;
            f32 m187;
            f32 m188;
            u64 m195;
            if (v21 != v19) {
                m194 = m122;
                m187 = m115;
                m188 = m116;
                m195 = m123;
            } else {
                u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                u32 t17 = (u32)(v22 & 0x6u);
                f32 m170;
                f32 m163;
                f32 m164;
                u64 m171;
                if (t17 != 0x2u) {
                    m170 = m122;
                    m163 = m115;
                    m164 = m116;
                    m171 = m123;
                } else {
                    u64 v23 = At<u64>((void*)v20, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    u64 r5 = ((u64 (*)(u64))v24)(v20);
                    f32 m159;
                    u64 m160;
                    if ((u32)r5 != 0x7C0C8199u) {
                        m159 = m122;
                        m160 = r5;
                    } else {
                        u64 v25 = At<u64>((void*)v20, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x10);
                        u64 r6 = ((u64 (*)(u64))v26)(v20);
                        f32 m156;
                        u64 m157;
                        if ((u32)r6 != 0x7C0C8199u) {
                            m156 = m122;
                            m157 = r6;
                        } else {
                            f32 r7 = Fn_Get2541B4(v20, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            u64 xj7_0 = JUNK_X(0);
                            f32 t18 = m122 * r7;
                            m156 = t18;
                            m157 = xj7_0;
                        }
                        m159 = m156;
                        m160 = m157;
                    }
                    m170 = m159;
                    m163 = 0.0f;
                    m164 = 0.0f;
                    m171 = m160;
                }
                m194 = m170;
                m187 = m163;
                m188 = m164;
                m195 = m171;
            }
            m218 = m194;
            m211 = m187;
            m212 = m188;
            m219 = m195;
        }
        m242 = m218;
        m235 = m211;
        m236 = m212;
        m243 = m219;
    }
    return {m242, m235, m236};
}
