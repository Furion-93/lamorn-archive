// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710047C298(void*, u64, void*) __asm__("Fn_710047C298");
u64 Fn_710047C8A0(u64, u64, f32) __asm__("Fn_710047C8A0");

struct Obj47C1EC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
};

u64 Init47C1EC(Obj47C1EC* self, u64 a1, f32 f0);

// 0x710047C1EC
u64 Init47C1EC(Obj47C1EC* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk80;
    u64 r0 = Fn_710047C8A0(v0, a1, f0);
    At<u8>(locC, 0x0) = (u8)(u32)r0;
    Fn_710047C298(self, a1, (locC + 0x0));
    u64 v1 = self->mUnk80;
    u64 m3;
    if (v1 == 0) {
        m3 = v1;
    } else {
        u32 v2 = At<u32>((void*)v1, 0xAC);
        u32 m2;
        if ((u32)(v2 + 0x1u) == 0) {
            u32 v3 = (u32)At<u8>((void*)v1, 0x6C);  // cold
            u32 v4 = (u32)At<u8>((void*)v1, 0xB9);  // cold
            m2 = (u32)((v3 != 0x0u) ? v4 != 0x0u : 0);  // cold
        } else {
            u32 v5 = (u32)At<u8>((void*)v1, 0xB9);
            m2 = (u32)(v5 != 0x0u);
        }
        u32 t0 = (u32)((m2 != 0) ? 1 : 0);
        m3 = (u64)t0;
    }
    u64 v6 = self->mUnk48;
    if (v6 == 0) {
        return v6;
    } else {
        u32 v7 = (u32)self->mUnk1C;
        u32 t1 = (u32)(v7 & 0xF8u);
        u32 t2 = (u32)(0x0u);
        if (!((t1 != 0xD8u)))  // cold
            t2 = (u32)((u32)m3);  // cold
        u64 v8 = At<u64>((void*)v6, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        return ((u64 (*)(u64, void*, u32, u64))v9)(v6, (u8*)self + 0x40, (u64)t2, v9);
    }
}
