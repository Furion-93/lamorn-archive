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

Pair2 Fn_71002993E8(u64, void*, u32) __asm__("Fn_71002993E8");

struct ObjA6AF30 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x5C];
    u64 mUnkE0;  // 0xE0
    u8 mUnkE8;  // 0xE8
};

u64 Fn_7100A6AF30(ObjA6AF30* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100A6AF30");

// 0x7100A6AF30
u64 Fn_7100A6AF30(ObjA6AF30* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnkE8;
    u64 m53;
    if (v0 != 0) {
        u64 v1 = (u64)(s32)self->mUnk80;
        self->mUnkE8 = 0x0;
        u64 m47;
        if ((u32)v1 == 0) {
            m47 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnkE0;
            u64 t0 = (u64)(v1 << 2);
            u64 m40;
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
            u64 l11 = v2;
            u64 l12 = t0;
            u64 l13 = a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                u32 v3 = At<u32>((void*)l11, 0x0);
                u64 m34;
                u64 m35;
                if ((u32)(v3 + 0x1u) == 0) {
                    m34 = l8;
                    m35 = l9;
                } else {
                    u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
                    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                    u64 v4 = At<u64>((void*)t3, 0x0);
                    u64 m28;
                    u64 m29;
                    if (v4 == 0) {
                        m28 = l8;
                        m29 = l9;
                    } else {
                        u32 v5 = At<u32>((void*)v4, 0x18);
                        u64 m22;
                        u64 m23;
                        if (v5 != v3) {
                            m22 = l8;
                            m23 = l9;
                        } else {
                            u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                            u32 t4 = (u32)(v6 & 0x6u);
                            u64 m16;
                            u64 m17;
                            if (t4 != 0x2u) {
                                m16 = l8;
                                m17 = l9;
                            } else {
                                u64 v7 = At<u64>((void*)v4, 0x0);
                                u64 v8 = At<u64>((void*)v7, 0x10);
                                Pair2 p0 = ((Pair2 (*)(u64))v8)(v4);
                                u64 r0 = p0.x;
                                u64 y0 = p0.y;
                                u64 m10;
                                u64 m11;
                                if ((u32)r0 != 0x5B5FB670u) {
                                    m10 = r0;
                                    m11 = y0;
                                } else {
                                    u32 v9 = (u32)At<u8>((void*)v4, 0x1C);
                                    u64 m4;
                                    u64 m5;
                                    if ((u32)(0x98u & (u32)~v9) != 0) {
                                        m4 = r0;
                                        m5 = y0;
                                    } else {
                                        Pair2 p1 = Fn_71002993E8(v4, a1, 0x0);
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
                u64 t5 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    u64 nl8 = m34;
                    u64 nl9 = m35;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                    u64 nl12 = t5;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m40 = m34;
                    break;
                }
            }
            m47 = m40;
        }
        m53 = m47;
    } else {
        m53 = (u64)(u64)self;
    }
    return m53;
}
