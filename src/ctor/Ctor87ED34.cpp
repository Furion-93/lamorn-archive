// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
f32 Fn_Get87EE34(void*, u64) __asm__("_Z9Get87EE34P9Obj87EE34m");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj87ED34 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

f32 Fn_710087ED34(Obj87ED34* self, u32 a1, u32 a2) __asm__("Fn_710087ED34");

// 0x710087ED34
f32 Fn_710087ED34(Obj87ED34* self, u32 a1, u32 a2) {
    alignas(16) u8 frame[0x30];
    u64 m1;
    u64 m11;
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk10;  // cold
        u64 v1 = At<u64>((void*)v0, 0x8);  // cold
        u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;  // cold
        u64 v2 = At<u64>((void*)t0, 0x0);  // cold
        m1 = v2;  // cold
        goto tail0;  // cold
    }
    {
        if ((u32)a2 == 0x1u) {
            u64 v3 = self->mUnk10;  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            u64 t1 = (u64)((u8*)v4) + 0x7F5D0ull;  // cold
            u64 v5 = At<u64>((void*)t1, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x1A0);  // cold
            u64 t2 = (u64)((v6 == 0x0ull) ? v5 : (u64)((u64)v6 + 0x10));  // cold
            m1 = t2;  // cold
            goto tail0;  // cold
        }
        u64 r0 = Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
        m11 = r0;
        goto tail1;
    }
    tail0:;
    {
        f32 v7 = At<f32>((void*)m1, 0x8);
        u64 v8 = At<u64>((void*)m1, 0x0);
        At<u32>(frame, 0xC) = 0x0;
        At<u64>(frame, 0x0) = v8;
        f32 v9 = At<f32>((void*)m1, 0x18);
        u64 v10 = At<u64>((void*)m1, 0x10);
        u64 v11 = At<u64>((void*)m1, 0x20);
        At<u32>(frame, 0x1C) = 0x0;
        At<u64>(frame, 0x10) = v10;
        At<f32>(frame, 0x8) = v7;
        f32 v12 = At<f32>((void*)m1, 0x28);
        At<u64>(frame, 0x20) = v11;
        At<f32>(frame, 0x18) = v9;
        At<f32>(frame, 0x28) = v12;
        At<u32>(frame, 0x2C) = 0x0;
        m11 = (u64)(u64)self;
    }
    tail1:;
    (void)m11;
    if ((u32)a1 == 0) {
        return Fn_Get87EE34((frame + 0x0), 0x1);
    }
    if ((u32)a1 == 0x1u) {
        return Fn_Get87EE34((frame + 0x0), 0x1) + At<f32>(G_71013BED30, 0);
    }
    return 0.0f;
}
