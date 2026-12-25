// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7101198120(void*) __asm__("Fn_7101198120");

struct Obj1198048 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7101198048(Obj1198048* self, u64 a1, u8* a2) __asm__("Fn_7101198048");

// 0x7101198048
u64 Fn_7101198048(Obj1198048* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 1);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)v1;
    u32 t5 = (u32)((u32)t4 + 0x1u);
    if (!(t5 <= v2)) {
        Fn_7101198120(self);
    }
    u64 t6 = (u64)(~t3);
    if (!((s64)(u64)(t6 + t4) < 0)) {
        u64 t7 = (u64)(t4 + (t4 << 1));
        u64 t8 = (u64)(t3 - t4);
        u64 t9 = (u64)(t7 << 2);
        u64 l0 = t8;
        u64 l1 = t9;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t10 = (u64)(l0 + 0x1ull);
            u64 t11 = (u64)(v3 + l1);
            u64 v4 = At<u64>((void*)t11, -0xC);
            u32 v5 = At<u32>((void*)t11, -0x4);
            At<u64>((void*)t11, 0x0) = v4;
            At<u32>((void*)t11, 0x8) = v5;
            if (!((u64)(l0 + 0x1ull) < l0)) {
                u64 nl0 = t10;
                u64 nl1 = (u64)(u64)(u8*)l1 - 0xC;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v6 = self->mUnk08;
    u64 t12 = (u64)(t3 + (t3 << 1));
    u64 t13 = (u64)(v6 + (t12 << 2));
    u64 v7 = At<u64>(a2, 0x0);
    u32 v8 = At<u32>(a2, 0x8);
    At<u32>((void*)t13, 0x8) = v8;
    At<u64>((void*)t13, 0x0) = v7;
    u32 v9 = self->mUnk00;
    u32 t14 = (u32)(v9 + 0x1u);
    self->mUnk00 = t14;
    u64 v10 = self->mUnk08;
    u64 t15 = (u64)(v10 + (t12 << 2));
    return t15;
}
