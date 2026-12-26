// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71006EFE5C(u64, u64) __asm__("Fn_71006EFE5C");
Pair2 Fn_710095639C(u64, u64) __asm__("Fn_710095639C");

struct Obj9562C0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x88];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

u64 Fn_71009562C0(Obj9562C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009562C0");

// 0x71009562C0
u64 Fn_71009562C0(Obj9562C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m54;
    if (t0 != 0xD8u) {
        m54 = (u64)self;
    } else {
        u64 v1 = self->mUnkB0;
        u8* v2 = (u8*)self->mUnkB8;
        u64 m47;
        if (v2 != (u8*)v1) {
            u64 m40;  // warm
            f32 l0 = f0;  // warm
            f32 l1 = f1;  // warm
            f32 l2 = f2;  // warm
            f32 l3 = f3;  // warm
            f32 l4 = f4;  // warm
            f32 l5 = f5;  // warm
            f32 l6 = f6;  // warm
            f32 l7 = f7;  // warm
            u64 l8 = (u64)self;  // warm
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
                u32 v3 = At<u32>(l11, 0x10);  // warm
                u64 m34;  // warm
                u64 m35;  // warm
                if ((u32)(v3 + 1) == 0) {  // warm
                    m34 = l8;  // warm
                    m35 = l9;  // warm
                } else {
                    u8* t2 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v3 & 0x1FFFFull)));  // warm
                    u8* t3 = (u8*)((u64)(t2) + 0x570160ull);  // warm
                    u64 v4 = At<u64>(t3, 0);  // warm
                    u64 m28;  // warm
                    u64 m29;  // warm
                    if (v4 == 0) {  // warm
                        m28 = l8;  // warm
                        m29 = l9;  // warm
                    } else {
                        u32 v5 = At<u32>(v4, 0x18);  // warm
                        u64 m22;  // warm
                        u64 m23;  // warm
                        if (v5 != v3) {  // warm
                            m22 = l8;  // warm
                            m23 = l9;  // warm
                        } else {
                            u32 t4 = At<u8>(v4, 0x1C) & 6;  // warm
                            u64 m16;  // warm
                            u64 m17;  // warm
                            if (t4 != 2) {  // warm
                                m16 = l8;  // warm
                                m17 = l9;  // warm
                            } else {
                                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v4, 0x10))(v4);  // warm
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
                                        Pair2 p2 = Fn_710095639C(r1, self->mUnk20);  // warm
                                        m4 = p2.x;  // warm
                                        m5 = p2.y;  // warm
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
                u64 v10 = At<u64>(l11, 0x8);  // warm
                again = !(v2 == (u8*)v10);  // warm
                m40 = m34;  // warm
                l8 = m34;  // warm
                l9 = m35;  // warm
                l11 = v10;  // warm
            } while (again);  // warm
            m47 = m40;  // warm 300
        } else {
            m47 = (u64)self;
        }
        m54 = m47;
    }
    return m54;
}
