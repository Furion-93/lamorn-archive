// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A90D9C[] __asm__("g_7101A90D9C");
extern u8 G_7101A90DA0[] __asm__("g_7101A90DA0");
extern u8 G_7101A90DA4[] __asm__("g_7101A90DA4");
extern u8 G_7101A90DA8[] __asm__("g_7101A90DA8");
extern u8 G_7101A90E34[] __asm__("g_7101A90E34");
extern u8 G_7101A90E38[] __asm__("g_7101A90E38");
extern u8 G_7101A90E3C[] __asm__("g_7101A90E3C");
extern u8 G_7101A90E40[] __asm__("g_7101A90E40");
extern u8 G_7101A90E48[] __asm__("g_7101A90E48");
u64 Fn_SendStateFrom(u64, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
Pair2 Fn___cxa_guard_acquire(void*, u64, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64, u64) __asm__("__cxa_guard_release");

struct ObjD0E068 {
    u8 mData[1];
};

u64 Fn_7100D0E068(ObjD0E068* self, u64 a1) __asm__("Fn_7100D0E068");

// 0x7100D0E068
u64 Fn_7100D0E068(ObjD0E068* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u8 t0 = __atomic_load_n((u8*)(G_7101A90E48), __ATOMIC_ACQUIRE);
    u64 m11;
    u64 m13;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<u64>(frame, 0x8) = a1;
        At<void*>(frame, 0x10) = self;
        Pair2 p0 = Fn___cxa_guard_acquire(G_7101A90E48, a1, a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v0 = At<u64>(frame, 0x8);
        u64 v1 = At<u64>(frame, 0x10);
        u64 m4;
        u64 m6;
        if ((u32)r0 == 0) {
            m4 = v1;
            m6 = v0;
        } else {
            u32 v2 = At<u32>(G_7101A90D9C, 0);
            u32 v3 = At<u32>(G_7101A90DA0, 0);
            u32 v4 = At<u32>(G_7101A90DA4, 0);
            At<u32>(G_7101A90E34, 0) = v2;
            At<u32>(G_7101A90E38, 0) = v3;
            u32 v5 = At<u32>(G_7101A90DA8, 0);
            At<u32>(G_7101A90E3C, 0) = v4;
            At<u32>(G_7101A90E40, 0) = v5;
            Fn___cxa_guard_release(G_7101A90E48, y0, v0);
            u64 v6 = At<u64>(frame, 0x8);
            u64 v7 = At<u64>(frame, 0x10);
            m4 = v7;
            m6 = v6;
        }
        m11 = m4;
        m13 = m6;
    } else {
        m11 = (u64)(u64)self;
        m13 = a1;
    }
    u32 v8 = At<u32>((void*)m11, 0x150);
    u64 m18;
    if (v8 > 0x3u) {
        m18 = m11;
    } else {
        u32 v9 = At<u32>((void*)m11, 0x18);
        u64 t1 = (u64)(G_7101A90E34) + ((u64)v8 << 2);
        u32 v10 = At<u32>((void*)t1, 0x0);
        At<u8>(frame, 0x4C) = 0x0;
        At<u32>(frame, 0x18) = v9;
        u64 r2 = Fn_SendStateFrom(m11, (u64)v10, m13, (frame + 0x18));
        m18 = r2;
    }
    return m18;
}
