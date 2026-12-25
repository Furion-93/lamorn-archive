// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_7100F894F0(u64, void*) __asm__("Fn_7100F894F0");

struct Obj2D4A00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init2D4A00(Obj2D4A00* self, u8* a1, u64 a2, f32 f0);

// 0x71002D4A00
Pair2 Init2D4A00(Obj2D4A00* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = self->mUnk00;
    u64 v3 = self->mUnk08;
    u64 m28;
    u64 m30;
    if ((v2 != v0) ? v3 != v1 : 0) {
        u64 m13;
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        u64 l3 = v1;
        u64 l4 = v2;
        u64 l5 = v3;
        for (;;) {  // warm
            At<u64>(frame, 0x0) = l4;  // cold
            At<u64>(frame, 0x8) = l5;  // cold
            bool r0 = Fn_7100F894F0(a2, (frame + 0x0));  // cold
            u64 m4;  // cold
            u64 m2;  // cold
            u64 m5;  // cold
            u64 m3;  // cold
            if (!r0) {  // cold
                m4 = (u64)(u64)(u8*)l4 + 0x4;  // cold
                m2 = l2;  // cold
                m5 = (u64)(u64)(u8*)l5 + 0x8;  // cold
                m3 = l3;  // cold
            } else {
                if (!(l4 == (u64)(u64)((u8*)l2 - 0x4))) {  // cold
                    if (!(l5 == (u64)(u64)((u8*)l3 - 0x8))) {  // cold
                        u32 v4 = At<u32>((void*)l2, -0x4);  // cold
                        At<u32>((void*)l4, 0x0) = v4;  // cold
                        u64 v5 = At<u64>((void*)l3, -0x8);  // cold
                        At<u64>((void*)l5, 0x0) = v5;  // cold
                    }
                }
                m4 = l4;  // cold
                m2 = (u64)(u64)(u8*)l2 - 0x4;  // cold
                m5 = l5;  // cold
                m3 = (u64)(u64)(u8*)l3 - 0x8;  // cold
            }
            if ((m4 == m2) || (!(m5 != m3))) {
                m13 = m2;  // cold
                m14 = m3;  // cold
                break;  // cold
            } else {
                f32 nl0 = 0.0f;  // cold
                u64 nl1 = 0x0;  // cold
                u64 nl2 = m2;  // cold
                u64 nl3 = m3;  // cold
                u64 nl4 = m4;  // cold
                u64 nl5 = m5;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                continue;  // cold
            }
        }
        m28 = m13;
        m30 = m14;
    } else {
        m28 = v0;
        m30 = v1;
    }
    return Pair2{m28, m30};
}
