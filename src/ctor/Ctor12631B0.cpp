// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj12631B0 {
    u64 mUnk00;  // 0x00
};

void* Init12631B0(Obj12631B0* self, u8* a1, u8* a2);

// 0x71012631B0
void* Init12631B0(Obj12631B0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    f32 v0 = At<f32>(a1, 0xC);
    f32 v1 = At<f32>(a1, 0x10);
    f32 v2 = At<f32>(self, 0xC);
    f32 v3 = At<f32>(self, 0x10);
    f32 t0 = __builtin_fabsf(v0 - v2);
    u32 t1 = (u32)((v1 < v3) ? 1 : 0);
    f32 v4 = At<f32>(G_71013BEEAC, 0);
    u32 t2 = (u32)((v0 < v2) ? 1 : 0);
    u32 t3 = (u32)((t0 < v4) ? t1 : t2);
    f32 m1;
    f32 m0;
    if (t3 != 0x1u) {
        m1 = v1;
        m0 = v0;
    } else {
        u64 v5 = At<u64>(a1, 0x0);
        u64 v6 = At<u64>(a1, 0x8);
        u32 v7 = At<u32>(a1, 0x10);
        u64 v8 = self->mUnk00;
        u64 v9 = At<u64>(self, 0x8);
        self->mUnk00 = v5;
        At<u64>(self, 0x8) = v6;
        u32 v10 = At<u32>(self, 0x10);
        At<u32>(self, 0x10) = v7;
        At<u64>(a1, 0x0) = v8;
        At<u64>(a1, 0x8) = v9;
        At<u32>(a1, 0x10) = v10;
        f32 v11 = At<f32>(a1, 0xC);
        f32 v12 = At<f32>(a1, 0x10);
        m1 = v12;
        m0 = v11;
    }
    f32 v13 = At<f32>(a2, 0xC);
    f32 v14 = At<f32>(a2, 0x10);
    f32 t4 = __builtin_fabsf(v13 - m0);
    u32 t5 = (u32)((v14 < m1) ? 1 : 0);
    u32 t6 = (u32)((v13 < m0) ? 1 : 0);
    u32 t7 = (u32)((t4 < v4) ? t5 : t6);
    void* m12;
    f32 m9;
    if (t7 != 0x1u) {
        m12 = self;
        m9 = m0;
    } else {
        u64 v15 = At<u64>(a2, 0x0);
        At<u64>(frame, 0x8) = v15;
        u32 v16 = At<u32>(a2, 0x8);
        u64 v17 = At<u64>(a1, 0x0);
        u64 v18 = At<u64>(a1, 0x8);
        At<u32>(frame, 0x10) = v16;
        u32 v19 = At<u32>(a1, 0x10);
        At<u64>(a2, 0x0) = v17;
        At<u64>(a2, 0x8) = v18;
        At<u32>(a2, 0x10) = v19;
        f32 v20 = At<f32>(self, 0xC);
        f32 v21 = At<f32>(self, 0x10);
        f32 t8 = __builtin_fabsf(v13 - v20);
        u32 t9 = (u32)((v14 < v21) ? 1 : 0);
        u32 t10 = (u32)((v13 < v20) ? 1 : 0);
        u32 t11 = (u32)((t8 < v4) ? t9 : t10);
        void* m5;
        if (t11 != 0x1u) {
            m5 = a1;
        } else {
            u64 v22 = self->mUnk00;
            u64 v23 = At<u64>(self, 0x8);
            u32 v24 = At<u32>(self, 0x10);
            At<u32>(a1, 0x10) = v24;
            At<u64>(a1, 0x0) = v22;
            At<u64>(a1, 0x8) = v23;
            m5 = self;
        }
        u64 v25 = At<u64>(frame, 0x8);
        At<f32>((void*)m5, 0xC) = v13;
        At<f32>((void*)m5, 0x10) = v14;
        At<u64>((void*)m5, 0x0) = v25;
        u32 v26 = At<u32>(frame, 0x10);
        At<u32>((void*)m5, 0x8) = v26;
        m12 = m5;
        m9 = v20;
    }
    return m12;
}
