// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100F636AC(void*, u64, u64) __asm__("Fn_7100F636AC");

struct Obj2C52F0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x94];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
};

u64 Init2C52F0(Obj2C52F0* self, u64 a1, u64 a2);

// 0x71002C52F0
u64 Init2C52F0(Obj2C52F0* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnkA8;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((u64)a2 - v0);
    u64 t2 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x4924924924924925ull) >> 64);
    u64 t3 = (u64)((s64)t1 >> 2);
    u64 t4 = (u64)((s64)t2 >> 3);
    u64 t5 = (u64)(t4 + (t2 >> 63));
    u64 t6 = (u64)(t3 * 0x6DB6DB6DB6DB6DB7ull);
    u32 v1 = self->mUnk00;
    u32 t7 = (u32)((u32)t5 - (u32)t6);
    u32 t8 = (u32)(v1 + t7);
    self->mUnk00 = t8;
    u32 v2 = (u32)self->mUnk04;
    u64 m38;
    if (v2 == 0) {
        u64 t9 = (u64)((u64)(u64)((u8*)self + 0xC) + t5 * 0x1Cull);
        if (!(t5 == t6)) {
            u64 v3 = (u64)(s32)self->mUnk08;
            u64 m11;
            if (t6 == v3) {
                m11 = t5;
            } else {
                u64 t10 = (u64)((u64)(u64)self + t5 * 0x1Cull);
                u64 t11 = (u64)((u64)(u64)((u8*)self + 0xC) + t6 * 0x1Cull);
                u64 t12 = (u64)(t10 + 0xCull);
                u64 l0 = t11;
                u64 l1 = t12;
                u64 l2 = t5;
                for (;;) {
                    u64 v4 = At<u64>((void*)l0, 0x0);
                    u64 v5 = At<u64>((void*)l0, 0x8);
                    u64 v6 = At<u64>((void*)l0, 0x10);
                    u32 v7 = At<u32>((void*)l0, 0x18);
                    At<u32>((void*)l1, 0x18) = v7;
                    At<u64>((void*)l1, 0x8) = v5;
                    At<u64>((void*)l1, 0x10) = v6;
                    At<u64>((void*)l1, 0x0) = v4;
                    u64 v8 = (u64)(s32)self->mUnk08;
                    u64 t13 = (u64)((u64)(u64)((u8*)self + 0xC) + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x1Cu);
                    if ((u64)(u64)((u8*)l0 + 0x1C) != t13) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1C;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1C;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                m11 = (u64)(u64)(u8*)l2 + 0x1;
            }
            self->mUnk08 = (u32)m11;
        }
        m38 = t9;
    } else {
        u64 v9 = self->mUnkA0;
        u64 t14 = (u64)(v9 + t5 * 0x1Cull);
        u64 t15 = (u64)(v9 + t6 * 0x1Cull);
        Fn_7100F636AC((u8*)self + 0x98, t14, t15);
        u64 v10 = self->mUnkA0;
        self->mUnkA8 = v10;
        m38 = t14;
    }
    return m38;
}
