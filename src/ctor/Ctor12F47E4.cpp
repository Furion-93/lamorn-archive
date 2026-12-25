// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj12F47E4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4C];
    u64 mUnk50;  // 0x50
};

Pair2 Fn_71012F47E4(Obj12F47E4* self, u8* a1) __asm__("Fn_71012F47E4");

// 0x71012F47E4
Pair2 Fn_71012F47E4(Obj12F47E4* self, u8* a1) {
    void* m19;
    void* m20;
    if ((u64)(u64)self == (u64)a1) {
        m19 = self;
        m20 = a1;
    } else {
        u32 v0 = self->mUnk00;
        if (!(v0 == 0)) {
            u64 v1 = At<u64>(self, 0x48);
            if (!(v1 == 0)) {
                u64 v2 = self->mUnk50;
                u64 l0 = v1;
                for (;;) {
                    u64 t0 = (u64)(((u64)(u64)((u8*)l0 + 0x4) == (u64)(u64)((u8*)self + 0x44)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)l0 + 0x4));
                    if (t0 != v2) {
                        l0 = t0;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u32 v3 = At<u32>(a1, 0x0);
        u32 m15;
        if (v3 == 0) {
            m15 = v3;
        } else {
            u64 v4 = At<u64>(a1, 0x48);
            u32 m11;
            if (v4 == 0) {
                m11 = v3;
            } else {
                u64 l1 = (u64)(u64)(u8*)self + 0x4;
                u64 l2 = v4;
                for (;;) {
                    u32 v5 = At<u32>((void*)l2, 0x0);
                    At<u32>((void*)l1, 0x0) = v5;
                    u64 t1 = (u64)(((u64)(u64)((u8*)l2 + 0x4) != (u64)(u64)((u8*)a1 + 0x44)) ? (u64)(u64)((u8*)l2 + 0x4) : (u64)(u64)((u8*)a1 + 0x4));
                    u64 v6 = At<u64>(a1, 0x50);
                    if (t1 != v6) {
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                        u64 nl2 = t1;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v7 = At<u32>(a1, 0x0);
                m11 = v7;
            }
            m15 = m11;
        }
        self->mUnk00 = m15;
        At<void*>(self, 0x48) = (u8*)self + 0x4;
        u32 v8 = At<u32>(a1, 0x0);
        u32 t2 = (u32)(-v8);
        u32 t3 = (u32)(v8 & 0xFu);
        u32 t4 = (u32)(t2 & 0xFu);
        u32 t5 = (u32)(((s32)(0 - v8) < 0) ? t3 : -t4);
        u64 t6 = (u64)((u64)(u64)((u8*)self + 0x4) + ((u64)(s32)t5 << 2));
        self->mUnk50 = t6;
        m19 = self;
        m20 = a1;
    }
    return Pair2{(u64)(u64)m19, (u64)(u64)m20};
}
