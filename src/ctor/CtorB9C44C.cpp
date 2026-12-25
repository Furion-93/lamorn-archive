// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct ObjB9C44C {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x44C];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x4];
    u64 mUnk4C0;  // 0x4C0
    u32 mUnk4C8;  // 0x4C8
    u8 mPad4CC[0x4];
    u64 mUnk4D0;  // 0x4D0
    u32 mUnk4D8;  // 0x4D8
    u8 mPad4DC[0x4];
    u64 mUnk4E0;  // 0x4E0
    u32 mUnk4E8;  // 0x4E8
    u8 mPad4EC[0x4];
    u64 mUnk4F0;  // 0x4F0
    u8 mPad4F8[0x60];
    u16 mUnk558;  // 0x558
};

u64 InitB9C44C(ObjB9C44C* self, u64 a1);

// 0x7100B9C44C
u64 InitB9C44C(ObjB9C44C* self, u64 a1) {
    u64 v0 = self->mUnk48;
    u64 m12;
    u64 m13;
    if (v0 == 0) {
        m12 = v0;
        m13 = a1;
    } else {
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        u64 m6;
        u64 m7;
        if ((s32)m1 <= (s32)0x0u) {
            Pair2 p0 = Fn_71000FBF14(v0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m6 = r0;
            m7 = y0;
        } else {
            m6 = v0;
            m7 = a1;
        }
        self->mUnk48 = 0x0;
        m12 = m6;
        m13 = m7;
    }
    u64 v1 = (u64)(s32)self->mUnk68;
    u64 m25;
    u64 m26;
    if ((u32)v1 != 0) {
        u64 v2 = self->mUnk60;
        u64 t4 = (u64)(v1 << 3);
        u64 m18;
        u64 m19;
        u64 l0 = m12;
        u64 l1 = m13;
        u64 l2 = v2;
        u64 l3 = t4;
        for (;;) {
            u64 v3 = At<u64>((void*)l2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x1D0);
            Pair2 p1 = ((Pair2 (*)(u64))v5)(v3);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 t5 = (u64)(l3 - 0x8ull);
            if (l3 == 0x8ull) {
                m18 = r1;
                m19 = y1;
                break;
            } else {
                u64 nl0 = r1;
                u64 nl1 = y1;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                u64 nl3 = t5;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m25 = m18;
        m26 = m19;
    } else {
        m25 = m12;
        m26 = m13;
    }
    u32 v6 = (u32)self->mUnk558;
    u32 m47;
    u64 m45;
    u64 m46;
    if (((v6 >> 1) & 1) != 0) {
        u64 v7 = (u64)(s32)self->mUnk4B8;
        u32 m40;
        u64 m38;
        u64 m39;
        if ((u32)v7 == 0) {
            m40 = v6;
            m38 = m25;
            m39 = m26;
        } else {
            u64 v8 = self->mUnk4C0;
            u64 t6 = (u64)(v7 << 4);
            u64 m31;
            u64 m32;
            u64 l4 = m25;
            u64 l5 = m26;
            u64 l6 = t6;
            u64 l7 = (u64)((u64)v8 + 0x8);
            for (;;) {
                u64 v9 = At<u64>((void*)l7, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x1D0);
                Pair2 p2 = ((Pair2 (*)(u64))v11)(v9);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 t7 = (u64)(l6 - 0x10ull);
                if (l6 != 0x10ull) {
                    u64 nl4 = r2;
                    u64 nl5 = y2;
                    u64 nl6 = t7;
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m31 = r2;
                    m32 = y2;
                    break;
                }
            }
            u32 v12 = (u32)self->mUnk558;
            m40 = v12;
            m38 = m31;
            m39 = m32;
        }
        m47 = m40;
        m45 = m38;
        m46 = m39;
    } else {
        m47 = v6;
        m45 = m25;
        m46 = m26;
    }
    u32 m68;
    u64 m66;
    u64 m67;
    if (((m47 >> 2) & 1) != 0) {
        u64 v13 = (u64)(s32)self->mUnk4C8;
        u32 m61;
        u64 m59;
        u64 m60;
        if ((u32)v13 == 0) {
            m61 = m47;
            m59 = m45;
            m60 = m46;
        } else {
            u64 v14 = self->mUnk4D0;
            u64 t8 = (u64)(v13 << 4);
            u64 m52;
            u64 m53;
            u64 l8 = m45;
            u64 l9 = m46;
            u64 l10 = t8;
            u64 l11 = (u64)((u64)v14 + 0x8);
            for (;;) {
                u64 v15 = At<u64>((void*)l11, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x1D0);
                Pair2 p3 = ((Pair2 (*)(u64))v17)(v15);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 t9 = (u64)(l10 - 0x10ull);
                if (l10 != 0x10ull) {
                    u64 nl8 = r3;
                    u64 nl9 = y3;
                    u64 nl10 = t9;
                    u64 nl11 = (u64)((u64)l11 + 0x10);
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m52 = r3;
                    m53 = y3;
                    break;
                }
            }
            u32 v18 = (u32)self->mUnk558;
            m61 = v18;
            m59 = m52;
            m60 = m53;
        }
        m68 = m61;
        m66 = m59;
        m67 = m60;
    } else {
        m68 = m47;
        m66 = m45;
        m67 = m46;
    }
    u32 m89;
    u64 m87;
    u64 m88;
    if (((m68 >> 3) & 1) != 0) {
        u64 v19 = (u64)(s32)self->mUnk4D8;
        u32 m82;
        u64 m80;
        u64 m81;
        if ((u32)v19 == 0) {
            m82 = m68;
            m80 = m66;
            m81 = m67;
        } else {
            u64 v20 = self->mUnk4E0;
            u64 t10 = (u64)(v19 << 4);
            u64 m73;
            u64 m74;
            u64 l12 = m66;
            u64 l13 = m67;
            u64 l14 = t10;
            u64 l15 = (u64)((u64)v20 + 0x8);
            for (;;) {
                u64 v21 = At<u64>((void*)l15, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x1D0);
                Pair2 p4 = ((Pair2 (*)(u64))v23)(v21);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 t11 = (u64)(l14 - 0x10ull);
                if (l14 != 0x10ull) {
                    u64 nl12 = r4;
                    u64 nl13 = y4;
                    u64 nl14 = t11;
                    u64 nl15 = (u64)((u64)l15 + 0x10);
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m73 = r4;
                    m74 = y4;
                    break;
                }
            }
            u32 v24 = (u32)self->mUnk558;
            m82 = v24;
            m80 = m73;
            m81 = m74;
        }
        m89 = m82;
        m87 = m80;
        m88 = m81;
    } else {
        m89 = m68;
        m87 = m66;
        m88 = m67;
    }
    u64 m108;
    if (((m89 >> 4) & 1) != 0) {
        u64 v25 = (u64)(s32)self->mUnk4E8;
        u64 m101;
        if ((u32)v25 == 0) {
            m101 = m87;
        } else {
            u64 v26 = self->mUnk4F0;
            u64 t12 = (u64)(v25 << 4);
            u64 m94;
            u64 l16 = m87;
            u64 l17 = m88;
            u64 l18 = t12;
            u64 l19 = (u64)((u64)v26 + 0x8);
            for (;;) {
                u64 v27 = At<u64>((void*)l19, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x1D0);
                Pair2 p5 = ((Pair2 (*)(u64))v29)(v27);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                u64 t13 = (u64)(l18 - 0x10ull);
                if (l18 != 0x10ull) {
                    u64 nl16 = r5;
                    u64 nl17 = y5;
                    u64 nl18 = t13;
                    u64 nl19 = (u64)((u64)l19 + 0x10);
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    m94 = r5;
                    break;
                }
            }
            m101 = m94;
        }
        m108 = m101;
    } else {
        m108 = m87;
    }
    return m108;
}
