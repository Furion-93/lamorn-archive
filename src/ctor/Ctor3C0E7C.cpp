// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_ResetChainNext(u64) __asm__("_Z14ResetChainNextP19GameMemoryChainNode");

struct Obj3C0E7C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x6];
    u16 mUnk1E;  // 0x1E
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x10];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

u64 Init3C0E7C(Obj3C0E7C* self, u64 a1);

// 0x71003C0E7C
u64 Init3C0E7C(Obj3C0E7C* self, u64 a1) {
    u64 v0 = self->mUnk10;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        m4 = v0;
        m5 = a1;
    } else {
        self->mUnk10 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        Pair2 p0 = ((Pair2 (*)(u64))v2)(v0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m4 = r0;
        m5 = y0;
    }
    u64 v3 = self->mUnk08;
    if (v3 != 0) {
        self->mUnk08 = 0x0;  // cold
    }
    u32 v4 = (u32)(s16)self->mUnk1E;
    u64 m14;
    if ((s32)v4 < (s32)0x1u) {
        m14 = m4;
    } else {
        u64 m11;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        u64 l3 = (u64)v4;
        for (;;) {
            u64 v5 = self->mUnk28;
            u64 t0 = (u64)&((u64*)(v5))[l2];
            u64 v6 = At<u64>((void*)t0, 0x0);
            u64 m10;
            u64 m8;
            u64 m9;
            if (v6 == 0) {
                m10 = l3;
                m8 = v6;
                m9 = l1;
            } else {
                u64 t1 = (u64)&((u64*)(v5))[l2];
                At<u64>((void*)t1, 0x0) = 0x0;
                u32 v7 = At<u32>((void*)v6, 0x8);
                u32 t2 = (u32)(v7 - 0x1u);
                At<u32>((void*)v6, 0x8) = t2;
                u64 m6;
                u64 m7;
                if ((s32)v7 <= (s32)0x1u) {
                    u64 v8 = At<u64>((void*)v6, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v9)(v6);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m6 = r1;
                    m7 = y1;
                } else {
                    m6 = v6;
                    m7 = l1;
                }
                u32 v10 = (u32)self->mUnk1E;
                m10 = (u64)v10;
                m8 = m6;
                m9 = m7;
            }
            if ((s64)(u64)((u64)l2 + 0x1) < (s64)(u64)(s16)(u32)m10) {
                u64 nl0 = m8;
                u64 nl1 = m9;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                u64 nl3 = m10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m11 = m8;
                break;
            }
        }
        m14 = m11;
    }
    u64 v11 = self->mUnk70;
    u64 m17;
    if (v11 != 0) {
        self->mUnk70 = 0x0;  // cold
        u64 r2 = Fn_71000FBF14((u64)((u64)v11 - 0x8));  // cold
        m17 = r2;  // cold
    } else {
        m17 = m14;
    }
    u64 v12 = self->mUnk68;
    u64 m19;
    if (v12 != 0) {
        self->mUnk68 = 0x0;  // cold
        u64 r3 = Fn_71000FBF14((u64)((u64)v12 - 0x8));  // cold
        m19 = r3;  // cold
    } else {
        m19 = m17;
    }
    u64 v13 = self->mUnk48;
    u64 m21;
    if (v13 == 0) {
        m21 = m19;
    } else {
        self->mUnk48 = 0x0;
        Fn_ResetChainNext(v13);
        u64 r5 = Fn_71000FBF14(v13);
        m21 = r5;
    }
    u64 v14 = self->mUnk50;
    u64 m23;
    if (v14 == 0) {
        m23 = m21;
    } else {
        self->mUnk50 = 0x0;
        Fn_ResetChainNext(v14);
        u64 r7 = Fn_71000FBF14(v14);
        m23 = r7;
    }
    u64 v15 = self->mUnk30;
    u64 m25;
    if (v15 == 0) {
        m25 = m23;
    } else {
        self->mUnk30 = 0x0;
        Fn_ResetChainNext(v15);
        u64 r9 = Fn_71000FBF14(v15);
        m25 = r9;
    }
    u64 v16 = self->mUnk38;
    if (v16 == 0) {
        return m25;  // cold
    } else {
        self->mUnk38 = 0x0;
        Fn_ResetChainNext(v16);
        return Fn_71000FBF14(v16);
    }
}
