// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100665920(void*) __asm__("Fn_7100665920");
u64 Fn_DestroySoundBufferPairs(u64) __asm__("_Z23DestroySoundBufferPairsP20SoundBufferPairArray");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj664F20 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init664F20(Obj664F20* self, u64 a1, u8* a2);

// 0x7100664F20
u64 Init664F20(Obj664F20* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x4924924924924925ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 4);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)v1;
    u32 t5 = (u32)((u32)t4 + 0x1u);
    u64 m0;
    if (t5 > v2) {
        u64 r0 = Fn_7100665920(self);
        m0 = r0;
    } else {
        m0 = (u64)(u64)self;
    }
    u64 t6 = (u64)(~t3);
    if ((s64)(u64)(t6 + t4) >= 0) {
        u64 t7 = (u64)(t4 << 6);
        u64 t8 = (u64)(t3 - t4);
        u64 t9 = (u64)(t7 - (t4 << 3));
        u64 l0 = m0;
        u64 l1 = t8;
        u64 l2 = t9;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t10 = (u64)(v3 + l2);
            u64 t11 = (u64)(t10 - 0x38ull);
            Fn_memcpy(t10, t11, 0x28);
            u32 v4 = At<u32>((void*)t10, -0x10);
            u32 v5 = At<u32>((void*)t10, -0xC);
            At<u32>((void*)t10, 0x28) = v4;
            At<u32>((void*)t10, 0x2C) = v5;
            u64 v6 = At<u64>((void*)t10, -0x8);
            At<u64>((void*)t10, 0x30) = v6;
            At<u64>((void*)t10, -0x10) = 0x0;
            At<u64>((void*)t10, -0x8) = 0x0;
            u64 v7 = self->mUnk08;
            u64 t12 = (u64)((u64)(u64)((u8*)l2 - 0x38) + v7);
            u64 r2 = Fn_DestroySoundBufferPairs(t12);
            u64 t13 = (u64)(l1 + 0x1ull);
            if (((u64)(l1 + 0x1ull) < l1)) {
                break;
            } else {
                u64 nl0 = r2;
                u64 nl1 = t13;
                u64 nl2 = (u64)(u64)(u8*)l2 - 0x38;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
    }
    u64 v8 = self->mUnk08;
    u64 t14 = (u64)(t3 << 6);
    u64 t15 = (u64)(t14 - (t3 << 3));
    u64 t16 = (u64)(v8 + t15);
    Fn_memcpy(t16, (u64)(u64)a2, 0x28);
    u32 v9 = At<u32>(a2, 0x28);
    At<u32>((void*)t16, 0x28) = v9;
    u32 v10 = At<u32>(a2, 0x2C);
    At<u32>((void*)t16, 0x2C) = v10;
    u64 v11 = At<u64>(a2, 0x30);
    At<u64>((void*)t16, 0x30) = v11;
    At<u64>(a2, 0x28) = 0x0;
    At<u64>(a2, 0x30) = 0x0;
    u32 v12 = self->mUnk00;
    u32 t17 = (u32)(v12 + 0x1u);
    self->mUnk00 = t17;
    u64 v13 = self->mUnk08;
    u64 t18 = (u64)(v13 + t15);
    return t18;
}
