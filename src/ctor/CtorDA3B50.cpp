// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDA3B50 {
    u8 mData[1];
};

u64 Fn_7100DA3B50(ObjDA3B50* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100DA3B50");

// 0x7100DA3B50
u64 Fn_7100DA3B50(ObjDA3B50* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 m50;
    if ((u8*)self == (u8*)a1) {
        m50 = (u64)(u64)self;
    } else {
        u64 m47;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = (u64)(u64)self;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u32 v0 = At<u32>((void*)l11, 0x0);
            u64 m44;
            u64 m45;
            if ((s32)v0 < (s32)0x1u) {
                m44 = l8;
                m45 = l9;
            } else {
                u64 m40;
                u64 m41;
                f32 l17 = l0;
                f32 l18 = l1;
                f32 l19 = l2;
                f32 l20 = l3;
                f32 l21 = l4;
                f32 l22 = l5;
                f32 l23 = l6;
                f32 l24 = l7;
                u64 l25 = l8;
                u64 l26 = l9;
                u64 l27 = l10;
                u64 l28 = 0x0;
                u64 l29 = l12;
                u64 l30 = l13;
                u64 l31 = l14;
                u64 l32 = l15;
                u64 l33 = l16;
                for (;;) {
                    u64 t0 = (u64)((u64)((u64)l11 + 0x8) + l28 * 0x278ull);
                    u64 t1 = (u64)(t0 + 0x268ull);
                    u64 v1 = At<u64>((void*)t0, 0x268);
                    u32 m0;
                    u32 t3 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m0 = t3;
                    u64 m6;
                    u64 m7;
                    if ((s32)m0 <= (s32)0x0u) {
                        u64 v2 = At<u64>((void*)t1, 0x0);
                        u64 v3 = At<u64>((void*)v2, 0x0);
                        u64 v4 = At<u64>((void*)v3, 0x8);
                        Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        m6 = r0;
                        m7 = y0;
                    } else {
                        m6 = l25;
                        m7 = l26;
                    }
                    u64 t6 = (u64)((u64)((u64)l11 + 0x8) + l28 * 0x278ull);
                    u32 v5 = At<u32>((void*)t6, 0x150);
                    u64 m15;
                    u64 m16;
                    if ((s32)v5 < (s32)0x1u) {
                        m15 = m6;
                        m16 = m7;
                    } else {
                        u64 t7 = (u64)(t6 + 0x150ull);
                        u64 t8 = (u64)(t6 + 0x158ull);
                        u64 m12;
                        u64 m13;
                        u64 l34 = m6;
                        u64 l35 = m7;
                        u64 l36 = 0x0;
                        for (;;) {
                            u64 t9 = (u64)&((Stride<16>*)(t8))[l36];
                            u64 v6 = At<u64>((void*)t9, 0x8);
                            u32 m8;
                            u32 t11 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m8 = t11;
                            u64 m10;
                            u64 m11;
                            if ((s32)m8 <= (s32)0x0u) {
                                u64 v7 = At<u64>((void*)t9, 0x8);
                                u64 v8 = At<u64>((void*)v7, 0x0);
                                u64 v9 = At<u64>((void*)v8, 0x8);
                                Pair2 p1 = ((Pair2 (*)(u64))v9)(v7);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                m10 = r1;
                                m11 = y1;
                            } else {
                                m10 = l34;
                                m11 = l35;
                            }
                            u64 v10 = (u64)(s32)At<u32>((void*)t7, 0x0);
                            if ((s64)(u64)((u64)l36 + 0x1) < (s64)v10) {
                                u64 nl34 = m10;
                                u64 nl35 = m11;
                                u64 nl36 = (u64)((u64)l36 + 0x1);
                                l34 = nl34;
                                l35 = nl35;
                                l36 = nl36;
                                continue;
                            } else {
                                m12 = m10;
                                m13 = m11;
                                break;
                            }
                        }
                        m15 = m12;
                        m16 = m13;
                    }
                    u64 t14 = (u64)((u64)((u64)l11 + 0x8) + l28 * 0x278ull);
                    u64 t15 = (u64)(t14 + 0x148ull);
                    u64 v11 = At<u64>((void*)t14, 0x148);
                    u32 m18;
                    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m18 = t17;
                    u64 m20;
                    u64 m21;
                    if ((s32)m18 <= (s32)0x0u) {
                        u64 v12 = At<u64>((void*)t15, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        Pair2 p2 = ((Pair2 (*)(u64))v14)(v12);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m20 = r2;
                        m21 = y2;
                    } else {
                        m20 = m15;
                        m21 = m16;
                    }
                    u64 t20 = (u64)((u64)((u64)l11 + 0x8) + l28 * 0x278ull);
                    u32 v15 = At<u32>((void*)t20, 0x30);
                    u64 m29;
                    u64 m30;
                    if ((s32)v15 < (s32)0x1u) {
                        m29 = m20;
                        m30 = m21;
                    } else {
                        u64 m26;
                        u64 m27;
                        u64 l37 = m20;
                        u64 l38 = m21;
                        u64 l39 = 0x0;
                        for (;;) {
                            u64 t21 = (u64)((u64)((u64)t20 + 0x38) + (l39 << 4));
                            u64 v16 = At<u64>((void*)t21, 0x8);
                            u32 m22;
                            u32 t23 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m22 = t23;
                            u64 m24;
                            u64 m25;
                            if ((s32)m22 <= (s32)0x0u) {
                                u64 v17 = At<u64>((void*)t21, 0x8);
                                u64 v18 = At<u64>((void*)v17, 0x0);
                                u64 v19 = At<u64>((void*)v18, 0x8);
                                Pair2 p3 = ((Pair2 (*)(u64))v19)(v17);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                m24 = r3;
                                m25 = y3;
                            } else {
                                m24 = l37;
                                m25 = l38;
                            }
                            u64 v20 = (u64)(s32)At<u32>((void*)t20, 0x30);
                            if ((s64)(u64)((u64)l39 + 0x1) < (s64)v20) {
                                u64 nl37 = m24;
                                u64 nl38 = m25;
                                u64 nl39 = (u64)((u64)l39 + 0x1);
                                l37 = nl37;
                                l38 = nl38;
                                l39 = nl39;
                                continue;
                            } else {
                                m26 = m24;
                                m27 = m25;
                                break;
                            }
                        }
                        m29 = m26;
                        m30 = m27;
                    }
                    u64 t26 = (u64)((u64)((u64)l11 + 0x8) + l28 * 0x278ull);
                    u64 v21 = At<u64>((void*)t26, 0x28);
                    u32 m32;
                    u32 t28 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m32 = t28;
                    u64 m34;
                    u64 m35;
                    if ((s32)m32 <= (s32)0x0u) {
                        u64 v22 = At<u64>((void*)t26, 0x28);
                        u64 v23 = At<u64>((void*)v22, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x8);
                        Pair2 p4 = ((Pair2 (*)(u64))v24)(v22);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m34 = r4;
                        m35 = y4;
                    } else {
                        m34 = m29;
                        m35 = m30;
                    }
                    u64 t31 = (u64)((u64)((u64)l11 + 0x8) + l28 * 0x278ull);
                    u64 v25 = At<u64>((void*)t31, 0x18);
                    u32 m36;
                    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m36 = t33;
                    u64 m38;
                    u64 m39;
                    if ((s32)m36 <= (s32)0x0u) {
                        u64 v26 = At<u64>((void*)t31, 0x18);
                        u64 v27 = At<u64>((void*)v26, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x8);
                        Pair2 p5 = ((Pair2 (*)(u64))v28)(v26);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m38 = r5;
                        m39 = y5;
                    } else {
                        m38 = m34;
                        m39 = m35;
                    }
                    u64 v29 = (u64)(s32)At<u32>((void*)l11, 0x0);
                    if ((s64)(u64)((u64)l28 + 0x1) < (s64)v29) {
                        u64 nl25 = m38;
                        u64 nl26 = m39;
                        u64 nl28 = (u64)((u64)l28 + 0x1);
                        l25 = nl25;
                        l26 = nl26;
                        l28 = nl28;
                        continue;
                    } else {
                        m40 = m38;
                        m41 = m39;
                        break;
                    }
                }
                m44 = m40;
                m45 = m41;
            }
            if ((u8*)((u64)l11 + 0x790) != (u8*)a1) {
                u64 nl8 = m44;
                u64 nl9 = m45;
                u64 nl11 = (u64)((u64)l11 + 0x790);
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m47 = m44;
                break;
            }
        }
        m50 = m47;
    }
    return m50;
}
