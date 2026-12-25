// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71019C3000[] __asm__("g_71019C3000");
extern u8 G_71019C34C8[] __asm__("g_71019C34C8") __attribute__((aligned(8)));
extern u8 G_71019C34D0[] __asm__("g_71019C34D0") __attribute__((aligned(8)));
f32 Fn_SumPhase22F684(u64, u64) __asm__("_Z14SumPhase22F684PK16PhaseOwner22F684PK17PhaseOffset22F684");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj22F59C {
    u8 mData[1];
};

f32 Fn_710022F59C(Obj22F59C* self, u64 a1) __asm__("Fn_710022F59C");

// 0x710022F59C
f32 Fn_710022F59C(Obj22F59C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u8 t0 = __atomic_load_n((u8*)(G_71019C34D0), __ATOMIC_ACQUIRE);
    u64 m16;
    u64 m24;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<u64>(frame, 0x0) = a1;  // cold
        At<void*>(frame, 0x8) = self;  // cold
        u64 r0 = Fn___cxa_guard_acquire(G_71019C34D0);  // cold
        u64 v0 = At<u64>(frame, 0x0);  // cold
        u64 v1 = At<u64>(frame, 0x8);  // cold
        u64 m4;  // cold
        u64 m6;  // cold
        if ((u32)r0 == 0) {  // cold
            m4 = v1;  // cold
            m6 = v0;  // cold
        } else {
            At<u32>(G_71019C34C8, 0) = 0x3F75BE0B;  // cold
            Fn___cxa_guard_release(G_71019C34D0);  // cold
            u64 v2 = At<u64>(frame, 0x0);  // cold
            u64 v3 = At<u64>(frame, 0x8);  // cold
            m4 = v3;  // cold
            m6 = v2;  // cold
        }
        m16 = m4;  // cold
        m24 = m6;  // cold
    } else {
        m16 = (u64)(u64)self;
        m24 = a1;
    }
    u64 v4 = At<u64>((void*)m16, 0x8);
    u64 v5 = At<u64>((void*)v4, 0x188);
    u64 m28;
    if (v5 != 0) {
        m28 = (u64)((u64)v5 + 0x18);  // cold
    } else {
        u64 v6 = At<u64>((void*)v4, 0x190);
        u64 t1 = (u64)((v6 == 0x0ull) ? (u64)((u64)v4 + 0x8) : (u64)((u64)v6 + 0x18));
        m28 = t1;
    }
    u32 v7 = At<u32>((void*)m28, 0x0);
    u64 m29;
    u64 m35;
    if ((u32)(v7 + 0x1u) == 0) {
        m29 = m16;  // cold
        goto tail0;  // cold
    }
    {
        u64 t2 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t3 = (u64)&((Stride<16>*)(m24))[t2];
        u64 t4 = (u64)((u8*)t3) + 0x570160ull;
        u64 v8 = At<u64>((void*)t4, 0x0);
        if (v8 == 0) {
            m29 = v8;  // cold
            goto tail0;  // cold
        }
        u32 v9 = At<u32>((void*)v8, 0x18);
        if (v9 != v7) {
            m29 = v8;  // cold
            goto tail0;  // cold
        }
        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
        u32 t5 = (u32)(v10 & 0x6u);
        if (t5 != 0x2u) {
            m29 = v8;  // cold
            goto tail0;  // cold
        }
        return Fn_SumPhase22F684(v8, v4);
    }
    tail0:;
    (void)m29;
    (void)m35;
    return At<f32>(G_71019C34C8, 0);
}
