// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100EE9F88(u64, void*) __asm__("Fn_7100EE9F88");

struct Obj5CC1F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init5CC1F0(Obj5CC1F0* self, u8* a1, u64 a2, f32 f0);

// 0x71005CC1F0
Pair2 Init5CC1F0(Obj5CC1F0* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = self->mUnk00;
    u64 v3 = self->mUnk08;
    u64 m31;
    u64 m34;
    if ((v2 != v0) ? v3 != v1 : 0) {
        u64 m14;
        u64 m15;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        u64 l3 = v1;
        u64 l4 = v2;
        u64 l5 = v3;
        for (;;) {
            At<u64>(frame, 0x0) = l4;
            At<u64>(frame, 0x8) = l5;
            u64 r0 = Fn_7100EE9F88(a2, (frame + 0x0));
            u64 m7;
            u64 m5;
            u64 m8;
            u64 m6;
            if ((((u32)r0 >> 0) & 1) == 0) {
                m7 = (u64)((u64)l4 + 0x4);
                m5 = l2;
                m8 = (u64)((u64)l5 + 0x20);
                m6 = l3;
            } else {
                if (!(l4 == (u64)((u64)l2 - 0x4))) {
                    if (!(l5 == (u64)((u64)l3 - 0x20))) {
                        u32 v4 = At<u32>((void*)l2, -0x4);
                        At<u32>((void*)l4, 0x0) = v4;
                        u64 v5 = At<u64>((void*)l3, -0x20);
                        At<u64>((void*)l5, 0x0) = v5;
                        u64 v6 = At<u64>((void*)l3, -0x18);
                        u64 v7 = At<u64>((void*)l3, -0x10);
                        At<u64>((void*)l5, 0x8) = v6;
                        At<u64>((void*)l5, 0x10) = v7;
                        u64 v8 = At<u64>((void*)l3, -0x8);
                        At<u64>((void*)l5, 0x18) = v8;
                        if (v8 != 0) {
                            At<u64>((void*)l5, 0x0) = l5;
                        }
                    }
                }
                m7 = l4;
                m5 = (u64)((u64)l2 - 0x4);
                m8 = l5;
                m6 = (u64)((u64)l3 - 0x20);
            }
            if (m7 == m5) {
                m14 = m5;
                m15 = m6;
                break;
            } else {
                if (m8 != m6) {
                    u64 nl1 = r0;
                    u64 nl2 = m5;
                    u64 nl3 = m6;
                    u64 nl4 = m7;
                    u64 nl5 = m8;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m14 = m5;
                    m15 = m6;
                    break;
                }
            }
        }
        m31 = m14;
        m34 = m15;
    } else {
        m31 = v0;
        m34 = v1;
    }
    return Pair2{m31, m34};
}
