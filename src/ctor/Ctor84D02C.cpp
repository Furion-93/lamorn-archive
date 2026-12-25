// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71007210C0(void*) __asm__("Fn_71007210C0");

struct Obj84D02C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init84D02C(Obj84D02C* self, u64 a1, u64 a2);

// 0x710084D02C
u64 Init84D02C(Obj84D02C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 3);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    u64 m7;
    u64 m8;
    u64 m4;
    u64 m6;
    if (t3 > v2) {
        At<void*>(frame, 0x18) = self;
        At<u64>(frame, 0x10) = t2;
        At<u64>(frame, 0x0) = t1;
        At<u64>(frame, 0x8) = a2;
        Fn_71007210C0(self);
        u64 v3 = At<u64>(frame, 0x8);
        u64 v4 = At<u64>(frame, 0x10);
        u64 v5 = At<u64>(frame, 0x0);
        u64 v6 = At<u64>(frame, 0x18);
        m7 = v5;
        m8 = v4;
        m4 = v6;
        m6 = v3;
    } else {
        m7 = t1;
        m8 = t2;
        m4 = (u64)(u64)self;
        m6 = a2;
    }
    u64 t4 = (u64)(~m7);
    if ((s64)(u64)(t4 + m8) >= 0) {
        u64 l0 = m8;
        for (;;) {  // warm
            u64 v7 = At<u64>((void*)m4, 0x8);  // warm
            u64 t5 = (u64)&((u64*)(v7))[l0];  // warm
            u64 v8 = At<u64>((void*)t5, -0x8);  // warm
            At<u64>((void*)t5, 0x0) = v8;  // warm
            if (m7 == (u64)(u64)((u8*)l0 - 0x1)) {  // warm
                break;  // warm
            } else {
                l0 = (u64)(u64)(u8*)l0 - 0x1;  // cold
                continue;  // cold
            }
        }
    }
    u64 v9 = At<u64>((void*)m4, 0x8);
    u64 v10 = At<u64>((void*)m6, 0x0);
    u64 t6 = (u64)&((u64*)(v9))[m7];
    At<u64>((void*)t6, 0x0) = v10;
    u32 v11 = At<u32>((void*)m4, 0x0);
    u32 t7 = (u32)(v11 + 0x1u);
    At<u32>((void*)m4, 0x0) = t7;
    u64 v12 = At<u64>((void*)m4, 0x8);
    u64 t8 = (u64)&((u64*)(v12))[m7];
    return t8;
}
