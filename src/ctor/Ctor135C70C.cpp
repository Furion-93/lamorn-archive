// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj135C70C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x2C];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x16];
    u8 mUnk126;  // 0x126
};

u64 Init135C70C(Obj135C70C* self, u64 a1);

// 0x710135C70C
u64 Init135C70C(Obj135C70C* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnkC0;
    u64 m1;
    if (v0 != 0) {
        self->mUnkC0 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        Pair2 p0 = ((Pair2 (*)(u64))v2)(v0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m1 = y0;
    } else {
        m1 = a1;
    }
    u64 v3 = self->mUnkC8;
    u64 m2;
    u64 m3;
    if (v3 != 0) {
        self->mUnkC8 = 0x0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64))v5)(v3);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m2 = r1;
        m3 = y1;
    } else {
        m2 = v3;
        m3 = m1;
    }
    u64 v6 = (u64)(s32)self->mUnk100;
    self->mUnkD0 = 0x0;
    if ((u32)v6 != 0) {
        u64 v7 = self->mUnk108;
        u64 t0 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x98u);
        u64 l0 = m2;
        u64 l1 = m3;
        u64 l2 = v7;
        u64 l3 = t0;
        for (;;) {
            u32 v8 = At<u32>((void*)l2, 0x0);
            u64 m19;
            u64 m16;
            u64 m17;
            if ((s32)v8 >= (s32)0x1u) {
                u64 m14;
                u64 m10;
                u64 m11;
                u64 l4 = l0;
                u64 l5 = l1;
                u64 l6 = 0x8;
                u64 l7 = (u64)v8;
                u64 l8 = l3;
                u64 l9 = 0x0;
                for (;;) {
                    u64 t1 = (u64)((u8*)l2) + l6;
                    u64 v9 = At<u64>((void*)t1, 0x0);
                    u64 m9;
                    u64 m6;
                    u64 m7;
                    u64 m4;
                    u64 m5;
                    u64 m8;
                    if (v9 != 0) {
                        u64 t2 = (u64)((u8*)l2) + l6;
                        At<u64>((void*)t2, 0x0) = 0x0;
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        At<u64>(frame, 0x18) = l8;
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        At<u64>(frame, 0x8) = l9;
                        At<u64>(frame, 0x10) = l6;
                        Pair2 p2 = ((Pair2 (*)(u64))v11)(v9);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 v12 = At<u64>(frame, 0x8);
                        u64 v13 = At<u64>(frame, 0x10);
                        u64 v14 = At<u64>(frame, 0x18);
                        u32 v15 = At<u32>((void*)l2, 0x0);
                        m9 = v12;
                        m6 = v13;
                        m7 = (u64)v15;
                        m4 = r2;
                        m5 = y2;
                        m8 = v14;
                    } else {
                        m9 = l9;
                        m6 = l6;
                        m7 = l7;
                        m4 = v9;
                        m5 = l5;
                        m8 = l8;
                    }
                    if ((s64)(u64)(u64)((u8*)m9 + 0x1) >= (s64)(u64)(s32)(u32)m7) {
                        m14 = m8;
                        m10 = m4;
                        m11 = m5;
                        break;
                    } else {
                        u64 nl4 = m4;
                        u64 nl5 = m5;
                        u64 nl6 = (u64)(u64)(u8*)m6 + 0x18;
                        u64 nl7 = m7;
                        u64 nl8 = m8;
                        u64 nl9 = (u64)(u64)(u8*)m9 + 0x1;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                m19 = m14;
                m16 = m10;
                m17 = m11;
            } else {
                m19 = l3;
                m16 = l0;
                m17 = l1;
            }
            if ((u64)(u64)((u8*)l2 + 0x98) == m19) {
                break;
            } else {
                u64 nl0 = m16;
                u64 nl1 = m17;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x98;
                u64 nl3 = m19;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
    }
    u32 v16 = (u32)self->mUnk1C;
    self->mUnk100 = 0x0;
    self->mUnk126 = 0x0;
    u32 t3 = (u32)(v16 & 0xF8u);
    u32 m27;
    if (t3 != 0xD8u) {
        m27 = 0x0;
    } else {
        u32 v17 = self->mUnkD0;
        u64 v18 = self->mUnkC0;
        u64 v19 = self->mUnkC8;
        u32 t4 = (u32)((((v17 == 0x0u) ? v18 == 0x0ull : 0) ? v19 != 0x0ull : 1) ? 1 : 0);
        m27 = t4;
    }
    u64 v20 = self->mUnk48;
    if (!(v20 == 0)) {
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x10);
        ((void (*)(u64, void*, u32))v22)(v20, (u8*)self + 0x40, (u64)m27);
    }
    u64 v23 = self->mUnk88;
    if (v23 == 0) {
        return v23;
    } else {
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x10);
        return ((u64 (*)(u64, void*, u32, u64))v25)(v23, (u8*)self + 0x80, (u64)m27, v25);
    }
}
