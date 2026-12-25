// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71006536B4(void*, u64, u64) __asm__("Fn_71006536B4");

struct Obj653220 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x2C];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Init653220(Obj653220* self, u64 a1, u64 a2);

// 0x7100653220
u64 Init653220(Obj653220* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk40;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((u64)a2 - v0);
    u64 t2 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
    u64 t3 = (u64)((s64)t1 >> 2);
    u64 t4 = (u64)((s64)t2 >> 1);
    u64 t5 = (u64)(t4 + (t2 >> 63));
    u64 t6 = (u64)(t3 * 0xAAAAAAAAAAAAAAABull);
    u32 v1 = self->mUnk00;
    u32 t7 = (u32)((u32)t5 - (u32)t6);
    u32 t8 = (u32)(v1 + t7);
    self->mUnk00 = t8;
    u32 v2 = (u32)self->mUnk04;
    u64 m10;
    if (v2 != 0) {
        u64 v3 = self->mUnk38;  // cold
        u64 t9 = (u64)(v3 + t5 * 0xCull);  // cold
        u64 t10 = (u64)(v3 + t6 * 0xCull);  // cold
        Fn_71006536B4((u8*)self + 0x30, t9, t10);  // cold
        u64 v4 = self->mUnk38;  // cold
        self->mUnk40 = v4;  // cold
        m10 = t9;  // cold
    } else {
        u64 t11 = (u64)((u64)((u64)self + 0xC) + t5 * 0xCull);
        if (!(t5 == t6)) {
            u64 v5 = (u64)(s32)self->mUnk08;
            u64 m4;
            if (t6 != v5) {
                u64 t12 = (u64)((u64)(u64)self + t5 * 0xCull);  // warm
                u64 t13 = (u64)((u64)((u64)self + 0xC) + t6 * 0xCull);  // warm
                u64 t14 = (u64)(t12 + 0xCull);  // warm
                u64 l0 = t13;  // warm
                u64 l1 = t14;  // warm
                u64 l2 = t5;  // warm
                for (;;) {  // warm
                    u64 v6 = At<u64>((void*)l0, 0x0);  // warm 10
                    u32 v7 = At<u32>((void*)l0, 0x8);  // warm 10
                    At<u32>((void*)l1, 0x8) = v7;  // warm 10
                    At<u64>((void*)l1, 0x0) = v6;  // warm 10
                    u64 v8 = (u64)(s32)self->mUnk08;  // warm 10
                    u64 t15 = (u64)((u64)((u64)self + 0xC) + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xCu);  // warm 10
                    if ((u64)((u64)l0 + 0xC) == t15) {  // warm 10
                        break;  // warm 10
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0xC);  // warm 10
                        u64 nl1 = (u64)((u64)l1 + 0xC);  // warm 10
                        u64 nl2 = (u64)((u64)l2 + 0x1);  // warm 10
                        l0 = nl0;  // warm 10
                        l1 = nl1;  // warm 10
                        l2 = nl2;  // warm 10
                        continue;  // warm 10
                    }
                }
                m4 = (u64)((u64)l2 + 0x1);  // cold
            } else {
                m4 = t5;
            }
            self->mUnk08 = (u32)m4;
        }
        m10 = t11;
    }
    return m10;
}
