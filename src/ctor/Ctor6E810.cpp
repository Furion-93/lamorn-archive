// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71018826A0[] __asm__("g_71018826A0");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj6E810 {
    u8 mData[1];
};

u64 Init6E810(Obj6E810* self);

// 0x710006E810
u64 Init6E810(Obj6E810* self) {
    alignas(16) u8 frame[0x20];
    if ((u32)(u64)(u64)self > 0x4u) {
        return (u64)(u64)G_71013C0168;
    } else {
        u64 m16;
        switch ((u32)(u64)(u64)self) {
        case 0:
        case 4:
            {
                u8 t0 = __atomic_load_n((u8*)(G_71018826A0 + 0x30), __ATOMIC_ACQUIRE);
                u64 m2;
                if ((((u32)t0 >> 0) & 1) == 0) {
                    u64 r0 = Fn___cxa_guard_acquire(G_71018826A0 + 0x30);
                    At<void*>(frame, 0x8) = G_71018826A0;
                    u64 m0;
                    if ((u32)r0 == 0) {
                        m0 = (u64)(u64)G_71018826A0;
                    } else {
                        At<u64>(G_71018826A0, 0) = 0x3F950A85;
                        At<u64>(G_71018826A0, 0x8) = 0x3D8080813FCC4A9A;
                        At<u64>(G_71018826A0, 0x10) = 0xBEC895113F950A85;
                        At<u64>(G_71018826A0, 0x18) = 0x3F008081BF501EA6;
                        At<u64>(G_71018826A0, 0x20) = 0x40011A543F950A85;
                        At<u64>(G_71018826A0, 0x28) = 0x3F00808100000000;
                        Fn___cxa_guard_release(G_71018826A0 + 0x30);
                        u64 v0 = At<u64>(frame, 0x8);
                        m0 = v0;
                    }
                    m2 = m0;
                } else {
                    m2 = (u64)(u64)G_71018826A0;
                }
                m16 = m2;
            }
            break;
        case 1:
            {
                u8 t1 = __atomic_load_n((u8*)(G_71018826A0 + 0x68), __ATOMIC_ACQUIRE);
                u64 m6;
                if ((((u32)t1 >> 0) & 1) == 0) {
                    u64 r2 = Fn___cxa_guard_acquire(G_71018826A0 + 0x68);
                    At<void*>(frame, 0x8) = (G_71018826A0 + 0x38);
                    u64 m4;
                    if ((u32)r2 == 0) {
                        m4 = (u64)(u64)(G_71018826A0 + 0x38);
                    } else {
                        At<u64>(G_71018826A0, 0x38) = 0x3F800000;
                        At<u64>(G_71018826A0, 0x40) = 0x3FB374BC;
                        At<u64>(G_71018826A0, 0x48) = 0xBEB032A23F800000;
                        At<u64>(G_71018826A0, 0x50) = 0x3F008081BF36D1A3;
                        At<u64>(G_71018826A0, 0x58) = 0x3FE2D0E53F800000;
                        At<u64>(G_71018826A0, 0x60) = 0x3F00808100000000;
                        Fn___cxa_guard_release(G_71018826A0 + 0x68);
                        u64 v1 = At<u64>(frame, 0x8);
                        m4 = v1;
                    }
                    m6 = m4;
                } else {
                    m6 = (u64)(u64)(G_71018826A0 + 0x38);
                }
                m16 = m6;
            }
            break;
        case 2:
            {
                u8 t2 = __atomic_load_n((u8*)(G_71018826A0 + 0xA0), __ATOMIC_ACQUIRE);
                u64 m10;
                if ((((u32)t2 >> 0) & 1) == 0) {
                    u64 r4 = Fn___cxa_guard_acquire(G_71018826A0 + 0xA0);
                    At<void*>(frame, 0x8) = (G_71018826A0 + 0x70);
                    u64 m8;
                    if ((u32)r4 == 0) {
                        m8 = (u64)(u64)(G_71018826A0 + 0x70);
                    } else {
                        At<u64>(G_71018826A0, 0x70) = 0x3F950A85;
                        At<u64>(G_71018826A0, 0x78) = 0x3D8080813FE5788A;
                        At<u64>(G_71018826A0, 0x80) = 0xBE5A5DD73F950A85;
                        At<u64>(G_71018826A0, 0x88) = 0x3F008081BF086CBE;
                        At<u64>(G_71018826A0, 0x90) = 0x400731973F950A85;
                        At<u64>(G_71018826A0, 0x98) = 0x3F00808100000000;
                        Fn___cxa_guard_release(G_71018826A0 + 0xA0);
                        u64 v2 = At<u64>(frame, 0x8);
                        m8 = v2;
                    }
                    m10 = m8;
                } else {
                    m10 = (u64)(u64)(G_71018826A0 + 0x70);
                }
                m16 = m10;
            }
            break;
        case 3:
            {
                u8 t3 = __atomic_load_n((u8*)(G_71018826A0 + 0xD8), __ATOMIC_ACQUIRE);
                u64 m14;
                if ((((u32)t3 >> 0) & 1) == 0) {
                    u64 r6 = Fn___cxa_guard_acquire(G_71018826A0 + 0xD8);
                    At<void*>(frame, 0x8) = (G_71018826A0 + 0xA8);
                    u64 m12;
                    if ((u32)r6 == 0) {
                        m12 = (u64)(u64)(G_71018826A0 + 0xA8);
                    } else {
                        At<u64>(G_71018826A0, 0xA8) = 0x3F800000;
                        At<u64>(G_71018826A0, 0xB0) = 0x3FC9930C;
                        At<u64>(G_71018826A0, 0xB8) = 0xBE3FD1EF3F800000;
                        At<u64>(G_71018826A0, 0xC0) = 0x3F008081BEEFADFC;
                        At<u64>(G_71018826A0, 0xC8) = 0x3FED844D3F800000;
                        At<u64>(G_71018826A0, 0xD0) = 0x3F00808100000000;
                        Fn___cxa_guard_release(G_71018826A0 + 0xD8);
                        u64 v3 = At<u64>(frame, 0x8);
                        m12 = v3;
                    }
                    m14 = m12;
                } else {
                    m14 = (u64)(u64)(G_71018826A0 + 0xA8);
                }
                m16 = m14;
            }
            break;
        }
        return m16;
    }
}
