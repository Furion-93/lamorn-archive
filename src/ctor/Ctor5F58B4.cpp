// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_IdCallbackArray5F59D8_Reserve(void*, u64, u64) __asm__("_ZN21IdCallbackArray5F59D87ReserveEm");

struct Obj5F58B4 {
    u8 mPad0[0x190];
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u64 mUnk198;  // 0x198
};

u64 Fn_71005F58B4(Obj5F58B4* self, u64 a1, u64 a2) __asm__("Fn_71005F58B4");

// 0x71005F58B4
u64 Fn_71005F58B4(Obj5F58B4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk190;
    u64 v1 = (u64)(s32)self->mUnk194;
    u64 m2;
    u64 m3;
    u64 m1;
    if ((u64)(u64)((u8*)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        At<u64>(frame, 0x10) = a1;
        At<u32>(frame, 0xC) = (u32)a2;
        u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 r0 = Fn_IdCallbackArray5F59D8_Reserve((u8*)self + 0x190, l0, 0x0);
        u32 v2 = At<u32>(frame, 0xC);
        u64 v3 = At<u64>(frame, 0x10);
        m2 = v3;
        m3 = (u64)v2;
        m1 = r0;
    } else {
        m2 = a1;
        m3 = a2;
        m1 = (u64)(u64)self;
    }
    u64 v4 = At<u64>((void*)m2, 0x0);
    u64 v5 = At<u64>((void*)m2, 0x8);
    At<u32>(frame, 0x18) = (u32)m3;
    At<u64>(frame, 0x20) = v4;
    At<u64>(frame, 0x28) = v5;
    u64 v6 = At<u64>((void*)m2, 0x10);
    u64 v7 = At<u64>((void*)m2, 0x18);
    At<u64>(frame, 0x30) = v6;
    At<u64>(frame, 0x38) = v7;
    if (v7 != 0) {
        At<void*>(frame, 0x20) = (frame + 0x20);
    }
    u32 v8 = self->mUnk190;
    u32 v9 = self->mUnk194;
    u32 m7;
    u64 m6;
    u64 m4;
    if ((s32)v8 >= (s32)v9) {
        u32 t4 = (u32)(v9 << 1);
        u32 t5 = (u32)((v9 == 0x0u) ? 0x4u : t4);
        u64 t6 = (u64)(s32)t5;
        u64 r1 = Fn_IdCallbackArray5F59D8_Reserve((u8*)self + 0x190, t6, m3);
        u32 v10 = self->mUnk190;
        u32 v11 = At<u32>(frame, 0x18);
        m7 = v10;
        m6 = (u64)v11;
        m4 = r1;
    } else {
        m7 = v8;
        m6 = m3;
        m4 = m1;
    }
    u64 v12 = self->mUnk198;
    u32 t7 = (u32)(m7 + 0x1u);
    self->mUnk190 = t7;
    u64 t8 = (u64)(v12 + (u64)(s64)(s32)m7 * (u64)(s64)(s32)0x28u);
    At<u32>((void*)t8, 0x0) = (u32)m6;
    At<u64>((void*)t8, 0x10) = 0x0;
    At<u64>((void*)t8, 0x18) = 0x0;
    At<u64>((void*)t8, 0x20) = 0x0;
    At<u64>((void*)t8, 0x8) = 0x0;
    u64 v13 = At<u64>(frame, 0x20);
    At<u64>((void*)t8, 0x8) = v13;
    u64 v14 = At<u64>(frame, 0x28);
    u64 v15 = At<u64>(frame, 0x30);
    At<u64>((void*)t8, 0x10) = v14;
    At<u64>((void*)t8, 0x18) = v15;
    u64 v16 = At<u64>(frame, 0x38);
    At<u64>((void*)t8, 0x20) = v16;
    if (v16 != 0) {
        At<void*>((void*)t8, 0x8) = (u8*)t8 + 0x8;
    }
    return m4;
}
