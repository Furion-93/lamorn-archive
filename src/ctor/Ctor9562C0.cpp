// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71006EFE5C(u64, u64) __asm__("Fn_71006EFE5C");
Pair2 Fn_710095639C(u64, u64) __asm__("Fn_710095639C");

struct Obj9562C0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x88];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

u64 Fn_71009562C0(Obj9562C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009562C0");

// 0x71009562C0
u64 Fn_71009562C0(Obj9562C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m54;
    if (t0 != 0xD8u) {
        m54 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnkB0;
        u64 v2 = self->mUnkB8;
        u64 m47;
        if ((u8*)v2 != (u8*)v1) {
            u64 m40;  // warm
            f32 l0 = f0;  // warm
            f32 l1 = f1;  // warm
            f32 l2 = f2;  // warm
            f32 l3 = f3;  // warm
            f32 l4 = f4;  // warm
            f32 l5 = f5;  // warm
            f32 l6 = f6;  // warm
            f32 l7 = f7;  // warm
            u64 l8 = (u64)(u64)self;  // warm
            u64 l9 = a1;  // warm
            u64 l10 = a2;  // warm
            u64 l11 = v1;  // warm
            u64 l12 = a3;  // warm
            u64 l13 = a4;  // warm
            u64 l14 = a5;  // warm
            u64 l15 = a6;  // warm
            u64 l16 = a7;  // warm
            bool again;
#pragma nounroll
            do {  // warm
                u32 v3 = At<u32>((void*)l11, 0x10);  // warm
                u64 m34;  // warm
                u64 m35;  // warm
                if ((u32)(v3 + 0x1u) == 0) {  // warm
                    m34 = l8;  // warm
                    m35 = l9;  // warm
                } else {
                    u64 t1 = (u64)((u64)v3 & 0x1FFFFull);  // warm
                    u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);  // warm
                    u64 t3 = (u64)((u8*)t2) + 0x570160ull;  // warm
                    u64 v4 = At<u64>((void*)t3, 0x0);  // warm
                    u64 m28;  // warm
                    u64 m29;  // warm
                    if (v4 == 0) {  // warm
                        m28 = l8;  // warm
                        m29 = l9;  // warm
                    } else {
                        u32 v5 = At<u32>((void*)v4, 0x18);  // warm
                        u64 m22;  // warm
                        u64 m23;  // warm
                        if (v5 != v3) {  // warm
                            m22 = l8;  // warm
                            m23 = l9;  // warm
                        } else {
                            u32 v6 = (u32)At<u8>((void*)v4, 0x1C);  // warm
                            u32 t4 = (u32)(v6 & 0x6u);  // warm
                            u64 m16;  // warm
                            u64 m17;  // warm
                            if (t4 != 0x2u) {  // warm
                                m16 = l8;  // warm
                                m17 = l9;  // warm
                            } else {
                                u64 v7 = At<u64>((void*)v4, 0x0);  // warm
                                u64 v8 = At<u64>((void*)v7, 0x10);  // warm
                                Pair2 p0 = ((Pair2 (*)(u64))v8)(v4);  // warm
                                u64 r0 = p0.x;  // warm
                                u64 y0 = p0.y;  // warm
                                u64 m10;  // warm
                                u64 m11;  // warm
                                if ((u32)r0 != 0xE1E1C49Cu) {  // warm
                                    m10 = r0;  // warm
                                    m11 = y0;  // warm
                                } else {
                                    Pair2 p1 = Fn_71006EFE5C(v4, a1);  // warm
                                    u64 r1 = p1.x;  // warm
                                    u64 y1 = p1.y;  // warm
                                    u64 m4;  // warm
                                    u64 m5;  // warm
                                    if (r1 == 0) {  // warm
                                        m4 = r1;  // warm
                                        m5 = y1;  // warm
                                    } else {
                                        u64 v9 = self->mUnk20;  // warm
                                        Pair2 p2 = Fn_710095639C(r1, v9);  // warm
                                        u64 r2 = p2.x;  // warm
                                        u64 y2 = p2.y;  // warm
                                        m4 = r2;  // warm
                                        m5 = y2;  // warm
                                    }
                                    m10 = m4;  // warm
                                    m11 = m5;  // warm
                                }
                                m16 = m10;  // warm
                                m17 = m11;  // warm
                            }
                            m22 = m16;  // warm
                            m23 = m17;  // warm
                        }
                        m28 = m22;  // warm
                        m29 = m23;  // warm
                    }
                    m34 = m28;  // warm
                    m35 = m29;  // warm
                }
                u64 v10 = At<u64>((void*)l11, 0x8);  // warm
                again = !((u8*)v2 == (u8*)v10);  // warm
                m40 = m34;  // warm
                u64 nl8 = m34;  // warm
                u64 nl9 = m35;  // warm
                u64 nl11 = v10;  // warm
                l8 = nl8;  // warm
                l9 = nl9;  // warm
                l11 = nl11;  // warm
            } while (again);  // warm
            m47 = m40;  // warm 300
        } else {
            m47 = (u64)(u64)self;
        }
        m54 = m47;
    }
    return m54;
}
