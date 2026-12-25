// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
u64 Fn_71005C7590(void*, u64) __asm__("Fn_71005C7590");
u64 Fn_KeyRefSet541A50_Clear(void*, u64) __asm__("_ZN15KeyRefSet541A505ClearEv");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj5C73E8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init5C73E8(Obj5C73E8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005C73E8
u64 Init5C73E8(Obj5C73E8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    f32 m40;
    f32 m41;
    f32 m42;
    f32 m43;
    f32 m44;
    f32 m45;
    f32 m46;
    f32 m47;
    u64 m48;
    u64 m49;
    u64 m52;
    u64 m54;
    u64 m55;
    u64 m56;
    u64 m57;
    u64 m58;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 m20;
        f32 m21;
        f32 m22;
        f32 m23;
        f32 m24;
        f32 m25;
        f32 m26;
        f32 m27;
        u64 m28;
        u64 m29;
        u64 m32;
        u64 m33;
        u64 m34;
        u64 m35;
        u64 m36;
        u64 m37;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v2;
        u64 l10 = v2;
        u64 l11 = a2;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 l17 = (u64)((u64)v0 + 0x40);
        u64 l18 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m19;
            u64 m10;
            u64 m9;
            f32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            f32 m4;
            f32 m5;
            f32 m6;
            f32 m7;
            u64 m8;
            u64 m12;
            u64 m13;
            u64 m14;
            u64 m15;
            u64 m16;
            u64 m17;
            u64 m18;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x8) = l17;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l17, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>((void*)v0, 0x58);
                u32 v6 = At<u32>((void*)v0, 0x50);
                m19 = (u64)v6;
                m10 = v5;
                m9 = r0;
                m0 = 0.0f;
                m1 = 0.0f;
                m2 = 0.0f;
                m3 = 0.0f;
                m4 = 0.0f;
                m5 = 0.0f;
                m6 = 0.0f;
                m7 = 0.0f;
                m8 = r0;
                m12 = 0x0;
                m13 = 0x0;
                m14 = 0x0;
                m15 = 0x0;
                m16 = 0x0;
                m17 = 0x0;
                m18 = v4;
            } else {
                m19 = l18;
                m10 = l10;
                m9 = (u64)((u64)l9 + 0x30);
                m0 = l0;
                m1 = l1;
                m2 = l2;
                m3 = l3;
                m4 = l4;
                m5 = l5;
                m6 = l6;
                m7 = l7;
                m8 = l8;
                m12 = l11;
                m13 = l12;
                m14 = l13;
                m15 = l14;
                m16 = l15;
                m17 = l16;
                m18 = l17;
            }
            u64 t0 = (u64)(m10 + (u64)(s64)(s32)(u32)m19 * (u64)(s64)(s32)0x30u);
            if (m9 == t0) {
                m20 = m0;
                m21 = m1;
                m22 = m2;
                m23 = m3;
                m24 = m4;
                m25 = m5;
                m26 = m6;
                m27 = m7;
                m28 = m8;
                m29 = m9;
                m32 = m12;
                m33 = m13;
                m34 = m14;
                m35 = m15;
                m36 = m16;
                m37 = m17;
                break;
            } else {
                f32 nl0 = m0;
                f32 nl1 = m1;
                f32 nl2 = m2;
                f32 nl3 = m3;
                f32 nl4 = m4;
                f32 nl5 = m5;
                f32 nl6 = m6;
                f32 nl7 = m7;
                u64 nl8 = m8;
                u64 nl9 = m9;
                u64 nl10 = m10;
                u64 nl11 = m12;
                u64 nl12 = m13;
                u64 nl13 = m14;
                u64 nl14 = m15;
                u64 nl15 = m16;
                u64 nl16 = m17;
                u64 nl17 = m18;
                u64 nl18 = m19;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            }
        }
        m40 = m20;
        m41 = m21;
        m42 = m22;
        m43 = m23;
        m44 = m24;
        m45 = m25;
        m46 = m26;
        m47 = m27;
        m48 = m28;
        m49 = m29;
        m52 = m32;
        m54 = m33;
        m55 = m34;
        m56 = m35;
        m57 = m36;
        m58 = m37;
    } else {
        m40 = f0;
        m41 = f1;
        m42 = f2;
        m43 = f3;
        m44 = f4;
        m45 = f5;
        m46 = f6;
        m47 = f7;
        m48 = (u64)(u64)self;
        m49 = a1;
        m52 = a2;
        m54 = a3;
        m55 = a4;
        m56 = a5;
        m57 = a6;
        m58 = a7;
    }
    u64 v7 = self->mUnk30;
    u32 v8 = At<u32>((void*)v7, 0x120);
    u64 m94;
    u64 m116;
    if (v8 == 0) {
        m94 = m49;
        goto tail0;
    }
    {
        u64 v9 = At<u64>((void*)v7, 0x128);
        u64 m83;
        f32 l19 = m40;
        f32 l20 = m41;
        f32 l21 = m42;
        f32 l22 = m43;
        f32 l23 = m44;
        f32 l24 = m45;
        f32 l25 = m46;
        f32 l26 = m47;
        u64 l27 = m48;
        u64 l28 = m49;
        u64 l29 = m52;
        u64 l30 = v9;
        u64 l31 = m54;
        u64 l32 = m55;
        u64 l33 = m56;
        u64 l34 = m57;
        u64 l35 = m58;
        u64 l36 = (u64)v8;
        u64 l37 = v9;
        for (;;) {
            u64 v10 = At<u64>((void*)l30, 0x0);
            u64 m78;
            u64 m77;
            f32 m65;
            f32 m66;
            f32 m67;
            f32 m68;
            u64 m69;
            u64 m70;
            u64 m71;
            u64 m72;
            u64 m73;
            u64 m74;
            u64 m75;
            u64 m76;
            if (v10 == 0) {
                m78 = l37;
                m77 = l36;
                m65 = l23;
                m66 = l24;
                m67 = l25;
                m68 = l26;
                m69 = v10;
                m70 = l28;
                m71 = l29;
                m72 = l31;
                m73 = l32;
                m74 = l33;
                m75 = l34;
                m76 = l35;
                goto tail1;
            } else {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x10);
                Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(v10, l28);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                if ((s32)(u32)r1 <= (s32)0x6C7E0ADu) {
                    if ((((u32)r1 != 0xCEF3FCF1u) ? (u32)r1 != 0xF80976BDu : 0) ? (u32)r1 != 0x80DA4F71u : 0) {
                        goto tail2;
                    } else {
                        u64 v13 = self->mUnk30;
                        u64 v14 = self->mUnk20;
                        u64 v15 = At<u64>((void*)v14, 0x38);
                        u64 r2 = Fn_710033B5A0((u8*)v13 + 0x110, v14, (u8*)v15 + 0x30, (u8*)self + 0x40);
                        m83 = r2;
                        break;
                    }
                } else {
                    if ((((u32)r1 != 0x6EDE23E6u) ? (u32)r1 != 0x6C7E0AEu : 0) ? (u32)r1 == 0x32FA4C2Du : 1) {
                        u64 v16 = self->mUnk30;
                        u64 v17 = self->mUnk20;
                        u64 v18 = At<u64>((void*)v17, 0x38);
                        u64 r3 = Fn_710033B5A0((u8*)v16 + 0x110, v17, (u8*)v18 + 0x30, (u8*)self + 0x40);
                        m83 = r3;
                        break;
                    } else {
                        goto tail2;
                    }
                }
                tail2:;
                {
                    u64 v19 = At<u64>((void*)v7, 0x128);
                    u32 v20 = At<u32>((void*)v7, 0x120);
                    m78 = v19;
                    m77 = (u64)v20;
                    m65 = 0.0f;
                    m66 = 0.0f;
                    m67 = 0.0f;
                    m68 = 0.0f;
                    m69 = r1;
                    m70 = y1;
                    m71 = 0x0;
                    m72 = 0x0;
                    m73 = 0x0;
                    m74 = 0x0;
                    m75 = 0x0;
                    m76 = 0x0;
                    goto tail1;
                }
            }
            tail1:;
            {
                u64 t1 = (u64)(m78 + ((u64)(s32)(u32)m77 << 4));
                if ((u64)((u64)l30 + 0x10) != t1) {
                    f32 nl23 = m65;
                    f32 nl24 = m66;
                    f32 nl25 = m67;
                    f32 nl26 = m68;
                    u64 nl27 = m69;
                    u64 nl28 = m70;
                    u64 nl29 = m71;
                    u64 nl30 = (u64)((u64)l30 + 0x10);
                    u64 nl31 = m72;
                    u64 nl32 = m73;
                    u64 nl33 = m74;
                    u64 nl34 = m75;
                    u64 nl35 = m76;
                    u64 nl36 = m77;
                    u64 nl37 = m78;
                    l23 = nl23;
                    l24 = nl24;
                    l25 = nl25;
                    l26 = nl26;
                    l27 = nl27;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    l31 = nl31;
                    l32 = nl32;
                    l33 = nl33;
                    l34 = nl34;
                    l35 = nl35;
                    l36 = nl36;
                    l37 = nl37;
                    continue;
                } else {
                    m94 = m70;
                    goto tail0;
                }
            }
        }
        m116 = m83;
        goto tail5;
    }
    tail0:;
    {
        u64 r4 = Fn_KeyRefSet541A50_Clear((u8*)self + 0x40, m94);
        m116 = r4;
    }
    tail5:;
    u32 v21 = (u32)self->mUnk1C;
    u32 t2 = (u32)(v21 & 0xF8u);
    if (t2 != 0xD8u) {
        return m116;
    } else {
        return Fn_71005C7590(self, a1);
    }
}
