// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_71019C8E38[] __asm__("g_71019C8E38") __attribute__((aligned(8)));
extern u8 G_71019C8E40[] __asm__("g_71019C8E40") __attribute__((aligned(8)));
u64 Fn_71002043F8(void*, u64, void*) __asm__("Fn_71002043F8");
u64 Fn_71002111F8(void*, void*) __asm__("Fn_71002111F8");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj2042D8 {
    u8 mData[1];
};

u64 Init2042D8(Obj2042D8* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x71002042D8
u64 Init2042D8(Obj2042D8* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x38];
    u32 m3;
    if ((u64)a4 == 0) {
        m3 = 0x1;
    } else {
        u32 v0 = At<u32>(a4, 0xE4);
        u32 m1;
        if (v0 == 0) {
            m1 = 0x0;
        } else {
            u32 v1 = (u32)At<u8>(a4, 0xF0);
            u32 m0;
            if (v1 == 0) {
                m0 = 0x0;
            } else {
                m0 = 0x1;
            }
            m1 = m0;
        }
        m3 = m1;
    }
    u8 t0 = __atomic_load_n((u8*)(G_71019C8E40), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_71019C8E40);  // cold
        if (!((u32)r0 == 0)) {  // cold
            At<u32>(G_71019C8E38, 0) = 0xFFFFFFFF;  // cold
            Fn___cxa_guard_release(G_71019C8E40);  // cold
        }
    }
    u32 v2 = At<u32>(G_71019C8E38, 0);
    u64 v3 = At<u64>(G_71013CE3B0, 0);
    u64 v4 = At<u64>(G_71013CE3B0, 0x8);
    At<u64>(loc8, 0x0) = v3;
    At<u64>(loc8, 0x8) = v4;
    u64 r2 = Fn_71002111F8(self, a2);
    u64 m15;
    if ((((u32)r2 >> 0) & 1) == 0) {
        m15 = r2;
    } else {
        At<u32>(loc18, 0x8) = v2;
        At<u64>(loc18, 0x1C) = 0xFFFFFFFF;
        u64 v5 = At<u64>(loc8, 0x0);
        u64 v6 = At<u64>(loc8, 0x8);
        At<u64>(loc18, 0x0) = (u64)(u64)a2;
        At<u64>(loc18, 0x28) = a3;
        At<u8>(loc18, 0x30) = 0x0;
        At<u8>(loc18, 0x31) = (u8)m3;
        At<u64>(loc18, 0xC) = v5;
        At<u64>(loc18, 0x14) = v6;
        At<u8>(loc18, 0x32) = 0x1;
        u32 v7 = (u32)At<u8>(a2, 0x1C);
        u32 t1 = (u32)(v7 & 0xF8u);
        u32 t2 = (u32)(t1 | 0x1u);
        At<u8>(a2, 0x1C) = (u8)t2;
        u64 r3 = Fn_71002043F8(a2, a1, (loc18 + 0x0));
        m15 = r3;
    }
    return m15;
}
