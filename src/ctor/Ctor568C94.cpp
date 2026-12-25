// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100568ED4(void*, u64) __asm__("Fn_7100568ED4");
u64 Fn_7100569010(void*, u64) __asm__("Fn_7100569010");
u64 Fn_ReserveCallbacks56909C(void*, void*) __asm__("_Z22ReserveCallbacks56909CP13CallbackArraym");

struct Obj568C94 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x10C];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

u64 Fn_7100568C94(Obj568C94* self, u64 a1) __asm__("Fn_7100568C94");

// 0x7100568C94
u64 Fn_7100568C94(Obj568C94* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m20;
    u64 m18;
    u64 m17;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x9u) ? v1 == 0x0u : 0) {
        At<u64>(frame, 0x8) = a1;  // cold
        self->mUnk04 = 0x1;  // cold
        u64 r0 = Fn_ReserveCallbacks56909C((u8*)self + 0x110, (u8*)v0 + 0x1);  // cold
        u64 v2 = (u64)(s32)self->mUnk08;  // cold
        u64 m11;  // cold
        if ((u32)v2 == 0) {  // cold
            m11 = r0;  // cold
        } else {
            u64 t0 = (u64)(v2 << 5);  // cold
            u64 m4;  // cold
            u8* l0 = (u8*)self + 0x10;  // cold
            u8* e1 = (u8*)((u64)(l0 + (t0)));
            for (;;) {  // cold
                u64 r1 = Fn_7100568ED4((u8*)self + 0x110, (u64)l0);  // cold
                u8* nl0 = l0 + 0x20;
                if (nl0 != e1) {  // cold
                    l0 = nl0;  // cold
                    continue;
                } else {
                    m4 = r1;  // cold
                    break;
                }
            }
            m11 = m4;  // cold
        }
        u64 v3 = self->mUnk118;  // cold
        self->mUnk120 = v3;  // cold
        u32 v4 = (u32)self->mUnk04;  // cold
        u64 v5 = At<u64>(frame, 0x8);  // cold
        m20 = v4;  // cold
        m18 = v5;  // cold
        m17 = m11;  // cold
    } else {
        m20 = v1;
        m18 = a1;
        m17 = (u64)(u64)self;
    }
    u64 m25;
    if (m20 != 0) {
        u64 r2 = Fn_7100569010((u8*)self + 0x110, m18);  // cold
        u64 v6 = self->mUnk118;  // cold
        self->mUnk120 = v6;  // cold
        m25 = r2;  // cold
    } else {
        u64 v7 = (u64)(s32)self->mUnk08;
        u64 t2 = (u64)((u64)((u64)self + 0x8) + (v7 << 5));
        At<u64>((void*)t2, 0x8) = 0x0;
        At<u64>((void*)t2, 0x10) = 0x0;
        At<u64>((void*)t2, 0x18) = 0x0;
        At<u64>((void*)t2, 0x20) = 0x0;
        u64 v8 = At<u64>((void*)m18, 0x0);
        At<u64>((void*)t2, 0x8) = v8;
        u64 v9 = At<u64>((void*)m18, 0x8);
        u64 v10 = At<u64>((void*)m18, 0x10);
        At<u64>((void*)t2, 0x10) = v9;
        At<u64>((void*)t2, 0x18) = v10;
        u64 v11 = At<u64>((void*)m18, 0x18);
        At<u64>((void*)t2, 0x20) = v11;
        if (v11 != 0) {
            At<void*>((void*)t2, 0x8) = (u8*)t2 + 0x8;  // cold
        }
        u32 v12 = self->mUnk08;
        u32 t3 = (u32)(v12 + 0x1u);
        self->mUnk08 = t3;
        m25 = m17;
    }
    u32 v13 = self->mUnk00;
    u32 t4 = (u32)(v13 + 0x1u);
    self->mUnk00 = t4;
    return m25;
}
