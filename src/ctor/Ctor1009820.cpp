// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101958B34[] __asm__("g_7101958B34") __attribute__((aligned(4)));
u64 Fn_CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64, u64) __asm__("__cxa_guard_release");

struct Obj1009820 {
    u8 mData[1];
};

u64 Fn_7101009820(Obj1009820* self, u64 a1, u64 a2) __asm__("Fn_7101009820");

// 0x7101009820
u64 Fn_7101009820(Obj1009820* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u8 t0 = __atomic_load_n((u8*)(G_7101958B34 + 0x24), __ATOMIC_ACQUIRE);
    u64 m14;
    u64 m15;
    u64 m12;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<void*>(frame, 0x18) = self;
        At<u64>(frame, 0x10) = a1;
        At<u32>(frame, 0xC) = (u32)a2;
        Pair2 p0 = Fn___cxa_guard_acquire(G_7101958B34 + 0x24);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v0 = At<u32>(frame, 0xC);
        u64 v1 = At<u64>(frame, 0x10);
        u64 v2 = At<u64>(frame, 0x18);
        u32 m6;
        u64 m7;
        u64 m4;
        if ((u32)r0 == 0) {
            m6 = v0;
            m7 = v1;
            m4 = v2;
        } else {
            At<u64>(G_7101958B34, 0) = 0x1D085DA5BF9197E;
            At<u64>(G_7101958B34, 0x8) = 0xA041388F5B0C258B;
            At<u64>(G_7101958B34, 0x10) = 0xBB3ED3AAE4CBAF28;
            At<u64>(G_7101958B34, 0x18) = 0x35BECEBE42920682;
            Fn___cxa_guard_release((G_7101958B34 + 0x24), y0, (u64)v0);
            u32 v3 = At<u32>(frame, 0xC);
            u64 v4 = At<u64>(frame, 0x18);
            u64 v5 = At<u64>(frame, 0x10);
            m6 = v3;
            m7 = v5;
            m4 = v4;
        }
        m14 = (u64)m6;
        m15 = m7;
        m12 = m4;
    } else {
        m14 = a2;
        m15 = a1;
        m12 = (u64)(u64)self;
    }
    u64 t1 = (u64)(G_7101958B34) + ((u64)(s32)(u32)m14 << 2);
    u32 v6 = At<u32>((void*)t1, 0x0);
    return Fn_CEntityComponent_SendState(m12, (u64)v6, m15);
}
