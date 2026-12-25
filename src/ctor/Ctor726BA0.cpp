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

Pair2 Fn_71006E3814(u64, void*, void*) __asm__("Fn_71006E3814");

struct Obj726BA0 {
    u8 mPad0[0xB8];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x44];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x14];
    u32 mUnk120;  // 0x120
    u8 mUnk124;  // 0x124
    u8 mPad125[0x5B];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x34];
    u8 mUnk1BC;  // 0x1BC
};

u64 Fn_7100726BA0(Obj726BA0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100726BA0");

// 0x7100726BA0
u64 Fn_7100726BA0(Obj726BA0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk120;
    self->mUnk1BC = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnk108 = 0x0;
    u64 m13;
    if (v0 != 0) {
        u64 m10;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = (u64)(u64)a1;  // cold
        u64 l10 = (u64)(u64)a2;  // cold
        u64 l11 = a3;  // cold
        u64 l12 = a4;  // cold
        u64 l13 = a5;  // cold
        u64 l14 = a6;  // cold
        u64 l15 = a7;  // cold
        u64 l16 = (u64)v0;  // cold
        for (;;) {  // cold
            u32 t0 = (u32)((u32)l16 - 0x1u);
            u64 v1 = self->mUnk180;
            u64 t1 = (u64)((u8*)v1) + ((u64)(s32)t0 << 2);
            u32 v2 = At<u32>((void*)t1, 0x0);
            self->mUnk120 = t0;
            u32 v3 = (u32)self->mUnk124;
            u64 t2 = (u64)((v3 == 0x0u) ? 0x128ull : 0x170ull);
            u32 v4 = At<u32>((u8*)self + (u64)t2, 0x0);
            u32 t4 = (u32)(v4 - 0x1u);
            At<u32>((u8*)self + (u64)t2, 0x0) = t4;
            u32 v5 = At<u32>(a2, 0x0);
            u64 m8;
            u64 m9;
            if (((u32)(v2 + 0x1u) != 0) ? v2 == v5 : 1) {
                m8 = l8;
                m9 = l9;
            } else {
                u64 t6 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                u64 v6 = At<u64>((void*)t8, 0x0);
                u64 m6;
                u64 m7;
                if (v6 == 0) {
                    m6 = l8;
                    m7 = l9;
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    u64 m4;
                    u64 m5;
                    if (v7 != v2) {
                        m4 = l8;
                        m5 = l9;
                    } else {
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t9 = (u32)(v8 & 0x6u);
                        u64 m2;
                        u64 m3;
                        if (t9 != 0x2u) {
                            m2 = l8;
                            m3 = l9;
                        } else {
                            u64 v9 = At<u64>((void*)v6, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x10);
                            Pair2 p0 = ((Pair2 (*)(u64))v10)(v6);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            u64 m0;
                            u64 m1;
                            if ((u32)r0 != 0xB75398E2u) {
                                m0 = r0;
                                m1 = y0;
                            } else {
                                Pair2 p1 = Fn_71006E3814(v6, a1, self);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                m0 = r1;
                                m1 = y1;
                            }
                            m2 = m0;
                            m3 = m1;
                        }
                        m4 = m2;
                        m5 = m3;
                    }
                    m6 = m4;
                    m7 = m5;
                }
                m8 = m6;
                m9 = m7;
            }
            u32 v11 = self->mUnk120;
            if (v11 != 0) {
                u64 nl8 = m8;  // warm 300
                u64 nl9 = m9;  // warm 300
                u64 nl16 = (u64)v11;  // warm 300
                l8 = nl8;  // warm 300
                l9 = nl9;  // warm 300
                l16 = nl16;  // warm 300
                continue;  // warm 300
            } else {
                m10 = m8;
                break;
            }
        }
        m13 = m10;  // cold
    } else {
        m13 = (u64)(u64)self;
    }
    return m13;
}
