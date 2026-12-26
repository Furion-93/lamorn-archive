// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71019C3000[] __asm__("g_71019C3000");
extern u8 G_71019C34C8[] __asm__("g_71019C34C8") __attribute__((aligned(8)));
extern u8 G_71019C34D0[] __asm__("g_71019C34D0") __attribute__((aligned(8)));
f32 SumPhase22F684(u64, u64) __asm__("_Z14SumPhase22F684PK16PhaseOwner22F684PK17PhaseOffset22F684");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj22F59C;

f32 Fn_710022F59C(Obj22F59C* self, u64 a1) __asm__("Fn_710022F59C");

// 0x710022F59C
f32 Fn_710022F59C(Obj22F59C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u8 t0 = __atomic_load_n((u8*)(G_71019C34D0), __ATOMIC_ACQUIRE);
    u64 m16;
    u64 m24;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<u64>(frame, 0) = a1;  // cold
        At<void*>(frame, 0x8) = self;  // cold
        u64 r0 = Fn___cxa_guard_acquire(G_71019C34D0);  // cold
        u64 v0 = At<u64>(frame, 0);  // cold
        u64 v1 = At<u64>(frame, 0x8);  // cold
        u64 m4;  // cold
        u64 m6;  // cold
        if ((u32)r0 == 0) {  // cold
            m4 = v1;  // cold
            m6 = v0;  // cold
        } else {
            At<u32>(G_71019C34C8, 0) = 0x3F75BE0B;  // cold
            Fn___cxa_guard_release(G_71019C34D0);  // cold
            u64 v2 = At<u64>(frame, 0);  // cold
            m4 = At<u64>(frame, 0x8);  // cold
            m6 = v2;  // cold
        }
        m16 = m4;  // cold
        m24 = m6;  // cold
    } else {
        m16 = (u64)self;
        m24 = a1;
    }
    u64 v4 = At<u64>(m16, 0x8);
    u64 v5 = At<u64>(v4, 0x188);
    u64 m28;
    if (v5 != 0) {
        m28 = (u64)((u64)v5 + 0x18);  // cold
    } else {
        u64 v6 = At<u64>(v4, 0x190);
        u64 t1 = (u64)((v6 == 0) ? (u64)((u64)v4 + 0x8) : (u64)((u64)v6 + 0x18));
        m28 = t1;
    }
    u32 v7 = At<u32>(m28, 0);
    u64 m29;
    u64 m35;
    if ((u32)(v7 + 1) == 0) {
        m29 = m16;  // cold
        goto tail0;  // cold
    }
    {
        u8* t3 = (u8*)((u64)&((Stride<16>*)(m24))[((u64)v7 & 0x1FFFFull)]);
        u64 t4 = (u64)(t3) + 0x570160ull;
        u64 v8 = At<u64>(t4, 0);
        if (v8 == 0) {
            m29 = v8;  // cold
            goto tail0;  // cold
        }
        if (At<u32>(v8, 0x18) != v7) {
            m29 = v8;  // cold
            goto tail0;  // cold
        }
        if ((At<u8>(v8, 0x1C) & 6) != 2) {
            m29 = v8;  // cold
            goto tail0;  // cold
        }
        return SumPhase22F684(v8, v4);
    }
    tail0:;
    (void)m29;
    (void)m35;
    return At<f32>(G_71019C34C8, 0);
}
