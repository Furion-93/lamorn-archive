// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100745230(void*) __asm__("Fn_7100745230");

struct Obj743668 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init743668(Obj743668* self, u64 a1, u8* a2);

// 0x7100743668
u64 Init743668(Obj743668* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 3);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)v1;
    u32 t5 = (u32)((u32)t4 + 0x1u);
    u64 m4;
    if (t5 > v2) {
        u64 r0 = Fn_7100745230(self);  // cold
        m4 = r0;  // cold
    } else {
        m4 = (u64)(u64)self;
    }
    u64 t6 = (u64)(~t3);
    if (!((s64)(u64)(t6 + t4) < 0)) {
        u64 t7 = (u64)(t4 + (t4 << 2));
        u64 t8 = (u64)(t3 - t4);
        u64 t9 = (u64)(t7 << 2);
        u64 l0 = t8;
        u64 l1 = t9;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t10 = (u64)(l0 + 0x1ull);
            u64 v4 = At<u64>((u8*)v3 + (u64)l1, -0x14);
            u64 v5 = At<u64>((u8*)v3 + (u64)l1, -0xC);
            u32 v6 = At<u32>((u8*)v3 + (u64)l1, -0x4);
            At<u64>((u8*)v3 + (u64)l1, 0x0) = v4;
            At<u64>((u8*)v3 + (u64)l1, 0x8) = v5;
            At<u32>((u8*)v3 + (u64)l1, 0x10) = v6;
            if (!((u64)(l0 + 0x1ull) < l0)) {
                u64 nl0 = t10;
                u64 nl1 = (u64)((u64)l1 - 0x14);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v7 = self->mUnk08;
    u64 t12 = (u64)(v7 + t3 * 0x14ull);
    u64 v8 = At<u64>(a2, 0x0);
    u64 v9 = At<u64>(a2, 0x8);
    u32 v10 = At<u32>(a2, 0x10);
    At<u32>((void*)t12, 0x10) = v10;
    At<u64>((void*)t12, 0x0) = v8;
    At<u64>((void*)t12, 0x8) = v9;
    u32 v11 = self->mUnk00;
    u32 t13 = (u32)(v11 + 0x1u);
    self->mUnk00 = t13;
    return m4;
}
