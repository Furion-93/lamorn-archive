// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool Fn_7100F894F0(u64, void*) __asm__("Fn_7100F894F0");

struct Obj2D4A00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init2D4A00(Obj2D4A00* self, u8* a1, u64 a2, f32 f0);

// 0x71002D4A00
Pair2 Init2D4A00(Obj2D4A00* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = self->mUnk00;
    u64 v3 = self->mUnk08;
    u64 m28;
    u64 m30;
    if ((v2 != v0) ? v3 != v1 : 0) {
        u64 m13;
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        u64 l3 = v1;
        u64 l4 = v2;
        u64 l5 = v3;
        for (;;) {  // warm
            At<u64>(frame, 0) = l4;  // cold
            At<u64>(frame, 0x8) = l5;  // cold
            bool r0 = Fn_7100F894F0(a2, (frame + 0));  // cold
            u64 m4;  // cold
            u64 m2;  // cold
            u64 m5;  // cold
            u64 m3;  // cold
            if (!r0) {  // cold
                m4 = (u64)(u8*)l4 + 0x4;  // cold
                m2 = l2;  // cold
                m5 = (u64)(u8*)l5 + 0x8;  // cold
                m3 = l3;  // cold
            } else {
                if (l4 != (u64((u8*)l2 - 4))) {  // cold
                    if (l5 != (u64((u8*)l3 - 8))) {  // cold
                        At<u32>((void*)l4, 0) = At<u32>((void*)l2, -4);  // cold
                        At<u64>((void*)l5, 0) = At<u64>((void*)l3, -8);  // cold
                    }
                }
                m4 = l4;  // cold
                m2 = (u64)(u8*)l2 - 4;  // cold
                m5 = l5;  // cold
                m3 = (u64)(u8*)l3 - 8;  // cold
            }
            if ((m4 == m2) || (m5 == m3)) {
                m13 = m2;  // cold
                m14 = m3;  // cold
                break;  // cold
            }
            l0 = 0.0f;  // cold
            l1 = 0;  // cold
            l2 = m2;  // cold
            l3 = m3;  // cold
            l4 = m4;  // cold
            l5 = m5;  // cold
        }
        m28 = m13;
        m30 = m14;
    } else {
        m28 = v0;
        m30 = v1;
    }
    return Pair2{m28, m30};
}
