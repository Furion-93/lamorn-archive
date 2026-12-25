// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_ActiveList43F518_SetActive(void*, void*, u64, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");

struct Obj85F7D0 {
    u8 mPad0[0x258];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
};

u64 Init85F7D0(Obj85F7D0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710085F7D0
u64 Init85F7D0(Obj85F7D0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk258;
    u64 m53;
    if ((u32)v0 == 0) {
        m53 = (u64)(u64)self;  // cold
    } else {
        u64 v1 = self->mUnk260;
        u32 t0 = (u32)((u32)a2 & 0x1u);
        u64 t1 = (u64)(v0 << 3);
        u64 m46;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v1;
        u64 l12 = t1;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
            u32 v2 = At<u32>((void*)l11, 0x0);
            u64 m40;
            u64 m41;
            if ((u32)(v2 + 0x1u) == 0) {
                m40 = l8;
                m41 = l9;
            } else {
                u64 t2 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
                u64 v3 = At<u64>((void*)t4, 0x0);
                u64 m34;
                u64 m35;
                if (v3 == 0) {
                    m34 = l8;
                    m35 = l9;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m28;
                    u64 m29;
                    if (v4 != v2) {
                        m28 = l8;
                        m29 = l9;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t5 = (u32)(v5 & 0x6u);
                        u64 m22;
                        u64 m23;
                        if (t5 != 0x2u) {
                            m22 = l8;
                            m23 = l9;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x10);
                            Pair2 p0 = ((Pair2 (*)(u64))v7)(v3);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            u64 m16;
                            u64 m17;
                            if ((u32)r0 != 0xC04D4753u) {
                                m16 = r0;
                                m17 = y0;
                            } else {
                                u32 v8 = (u32)At<u8>((void*)v3, 0x38);
                                At<u8>((void*)v3, 0x38) = (u8)t0;
                                u64 m10;
                                u64 m11;
                                if (v8 == t0) {
                                    m10 = r0;
                                    m11 = y0;
                                } else {
                                    u32 v9 = (u32)At<u8>((void*)v3, 0x1C);
                                    u32 t6 = (u32)(v9 & 0xF8u);
                                    u64 m4;
                                    u64 m5;
                                    if (t6 != 0xD8u) {
                                        m4 = r0;
                                        m5 = y0;
                                    } else {
                                        u32 t7 = (u32)((u32)a2 & 0x1u);
                                        Pair2 p1 = Fn_ActiveList43F518_SetActive((u8*)v3 + 0x40, a1, v3, (u64)t7);
                                        u64 r1 = p1.x;
                                        u64 y1 = p1.y;
                                        m4 = r1;
                                        m5 = y1;
                                    }
                                    m10 = m4;
                                    m11 = m5;
                                }
                                m16 = m10;
                                m17 = m11;
                            }
                            m22 = m16;
                            m23 = m17;
                        }
                        m28 = m22;
                        m29 = m23;
                    }
                    m34 = m28;
                    m35 = m29;
                }
                m40 = m34;
                m41 = m35;
            }
            u64 t8 = (u64)(l12 - 0x8ull);
            if (l12 != 0x8ull) {
                u64 nl8 = m40;
                u64 nl9 = m41;
                u64 nl12 = t8;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m46 = m40;
                break;
            }
        }
        m53 = m46;
    }
    return m53;
}
