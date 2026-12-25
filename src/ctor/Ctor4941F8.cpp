// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_EraseElem12_4946DC(void*, u64, u64) __asm__("_Z18EraseElem12_4946DCP18Elem12Vector4946DCP13Elem12_4946DCS2_");

struct Obj4941F8 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x6C];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

u64 Init4941F8(Obj4941F8* self, u64 a1, u64 a2);

// 0x71004941F8
u64 Init4941F8(Obj4941F8* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk80;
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
        u64 v3 = self->mUnk78;  // cold
        u64 t9 = (u64)(v3 + t5 * 0xCull);  // cold
        u64 t10 = (u64)(v3 + t6 * 0xCull);  // cold
        u64 r0 = Fn_EraseElem12_4946DC((u8*)self + 0x70, t9, t10);  // cold
        u64 v4 = self->mUnk78;  // cold
        self->mUnk80 = v4;  // cold
        m10 = r0;  // cold
    } else {
        if (!(t5 == t6)) {
            u64 v5 = (u64)(s32)self->mUnk08;
            u64 m4;
            if ((u8*)v5 == (u8*)t6) {
                m4 = t5;
            } else {
                u64 t11 = (u64)((u64)(u64)self + t5 * 0xCull);
                u64 t12 = (u64)((u64)((u64)self + 0xC) + t6 * 0xCull);
                u64 t13 = (u64)(t11 + 0xCull);
                u64 l0 = t12;
                u64 l1 = t13;
                u64 l2 = t5;
                for (;;) {
                    u64 v6 = At<u64>((void*)l0, 0x0);
                    u32 v7 = At<u32>((void*)l0, 0x8);
                    At<u32>((void*)l1, 0x8) = v7;
                    At<u64>((void*)l1, 0x0) = v6;
                    u64 v8 = (u64)(s32)self->mUnk08;
                    u64 t14 = (u64)((u64)((u64)self + 0xC) + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xCu);
                    if ((u64)((u64)l0 + 0xC) != t14) {
                        u64 nl0 = (u64)((u64)l0 + 0xC);
                        u64 nl1 = (u64)((u64)l1 + 0xC);
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                m4 = (u64)((u64)l2 + 0x1);
            }
            self->mUnk08 = (u32)m4;
        }
        m10 = (u64)(u64)self;
    }
    return m10;
}
