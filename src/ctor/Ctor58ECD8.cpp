// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u64, u64, void*, u32, f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj58ECD8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x6C];
    u32 mUnk94;  // 0x94
};

u64 Init58ECD8(Obj58ECD8* self, u64 a1, f32 f0);

// 0x710058ECD8
u64 Init58ECD8(Obj58ECD8* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0xE4];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk94;
    u64 v2 = At<u64>((void*)v0, 0x38);
    u32 v3 = At<u32>((void*)v0, 0x18);
    Fn_memcpy((locC + 0x8), v2, 0x30);
    Fn_memcpy((locC + 0x40), v2, 0x30);
    u64 v4 = At<u64>((void*)v0, 0x38);
    u32 v5 = At<u32>((void*)v0, 0x18);
    u64 r2 = Fn_memcpy((locC + 0x78), v4, 0x30);
    At<u32>(locC, 0x0) = 0x3;
    At<u32>(locC, 0x4) = v3;
    At<u8>(locC, 0x38) = 0x1;
    At<u32>(locC, 0x3C) = v3;
    At<u8>(locC, 0x70) = 0x1;
    At<u32>(locC, 0x74) = v5;
    At<u8>(locC, 0xA8) = 0x1;
    u64 m4;
    if ((u32)(v1 + 0x1u) == 0) {
        m4 = r2;
    } else {
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)(t1) + 0x570160ull;
        u64 v6 = At<u64>((void*)t2, 0x0);
        u64 m3;
        if (v6 == 0) {
            m3 = r2;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m2;
            if (v7 != v1) {
                m2 = r2;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t3 = (u32)(v8 & 0x6u);
                u64 m1;
                if (t3 != 0x2u) {
                    m1 = r2;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r3 = ((u64 (*)(u64))v10)(v6);
                    u64 m0;
                    if ((u32)r3 != 0x91E6BDC4u) {
                        m0 = r3;
                    } else {
                        u64 r4 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(v6, a1, (locC + 0x0), 0x0, f0);
                        m0 = r4;
                    }
                    m1 = m0;
                }
                m2 = m1;
            }
            m3 = m2;
        }
        m4 = m3;
    }
    return m4;
}
