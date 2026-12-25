// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71019A9274[] __asm__("g_71019A9274");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjEC490 {
    u8 mData[1];
};

u64 Fn_71000EC490(ObjEC490* self) __asm__("Fn_71000EC490");

// 0x71000EC490
u64 Fn_71000EC490(ObjEC490* self) {
    alignas(16) u8 frame[0x20];
    u8 t0 = __atomic_load_n((u8*)(G_71019A9274 + 0xB4), __ATOMIC_ACQUIRE);
    u64 m10;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<void*>(frame, 0x8) = self;
        u64 r0 = Fn___cxa_guard_acquire(G_71019A9274 + 0xB4);
        u64 v0 = At<u64>(frame, 0x8);
        u64 m4;
        if ((u32)r0 == 0) {
            m4 = v0;
        } else {
            At<u64>(G_71019A9274, 0x4) = 0x0;
            At<u32>(G_71019A9274, 0) = 0xD6F14D8F;
            At<u32>(G_71019A9274, 0x14) = 0x8744A09B;
            At<u32>(G_71019A9274, 0x28) = 0xBD5DF40A;
            At<u32>(G_71019A9274, 0x3C) = 0x6245CDE7;
            At<u32>(G_71019A9274, 0x50) = 0x347B085A;
            At<u32>(G_71019A9274, 0x64) = 0x147F3A26;
            At<u32>(G_71019A9274, 0x78) = 0x5E34C9DC;
            At<u32>(G_71019A9274, 0x8C) = 0x99547FF6;
            At<u64>(G_71019A9274, 0xC) = 0x0;
            At<u64>(G_71019A9274, 0x18) = 0x0;
            At<u64>(G_71019A9274, 0x20) = 0x0;
            At<u64>(G_71019A9274, 0x2C) = 0x0;
            At<u64>(G_71019A9274, 0x34) = 0x0;
            At<u64>(G_71019A9274, 0x54) = 0x0;
            At<u64>(G_71019A9274, 0x5C) = 0x0;
            At<u64>(G_71019A9274, 0x84) = 0x0;
            At<u64>(G_71019A9274, 0x7C) = 0x0;
            At<u32>(G_71019A9274, 0xA0) = 0x8DF890DC;
            At<u64>(G_71019A9274, 0xAC) = 0x0;
            At<u64>(G_71019A9274, 0xA4) = 0x0;
            At<u64>(G_71019A9274, 0x40) = 0x0;
            At<u64>(G_71019A9274, 0x48) = 0x0;
            At<u64>(G_71019A9274, 0x68) = 0x0;
            At<u64>(G_71019A9274, 0x70) = 0x0;
            At<u64>(G_71019A9274, 0x90) = 0x0;
            At<u64>(G_71019A9274, 0x98) = 0x0;
            Fn___cxa_guard_release(G_71019A9274 + 0xB4);
            u64 v1 = At<u64>(frame, 0x8);
            m4 = v1;
        }
        m10 = m4;
    } else {
        m10 = (u64)(u64)self;
    }
    u32 v2 = At<u32>((void*)m10, 0x0);
    u32 m19;
    if (((v2 >> 8) & 1) != 0) {
        m19 = 0x8;
    } else {
        u32 m18;
        if (((v2 >> 7) & 1) != 0) {
            m18 = 0x7;
        } else {
            u32 m17;
            if (((v2 >> 6) & 1) != 0) {
                m17 = 0x6;
            } else {
                u32 m16;
                if (((v2 >> 5) & 1) != 0) {
                    m16 = 0x5;
                } else {
                    u32 m15;
                    if (((v2 >> 4) & 1) != 0) {
                        m15 = 0x4;
                    } else {
                        u32 m14;
                        if (((v2 >> 3) & 1) != 0) {
                            m14 = 0x3;
                        } else {
                            u32 m13;
                            if (((v2 >> 2) & 1) != 0) {
                                m13 = 0x2;
                            } else {
                                u32 m12;
                                if (((v2 >> 1) & 1) != 0) {
                                    m12 = 0x1;
                                } else {
                                    u32 t1 = (u32)(v2 & 0x1u);
                                    u32 t2 = (u32)(t1 - 0x1u);
                                    m12 = t2;
                                }
                                m13 = m12;
                            }
                            m14 = m13;
                        }
                        m15 = m14;
                    }
                    m16 = m15;
                }
                m17 = m16;
            }
            m18 = m17;
        }
        m19 = m18;
    }
    u32 t3 = (u32)(m19 & ~ (u32)((s32)m19 >> 31));
    u64 t4 = (u64)((u64)(u64)G_71019A9274 + (u64)(u64)(u32)t3 * (u64)(u64)(u32)0x14u);
    return t4;
}
