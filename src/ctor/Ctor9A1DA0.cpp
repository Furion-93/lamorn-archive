// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71009A2090(void*, u64) __asm__("Fn_71009A2090");

struct Obj9A1DA0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009A1DA0(Obj9A1DA0* self, u64 a1, u64 a2) __asm__("Fn_71009A1DA0");

// 0x71009A1DA0
u64 Fn_71009A1DA0(Obj9A1DA0* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 3);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)v1;
    u32 t5 = (u32)((u32)t4 + 0x1u);
    u64 m8;
    u64 m6;
    u64 m4;
    u64 m7;
    if (t5 > v2) {
        At<void*>(frame, 0x18) = self;  // cold
        At<u64>(frame, 0x10) = t4;  // cold
        At<u64>(frame, 0x0) = t3;  // cold
        At<u64>(frame, 0x8) = a2;  // cold
        Fn_71009A2090(self, 0x1);  // cold
        u64 v3 = At<u64>(frame, 0x8);  // cold
        u64 v4 = At<u64>(frame, 0x10);  // cold
        u64 v5 = At<u64>(frame, 0x0);  // cold
        u64 v6 = At<u64>(frame, 0x18);  // cold
        m8 = v5;  // cold
        m6 = v4;  // cold
        m4 = v6;  // cold
        m7 = v3;  // cold
    } else {
        m8 = t3;
        m6 = t4;
        m4 = (u64)(u64)self;
        m7 = a2;
    }
    u64 t6 = (u64)(~m8);
    if (!((s64)(u64)(t6 + m6) < 0)) {
        u64 t7 = (u64)(m8 - m6);
        u64 t8 = (u64)(m6 + (m6 << 2));
        u64 t9 = (u64)(t8 << 2);
        u64 l0 = t9;
        u64 l1 = t7;
        for (;;) {
            u64 v7 = At<u64>((void*)m4, 0x8);
            u64 t10 = (u64)(l1 + 0x1ull);
            u64 t11 = (u64)(v7 + l0);
            u64 v8 = At<u64>((void*)t11, -0x14);
            u64 v9 = At<u64>((void*)t11, -0xC);
            u32 v10 = At<u32>((void*)t11, -0x4);
            At<u64>((void*)t11, 0x0) = v8;
            At<u64>((void*)t11, 0x8) = v9;
            At<u32>((void*)t11, 0x10) = v10;
            if (!((u64)(l1 + 0x1ull) < l1)) {
                u64 nl0 = (u64)((u64)l0 - 0x14);
                u64 nl1 = t10;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v11 = At<u64>((void*)m4, 0x8);
    u64 t12 = (u64)(v11 + m8 * 0x14ull);
    u64 v12 = At<u64>((void*)m7, 0x0);
    u64 v13 = At<u64>((void*)m7, 0x8);
    u32 v14 = At<u32>((void*)m7, 0x10);
    At<u32>((void*)t12, 0x10) = v14;
    At<u64>((void*)t12, 0x0) = v12;
    At<u64>((void*)t12, 0x8) = v13;
    u32 v15 = At<u32>((void*)m4, 0x0);
    u32 t13 = (u32)(v15 + 0x1u);
    At<u32>((void*)m4, 0x0) = t13;
    return m4;
}
