// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_ReserveScratchWordsDC3000(void*, u64) __asm__("_Z25ReserveScratchWordsDC3000P13ScratchVectorImEm");

struct Obj169740 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

u64 Init169740(Obj169740* self, u64 a1);

// 0x7100169740
u64 Init169740(Obj169740* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk20;
    u32 v1 = self->mUnk24;
    u64 m0;
    u32 m2;
    u64 m1;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);
        At<u64>(frame, 0x0) = a1;
        At<void*>(frame, 0x8) = self;
        u64 t2 = (u64)(s32)t1;
        Fn_ReserveScratchWordsDC3000((u8*)self + 0x18, t2);
        u64 v2 = At<u64>(frame, 0x0);
        u64 v3 = At<u64>(frame, 0x8);
        u32 v4 = At<u32>((void*)v3, 0x20);
        m0 = v3;
        m2 = v4;
        m1 = v2;
    } else {
        m0 = (u64)(u64)self;
        m2 = v0;
        m1 = a1;
    }
    u64 v5 = At<u64>((void*)m0, 0x28);
    u32 t3 = (u32)(m2 + 0x1u);
    At<u32>((void*)m0, 0x20) = t3;
    u64 t4 = (u64)((u8*)v5) + ((u64)(s32)m2 << 3);
    At<u64>((void*)t4, 0x0) = m1;
    u32 v6 = At<u32>((void*)m0, 0x38);
    u32 v7 = At<u32>((void*)m0, 0x3C);
    u64 m3;
    u32 m5;
    u64 m4;
    if ((s32)v6 >= (s32)v7) {
        u32 t5 = (u32)(v7 << 1);
        u32 t6 = (u32)((v7 == 0x0u) ? 0x4u : t5);
        At<u64>(frame, 0x0) = m1;
        At<u64>(frame, 0x8) = m0;
        u64 t7 = (u64)(s32)t6;
        Fn_ReserveScratchWordsDC3000((u8*)m0 + 0x30, t7);
        u64 v8 = At<u64>(frame, 0x0);
        u64 v9 = At<u64>(frame, 0x8);
        u32 v10 = At<u32>((void*)v9, 0x38);
        m3 = v9;
        m5 = v10;
        m4 = v8;
    } else {
        m3 = m0;
        m5 = v6;
        m4 = m1;
    }
    u64 v11 = At<u64>((void*)m3, 0x40);
    u32 t8 = (u32)(m5 + 0x1u);
    At<u32>((void*)m3, 0x38) = t8;
    u64 t9 = (u64)((u8*)v11) + ((u64)(s32)m5 << 3);
    At<u64>((void*)t9, 0x0) = m4;
    u32 v12 = At<u32>((void*)m3, 0x68);
    u32 v13 = At<u32>((void*)m3, 0x6C);
    u64 m6;
    u32 m8;
    u64 m7;
    if ((s32)v12 >= (s32)v13) {
        u32 t10 = (u32)(v13 << 1);
        u32 t11 = (u32)((v13 == 0x0u) ? 0x4u : t10);
        At<u64>(frame, 0x0) = m4;
        At<u64>(frame, 0x8) = m3;
        u64 t12 = (u64)(s32)t11;
        Fn_ReserveScratchWordsDC3000((u8*)m3 + 0x60, t12);
        u64 v14 = At<u64>(frame, 0x0);
        u64 v15 = At<u64>(frame, 0x8);
        u32 v16 = At<u32>((void*)v15, 0x68);
        m6 = v15;
        m8 = v16;
        m7 = v14;
    } else {
        m6 = m3;
        m8 = v12;
        m7 = m4;
    }
    u64 v17 = At<u64>((void*)m6, 0x70);
    u32 t13 = (u32)(m8 + 0x1u);
    At<u32>((void*)m6, 0x68) = t13;
    u64 t14 = (u64)((u8*)v17) + ((u64)(s32)m8 << 3);
    At<u64>((void*)t14, 0x0) = m7;
    u32 v18 = (u32)At<u8>((void*)m7, 0x32);
    u32 v19 = (u32)At<u8>((void*)m6, 0xA8);
    u32 t15 = (u32)((v18 >> 4) & 0x1);
    u32 t16 = (u32)(t15 | v19);
    At<u8>((void*)m6, 0xA8) = (u8)t16;
    return m6;
}
