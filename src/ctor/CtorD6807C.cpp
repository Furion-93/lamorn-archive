// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_RecPair452044_aSERKS_(void*, void*) __asm__("_ZN13RecPair452044aSERKS_") NOCAPTURE;

struct ObjD6807C {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x168C];
    u64 mUnk16C0;  // 0x16C0
};

u32 InitD6807C(ObjD6807C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D6807C
u32 InitD6807C(ObjD6807C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnk28;
    if (v0 != 0x1u) {
        return 0x1;
    } else {
        u64 v1 = self->mUnk16C0;
        u64 v2 = (u64)(s32)self->mUnk30;
        u64 m0;
        if (v1 >= v2) {
            self->mUnk16C0 = 0x0;
            m0 = 0x0;
        } else {
            m0 = v1;
        }
        u64 t0 = (u64)((u64)(u64)self + m0 * 0x168ull);
        u64 v3 = At<u64>((void*)t0, 0x70);
        u64 v4 = At<u64>((void*)t0, 0x50);
        u64 v5 = At<u64>((void*)t0, 0x60);
        u64 t1 = (u64)(v4 + (v3 << 4));
        u64 m6;
        u64 m7;
        if (v3 == 0) {
            m6 = v4;
            m7 = v5;
        } else {
            u64 t2 = (u64)(0xFFFFFFFFFFFFFFE8ull + v3 * 0x18ull);
            u64 t3 = (u64)(v3 << 4);
            u64 t4 = (u64)(t3 - 0x10ull);
            u64 m2;
            u64 m3;
            u64 l0 = v4;
            u64 l1 = v5;
            u64 l2 = t2;
            u64 l3 = t4;
            for (;;) {
                u32 v6 = At<u32>((void*)l1, 0x10);
                if (v6 == 0) {
                    m2 = l0;
                    m3 = l1;
                    break;
                } else {
                    if ((l3 == 0) || (!(l2 != 0))) {
                        m2 = (u64)((u64)l0 + 0x10);
                        m3 = (u64)((u64)l1 + 0x18);
                        break;
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x18);
                        u64 nl2 = (u64)((u64)l2 - 0x18);
                        u64 nl3 = (u64)((u64)l3 - 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
            }
            m6 = m2;
            m7 = m3;
        }
        u64 t5 = (u64)(v5 + v3 * 0x18ull);
        u64 v7 = (u64)(s32)At<u32>((void*)t0, 0x58);
        u64 v8 = (u64)(s32)At<u32>((void*)t0, 0x48);
        u64 m95;
        u64 m97;
        u64 m93;
        u64 m94;
        u64 m89;
        u64 m87;
        u64 m91;
        u64 m90;
        u64 m88;
        u64 m85;
        u64 m86;
        u64 m96;
        u64 m92;
        if (m6 == t1) {
            goto tail0;
        }
        {
            if (!(m7 != t5)) {
                goto tail0;
            }
            u64 m77;
            u64 m74;
            u64 m75;
            u64 m70;
            u64 m68;
            u64 m72;
            u64 m71;
            u64 m69;
            u64 m66;
            u64 m67;
            u64 m78;
            u64 m73;
            f32 l4 = f0;
            f32 l5 = f1;
            f32 l6 = f2;
            f32 l7 = f3;
            f32 l8 = f4;
            f32 l9 = f5;
            f32 l10 = f6;
            f32 l11 = f7;
            u64 l12 = (u64)(u64)self;
            u64 l13 = a1;
            u64 l14 = (u64)((u64)t0 + 0x60);
            u64 l15 = (u64)((u64)t0 + 0x58);
            u64 l16 = t1;
            u64 l17 = (u64)((u64)t0 + 0x48);
            u64 l18 = v5;
            u64 l19 = 0x18;
            u64 l20 = v8;
            u64 l21 = v7;
            u64 l22 = a2;
            u64 l23 = 0x0;
            u64 l24 = m6;
            u64 l25 = m7;
            u64 l26 = m7;
            u64 l27 = m6;
            u64 l28 = a3;
            u64 l29 = a4;
            u64 l30 = a5;
            u64 l31 = a6;
            u64 l32 = a7;
            for (;;) {
                u64 m52;
                u64 m48;
                u64 m49;
                u64 m50;
                u64 m51;
                u64 m53;
                u64 m54;
                u64 m55;
                u64 m56;
                u64 m57;
                u64 m58;
                u64 m59;
                u64 m60;
                if (l23 > 0x3E7ull) {
                    goto tail1;
                }
                {
                    u32 v9 = At<u32>((void*)l26, 0x10);
                    if (!(v9 == 0)) {
                        goto tail1;
                    }
                    m52 = l16;
                    m48 = l12;
                    m49 = l13;
                    m50 = l14;
                    m51 = l15;
                    m53 = l17;
                    m54 = l18;
                    m55 = l19;
                    m56 = l20;
                    m57 = l21;
                    m58 = (u64)((u64)l23 + 0x1);
                    m59 = l24;
                    m60 = l25;
                    goto tail2;
                }
                tail1:;
                {
                    u64 v10 = At<u64>((void*)l27, 0x0);
                    u64 v11 = At<u64>((void*)l27, 0x8);
                    At<u64>((void*)l24, 0x0) = v10;
                    At<u64>((void*)l24, 0x8) = v11;
                    u64 v12 = At<u64>((void*)l26, 0x0);
                    u64 v13 = At<u64>((void*)l25, 0x0);
                    u64 m36;
                    u64 m32;
                    u64 m33;
                    u64 m34;
                    u64 m35;
                    u64 m37;
                    u64 m38;
                    u64 m39;
                    u64 m40;
                    u64 m41;
                    if ((u8*)v13 != (u8*)v12) {
                        u64 v14 = At<u64>((void*)l25, 0x8);
                        u32 m11;
                        for (;;) {
                            u32 t6 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t7 = (u32)(t6 - 0x1u);
                            u32 t8 = t6;
                            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t9 != 0) {
                                continue;
                            } else {
                                m11 = t7;
                                break;
                            }
                        }
                        u64 m20;
                        u64 m16;
                        u64 m17;
                        u64 m18;
                        u64 m19;
                        u64 m21;
                        u64 m22;
                        u64 m23;
                        u64 m24;
                        u64 m25;
                        if ((s32)m11 <= (s32)0x0u) {
                            At<u64>(frame, 0x38) = l12;
                            u64 v15 = At<u64>((void*)l25, 0x8);
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            At<u64>(frame, 0x28) = l15;
                            At<u64>(frame, 0x30) = l14;
                            At<u64>(frame, 0x0) = l21;
                            At<u64>(frame, 0x18) = l16;
                            At<u64>(frame, 0x20) = l17;
                            u64 v17 = At<u64>((void*)v16, 0x8);
                            At<u64>(frame, 0x8) = l20;
                            At<u64>(frame, 0x10) = l18;
                            Pair2 p0 = ((Pair2 (*)(u64))v17)(v15);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            u64 v18 = At<u64>(frame, 0x0);
                            u64 v19 = At<u64>(frame, 0x8);
                            u64 v20 = At<u64>(frame, 0x10);
                            u64 v21 = At<u64>(frame, 0x18);
                            u64 v22 = At<u64>(frame, 0x30);
                            u64 v23 = At<u64>(frame, 0x20);
                            u64 v24 = At<u64>(frame, 0x28);
                            u64 v25 = At<u64>(frame, 0x38);
                            m20 = v21;
                            m16 = v25;
                            m17 = y0;
                            m18 = v22;
                            m19 = v24;
                            m21 = v23;
                            m22 = v20;
                            m23 = 0x18;
                            m24 = v19;
                            m25 = v18;
                        } else {
                            m20 = l16;
                            m16 = l12;
                            m17 = l13;
                            m18 = l14;
                            m19 = l15;
                            m21 = l17;
                            m22 = l18;
                            m23 = l19;
                            m24 = l20;
                            m25 = l21;
                        }
                        u64 v26 = At<u64>((void*)l26, 0x0);
                        At<u64>((void*)l25, 0x0) = v26;
                        u64 v27 = At<u64>((void*)l26, 0x8);
                        At<u64>((void*)l25, 0x8) = v27;
                        for (;;) {
                            u32 t10 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t11 = (u32)(t10 + 0x1u);
                            u32 t12 = t10;
                            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t13 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        m36 = m20;
                        m32 = m16;
                        m33 = m17;
                        m34 = m18;
                        m35 = m19;
                        m37 = m21;
                        m38 = m22;
                        m39 = m23;
                        m40 = m24;
                        m41 = m25;
                    } else {
                        m36 = l16;
                        m32 = l12;
                        m33 = l13;
                        m34 = l14;
                        m35 = l15;
                        m37 = l17;
                        m38 = l18;
                        m39 = l19;
                        m40 = l20;
                        m41 = l21;
                    }
                    u32 v28 = At<u32>((void*)l26, 0x10);
                    u32 v29 = (u32)At<u8>((void*)l26, 0x14);
                    At<u8>((void*)l25, 0x14) = (u8)v29;
                    At<u32>((void*)l25, 0x10) = v28;
                    m52 = m36;
                    m48 = m32;
                    m49 = m33;
                    m50 = m34;
                    m51 = m35;
                    m53 = m37;
                    m54 = m38;
                    m55 = m39;
                    m56 = m40;
                    m57 = m41;
                    m58 = l23;
                    m59 = (u64)((u64)l24 + 0x10);
                    m60 = (u64)((u64)l25 + 0x18);
                }
                tail2:;
                if (((u64)((u64)l27 + 0x10) == m52) || (!((u64)((u64)l26 + 0x18) != t5))) {
                    m77 = m59;
                    m74 = m56;
                    m75 = m57;
                    m70 = m52;
                    m68 = m50;
                    m72 = m54;
                    m71 = m53;
                    m69 = m51;
                    m66 = m48;
                    m67 = m49;
                    m78 = m60;
                    m73 = m55;
                    break;
                } else {
                    u64 nl12 = m48;
                    u64 nl13 = m49;
                    u64 nl14 = m50;
                    u64 nl15 = m51;
                    u64 nl16 = m52;
                    u64 nl17 = m53;
                    u64 nl18 = m54;
                    u64 nl19 = m55;
                    u64 nl20 = m56;
                    u64 nl21 = m57;
                    u64 nl23 = m58;
                    u64 nl24 = m59;
                    u64 nl25 = m60;
                    u64 nl26 = (u64)((u64)l26 + 0x18);
                    u64 nl27 = (u64)((u64)l27 + 0x10);
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    l23 = nl23;
                    l24 = nl24;
                    l25 = nl25;
                    l26 = nl26;
                    l27 = nl27;
                    continue;
                }
            }
            u64 v30 = At<u64>((void*)t0, 0x70);
            m95 = m77;
            m97 = v30;
            m93 = m74;
            m94 = m75;
            m89 = m70;
            m87 = m68;
            m91 = m72;
            m90 = m71;
            m88 = m69;
            m85 = m66;
            m86 = m67;
            m96 = m78;
            m92 = m73;
            goto tail3;
        }
        tail0:;
        {
            m95 = m6;
            m97 = v3;
            m93 = v8;
            m94 = v7;
            m89 = t1;
            m87 = (u64)((u64)t0 + 0x60);
            m91 = v5;
            m90 = (u64)((u64)t0 + 0x48);
            m88 = (u64)((u64)t0 + 0x58);
            m85 = (u64)(u64)self;
            m86 = a1;
            m96 = m7;
            m92 = 0x18;
        }
        tail3:;
        u64 t14 = (u64)(m95 - v4);
        u64 t15 = (u64)(m97 - (u64)((s64)t14 >> 4));
        u64 m249;
        u64 m254;
        void* m247;
        u64 m257;
        u64 m252;
        u64 m263;
        u64 m232;
        u64 m239;
        if (m97 != (u64)((s64)t14 >> 4)) {
            u64 t16 = (u64)((s64)t14 >> 4);
            At<u64>((void*)t0, 0x70) = t16;
            u64 m127;
            u64 m129;
            u64 m125;
            u64 m126;
            u64 m130;
            u64 m123;
            u64 m124;
            u64 m117;
            u64 m119;
            u64 m115;
            u64 m116;
            u64 m120;
            u64 m113;
            u64 m114;
            if ((v3 == m93) || (!(v3 != m94))) {
                m127 = m90;
                m129 = m95;
                m125 = m87;
                m126 = m88;
                m130 = m96;
                m123 = m85;
                m124 = m86;
            } else {
                u64 t17 = (u64)(v3 + (v3 << 1));
                u64 t18 = (u64)((u64)(s64)(s32)(u32)m94 * (u64)(s64)(s32)0x18u);
                At<u64>(frame, 0x30) = m87;
                u64 t19 = (u64)(m91 + (t17 << 3));
                At<u64>(frame, 0x20) = m90;
                At<u64>(frame, 0x28) = m88;
                At<u64>(frame, 0x38) = m85;
                u64 t20 = (u64)(t18 - (t17 << 3));
                u64 t21 = (u64)(t19 + 0x10ull);
                At<u64>(frame, 0x18) = t21;
                u64 t22 = (u64)(t20 - 0x18ull);
                u64 t23 = (u64)(m93 << 4);
                u64 t24 = (u64)(t23 - (v3 << 4));
                u64 t25 = (u64)(t24 - 0x10ull);
                u64 m106;
                u64 m107;
                u64 m104;
                u64 l33 = m85;
                u64 l34 = m86;
                u64 l35 = 0x0;
                u64 l36 = m95;
                u64 l37 = m96;
                u64 l38 = t25;
                u64 l39 = t22;
                u64 l40 = t19;
                u64 l41 = m89;
                for (;;) {
                    u64 v31 = At<u64>(frame, 0x18);
                    u32 v32 = At<u32>((void*)v31, 0x0);
                    At<void*>(frame, 0x18) = (u8*)v31 + 0x18;
                    u64 m99;
                    u64 m100;
                    u64 m101;
                    u64 m102;
                    if (v32 != 0) {
                        goto tail5;
                    }
                    {
                        u64 t26 = (u64)(l35 + t15);
                        if (!(t26 < 0x3E8ull)) {
                            goto tail5;
                        }
                        m99 = l33;
                        m100 = l34;
                        m101 = l36;
                        m102 = l37;
                        goto tail6;
                    }
                    tail5:;
                    {
                        At<void*>(frame, 0x10) = (u8*)l36 + 0x10;
                        At<u64>(frame, 0x50) = l41;
                        At<u64>(frame, 0x58) = l40;
                        At<u64>(frame, 0x40) = l36;
                        At<u64>(frame, 0x48) = l37;
                        Pair2 p1 = Fn_RecPair452044_aSERKS_((frame + 0x40), (frame + 0x50));
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u64 v33 = At<u64>(frame, 0x10);
                        m99 = r1;
                        m100 = y1;
                        m101 = v33;
                        m102 = (u64)((u64)l37 + 0x18);
                    }
                    tail6:;
                    u64 t27 = (u64)((v32 == 0x0u) ? l35 + 1 : l35);
                    if ((l38 == 0) || (!(l39 != 0))) {
                        m106 = m101;
                        m107 = m102;
                        m104 = m100;
                        break;
                    } else {
                        u64 nl33 = m99;
                        u64 nl34 = m100;
                        u64 nl35 = t27;
                        u64 nl36 = m101;
                        u64 nl37 = m102;
                        u64 nl38 = (u64)((u64)l38 - 0x10);
                        u64 nl39 = (u64)((u64)l39 - 0x18);
                        u64 nl40 = (u64)((u64)l40 + 0x18);
                        u64 nl41 = (u64)((u64)l41 + 0x10);
                        l33 = nl33;
                        l34 = nl34;
                        l35 = nl35;
                        l36 = nl36;
                        l37 = nl37;
                        l38 = nl38;
                        l39 = nl39;
                        l40 = nl40;
                        l41 = nl41;
                        continue;
                    }
                }
                u64 v34 = At<u64>(frame, 0x38);
                u64 v35 = At<u64>(frame, 0x28);
                u64 v36 = At<u64>(frame, 0x30);
                u64 v37 = At<u64>(frame, 0x20);
                m117 = v37;
                m119 = m106;
                m115 = v36;
                m116 = v35;
                m120 = m107;
                m113 = v34;
                m114 = m104;
                m127 = m117;
                m129 = m119;
                m125 = m115;
                m126 = m116;
                m130 = m120;
                m123 = m113;
                m124 = m114;
            }
            u64 v38 = At<u64>((void*)m127, 0x8);
            u64 v39 = (u64)(s32)At<u32>((void*)m127, 0x0);
            u64 t28 = (u64)(v38 + (v39 << 4));
            u64 t29 = (u64)(t28 - m129);
            if (m129 != t28) {
                u64 t30 = (u64)(m129 - v38);
                u64 t31 = (u64)(t30 >> 4);
                At<u32>((void*)m127, 0x0) = (u32)t31;
            }
            u64 v40 = At<u64>((void*)m125, 0x0);
            u64 v41 = (u64)(s32)At<u32>((void*)m126, 0x0);
            u64 t32 = (u64)(v40 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x18u);
            u64 m148;
            if (m130 == t32) {
                m148 = m123;
            } else {
                u64 m137;
                u64 l42 = m123;
                u64 l43 = m124;
                u64 l44 = m125;
                u64 l45 = m126;
                u64 l46 = m130;
                for (;;) {
                    u64 v42 = At<u64>((void*)l46, 0x8);
                    u32 m135;
                    for (;;) {
                        u32 t33 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t34 = (u32)(t33 - 0x1u);
                        u32 t35 = t33;
                        u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t36 != 0) {
                            continue;
                        } else {
                            m135 = t34;
                            break;
                        }
                    }
                    u64 m136;
                    if ((s32)m135 <= (s32)0x0u) {
                        u64 v43 = At<u64>((void*)l46, 0x8);
                        u64 v44 = At<u64>((void*)v43, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x8);
                        Pair2 p2 = ((Pair2 (*)(u64))v45)(v43);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m136 = y2;
                    } else {
                        m136 = l43;
                    }
                    if ((u64)((u64)l46 + 0x18) != t32) {
                        u64 nl43 = m136;
                        u64 nl46 = (u64)((u64)l46 + 0x18);
                        l43 = nl43;
                        l46 = nl46;
                        continue;
                    } else {
                        m137 = m136;
                        break;
                    }
                }
                u64 v46 = At<u64>((void*)l44, 0x0);
                u64 t37 = (u64)(m130 - v46);
                u64 t38 = (u64)((s64)t37 >> 3);
                u64 t39 = (u64)(t38 * 0xAAAAAAAAAAAAAAABull);
                u64 v47 = (u64)(s32)At<u32>((void*)l45, 0x0);
                u64 t40 = (u64)(v46 + (u64)(s64)(s32)(u32)v47 * (u64)(s64)(s32)0x18u);
                if (!(t40 == t32)) {
                    u64 v48 = (u64)Got_7101822E08;
                    u64 l47 = l42;
                    u64 l48 = m137;
                    u64 l49 = t32;
                    u64 l50 = t39;
                    for (;;) {
                        u64 t41 = (u64)(v46 + l50 * 0x18ull);
                        u64 v49 = At<u64>((void*)l49, 0x0);
                        At<u64>((void*)t41, 0x0) = v49;
                        u64 v50 = At<u64>((void*)l49, 0x8);
                        At<u64>((void*)t41, 0x8) = v50;
                        At<u64>((void*)l49, 0x0) = 0x0;
                        At<u64>((void*)l49, 0x8) = v48;
                        for (;;) {
                            u32 t42 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t43 = (u32)(t42 + 0x1u);
                            u32 t44 = t42;
                            u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t45 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t46 = (u64)(v46 + l50 * 0x18ull);
                        u32 v51 = At<u32>((void*)l49, 0x10);
                        u32 v52 = (u32)At<u8>((void*)l49, 0x14);
                        At<u8>((void*)t46, 0x14) = (u8)v52;
                        At<u32>((void*)t46, 0x10) = v51;
                        u64 v53 = At<u64>((void*)l49, 0x8);
                        u32 m141;
                        for (;;) {
                            u32 t47 = __atomic_load_n((u32*)((u8*)v53 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t48 = (u32)(t47 - 0x1u);
                            u32 t49 = t47;
                            u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v53 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t50 != 0) {
                                continue;
                            } else {
                                m141 = t48;
                                break;
                            }
                        }
                        u64 m142;
                        u64 m143;
                        if ((s32)m141 <= (s32)0x0u) {
                            u64 v54 = At<u64>((void*)l49, 0x8);
                            u64 v55 = At<u64>((void*)v54, 0x0);
                            u64 v56 = At<u64>((void*)v55, 0x8);
                            Pair2 p3 = ((Pair2 (*)(u64))v56)(v54);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            m142 = r3;
                            m143 = y3;
                        } else {
                            m142 = l47;
                            m143 = l48;
                        }
                        u64 v57 = At<u64>((void*)l44, 0x0);
                        u64 v58 = (u64)(s32)At<u32>((void*)l45, 0x0);
                        u64 t51 = (u64)(v57 + (u64)(s64)(s32)(u32)v58 * (u64)(s64)(s32)0x18u);
                        if ((u64)((u64)l49 + 0x18) == t51) {
                            break;
                        } else {
                            u64 nl47 = m142;
                            u64 nl48 = m143;
                            u64 nl49 = (u64)((u64)l49 + 0x18);
                            u64 nl50 = (u64)((u64)l50 + 0x1);
                            l47 = nl47;
                            l48 = nl48;
                            l49 = nl49;
                            l50 = nl50;
                            continue;
                        }
                    }
                    m249 = l42;
                    m254 = l45;
                    m247 = (u8*)l50 + 0x1;
                    m252 = t29;
                    goto tail4;
                }
                At<u32>((void*)l45, 0x0) = (u32)t39;
                m148 = l42;
            }
            m232 = m148;
            m239 = t29;
        } else {
            u64 t52 = (u64)(m91 + (u64)(s64)(s32)(u32)m94 * (u64)(s64)(s32)(u32)m92);
            u64 t53 = (u64)(v4 + (m93 << 4));
            u64 m201;
            u64 m206;
            u64 m199;
            u64 m200;
            u64 m204;
            u64 m197;
            u64 m198;
            u64 m189;
            u64 m194;
            u64 m187;
            u64 m188;
            u64 m192;
            u64 m185;
            u64 m186;
            if ((t15 > 0x3E7ull) || (v3 == m93)) {
                m201 = m90;
                m206 = t53;
                m199 = m87;
                m200 = m88;
                m204 = t52;
                m197 = m85;
                m198 = m86;
            } else {
                u64 m177;
                u64 m182;
                u64 m175;
                u64 m176;
                u64 m180;
                u64 m173;
                u64 m174;
                if (v3 != m94) {
                    u64 t54 = (u64)(0x3E8ull - t15);
                    u64 m170;
                    u64 m169;
                    u64 m167;
                    u64 l51 = m85;
                    u64 l52 = m86;
                    u64 l53 = m87;
                    u64 l54 = m88;
                    u64 l55 = m90;
                    u64 l56 = 0x0;
                    u64 l57 = t52;
                    u64 l58 = t53;
                    u64 l59 = t5;
                    u64 l60 = m89;
                    for (;;) {
                        u32 v59 = At<u32>((void*)l59, 0x10);
                        u64 m166;
                        u64 m164;
                        u64 m165;
                        u64 m163;
                        u64 m162;
                        u64 m161;
                        if (v59 == 0) {
                            u64 m159;
                            if (l60 == (u64)((u64)l58 - 0x10)) {
                                m159 = l52;
                            } else {
                                u64 m157;
                                if (l59 == (u64)((u64)l57 - 0x18)) {
                                    m157 = l52;
                                } else {
                                    At<void*>(frame, 0x50) = (u8*)l58 - 0x10;
                                    At<void*>(frame, 0x58) = (u8*)l57 - 0x18;
                                    At<u64>(frame, 0x40) = l60;
                                    At<u64>(frame, 0x48) = l59;
                                    Pair2 p4 = Fn_RecPair452044_aSERKS_((frame + 0x40), (frame + 0x50));
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    m157 = y4;
                                }
                                m159 = m157;
                            }
                            m166 = l60;
                            m164 = (u64)((u64)l58 - 0x10);
                            m165 = l59;
                            m163 = (u64)((u64)l57 - 0x18);
                            m162 = (u64)((u64)l56 + 0x1);
                            m161 = m159;
                        } else {
                            m166 = (u64)((u64)l60 + 0x10);
                            m164 = l58;
                            m165 = (u64)((u64)l59 + 0x18);
                            m163 = l57;
                            m162 = l56;
                            m161 = l52;
                        }
                        if (((m166 == m164) || (m165 == m163)) || (m162 >= t54)) {
                            m170 = m164;
                            m169 = m163;
                            m167 = m161;
                            break;
                        } else {
                            u64 nl52 = m161;
                            u64 nl56 = m162;
                            u64 nl57 = m163;
                            u64 nl58 = m164;
                            u64 nl59 = m165;
                            u64 nl60 = m166;
                            l52 = nl52;
                            l56 = nl56;
                            l57 = nl57;
                            l58 = nl58;
                            l59 = nl59;
                            l60 = nl60;
                            continue;
                        }
                    }
                    m177 = l55;
                    m182 = m170;
                    m175 = l53;
                    m176 = l54;
                    m180 = m169;
                    m173 = l51;
                    m174 = m167;
                } else {
                    m177 = m90;
                    m182 = t53;
                    m175 = m87;
                    m176 = m88;
                    m180 = t52;
                    m173 = m85;
                    m174 = m86;
                }
                m189 = m177;
                m194 = m182;
                m187 = m175;
                m188 = m176;
                m192 = m180;
                m185 = m173;
                m186 = m174;
                m201 = m189;
                m206 = m194;
                m199 = m187;
                m200 = m188;
                m204 = m192;
                m197 = m185;
                m198 = m186;
            }
            u64 v60 = At<u64>((void*)m201, 0x8);
            u64 v61 = (u64)(s32)At<u32>((void*)m201, 0x0);
            u64 t55 = (u64)(v60 + (v61 << 4));
            u64 t56 = (u64)(t55 - m206);
            if (t55 != m206) {
                u64 t57 = (u64)(m206 - v60);
                u64 t58 = (u64)(t57 >> 4);
                At<u32>((void*)m201, 0x0) = (u32)t58;
            }
            u64 v62 = At<u64>((void*)m199, 0x0);
            u64 v63 = (u64)(s32)At<u32>((void*)m200, 0x0);
            u64 t59 = (u64)(v62 + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x18u);
            u64 m224;
            if (m204 != t59) {
                u64 m213;
                u64 l61 = m197;
                u64 l62 = m198;
                u64 l63 = m199;
                u64 l64 = m200;
                u64 l65 = m204;
                for (;;) {
                    u64 v64 = At<u64>((void*)l65, 0x8);
                    u32 m211;
                    for (;;) {
                        u32 t60 = __atomic_load_n((u32*)((u8*)v64 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t61 = (u32)(t60 - 0x1u);
                        u32 t62 = t60;
                        u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v64 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t63 != 0) {
                            continue;
                        } else {
                            m211 = t61;
                            break;
                        }
                    }
                    u64 m212;
                    if ((s32)m211 <= (s32)0x0u) {
                        u64 v65 = At<u64>((void*)l65, 0x8);
                        u64 v66 = At<u64>((void*)v65, 0x0);
                        u64 v67 = At<u64>((void*)v66, 0x8);
                        Pair2 p5 = ((Pair2 (*)(u64))v67)(v65);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m212 = y5;
                    } else {
                        m212 = l62;
                    }
                    if ((u64)((u64)l65 + 0x18) != t59) {
                        u64 nl62 = m212;
                        u64 nl65 = (u64)((u64)l65 + 0x18);
                        l62 = nl62;
                        l65 = nl65;
                        continue;
                    } else {
                        m213 = m212;
                        break;
                    }
                }
                u64 v68 = At<u64>((void*)l63, 0x0);
                u64 t64 = (u64)(m204 - v68);
                u64 t65 = (u64)((s64)t64 >> 3);
                u64 t66 = (u64)(t65 * 0xAAAAAAAAAAAAAAABull);
                u64 v69 = (u64)(s32)At<u32>((void*)l64, 0x0);
                u64 t67 = (u64)(v68 + (u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0x18u);
                if (t67 != t59) {
                    u64 v70 = (u64)Got_7101822E08;
                    u64 l66 = l61;
                    u64 l67 = m213;
                    u64 l68 = t59;
                    u64 l69 = t66;
                    for (;;) {
                        u64 t68 = (u64)(v68 + l69 * 0x18ull);
                        u64 v71 = At<u64>((void*)l68, 0x0);
                        At<u64>((void*)t68, 0x0) = v71;
                        u64 v72 = At<u64>((void*)l68, 0x8);
                        At<u64>((void*)t68, 0x8) = v72;
                        At<u64>((void*)l68, 0x0) = 0x0;
                        At<u64>((void*)l68, 0x8) = v70;
                        for (;;) {
                            u32 t69 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t70 = (u32)(t69 + 0x1u);
                            u32 t71 = t69;
                            u32 t72 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t71, t70, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t72 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t73 = (u64)(v68 + l69 * 0x18ull);
                        u32 v73 = At<u32>((void*)l68, 0x10);
                        u32 v74 = (u32)At<u8>((void*)l68, 0x14);
                        At<u8>((void*)t73, 0x14) = (u8)v74;
                        At<u32>((void*)t73, 0x10) = v73;
                        u64 v75 = At<u64>((void*)l68, 0x8);
                        u32 m217;
                        for (;;) {
                            u32 t74 = __atomic_load_n((u32*)((u8*)v75 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t75 = (u32)(t74 - 0x1u);
                            u32 t76 = t74;
                            u32 t77 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v75 + 0x8), &t76, t75, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t77 != 0) {
                                continue;
                            } else {
                                m217 = t75;
                                break;
                            }
                        }
                        u64 m218;
                        u64 m219;
                        if ((s32)m217 <= (s32)0x0u) {
                            u64 v76 = At<u64>((void*)l68, 0x8);
                            u64 v77 = At<u64>((void*)v76, 0x0);
                            u64 v78 = At<u64>((void*)v77, 0x8);
                            Pair2 p6 = ((Pair2 (*)(u64))v78)(v76);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            m218 = r6;
                            m219 = y6;
                        } else {
                            m218 = l66;
                            m219 = l67;
                        }
                        u64 v79 = At<u64>((void*)l63, 0x0);
                        u64 v80 = (u64)(s32)At<u32>((void*)l64, 0x0);
                        u64 t78 = (u64)(v79 + (u64)(s64)(s32)(u32)v80 * (u64)(s64)(s32)0x18u);
                        if ((u64)((u64)l68 + 0x18) != t78) {
                            u64 nl66 = m218;
                            u64 nl67 = m219;
                            u64 nl68 = (u64)((u64)l68 + 0x18);
                            u64 nl69 = (u64)((u64)l69 + 0x1);
                            l66 = nl66;
                            l67 = nl67;
                            l68 = nl68;
                            l69 = nl69;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m249 = l61;
                    m254 = l64;
                    m247 = (u8*)l69 + 0x1;
                    m252 = t56;
                    goto tail4;
                }
                At<u32>((void*)l64, 0x0) = (u32)t66;
                m224 = l61;
            } else {
                m224 = m197;
            }
            m232 = m224;
            m239 = t56;
        }
        m257 = m232;
        m263 = m239;
        goto tail7;
        tail4:;
        {
            At<u32>((void*)m254, 0x0) = (u32)(u64)(u64)m247;
            m257 = m249;
            m263 = m252;
        }
        tail7:;
        u64 v81 = At<u64>((void*)m257, 0x16C0);
        u64 t79 = (u64)(m263 >> 7);
        u64 m268;
        if (t79 > 0x7Cull) {
            m268 = v81;
        } else {
            At<void*>((void*)m257, 0x16C0) = (u8*)v81 + 0x1;
            m268 = (u64)((u64)v81 + 0x1);
        }
        u64 v82 = (u64)(s32)At<u32>((void*)m257, 0x30);
        u32 t80 = (u32)((m268 >= v82) ? 1 : 0);
        return t80;
    }
}
