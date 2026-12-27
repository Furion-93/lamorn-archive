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
[[gnu::cold]] Pair2 Init2D4A00(Obj2D4A00* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u8* v0 = (u8*)(At<u64>(a1, 0));
    u8* v1 = (u8*)(At<u64>(a1, 0x8));
    u8* v2 = (u8*)(self->mUnk00);
    u8* m28;
    u8* m30;
    u8* v3 = (u8*)(self->mUnk08);
    if (((u64)v2 != (u64)v0) ? (u64)(self->mUnk08) != (u64)v1 : 0) {
        u8* m13;
        u8* m14;
        u8* l2 = v0;
        u8* l3 = v1;
        u8* l4 = v2;
        u8* l5 = v3;
        for (;;) {  // warm
            At<u64>(frame, 0) = (u64)l4;  // cold
            At<u64>(frame, 0x8) = (u64)l5;  // cold
            bool r0 = Fn_7100F894F0(a2, (frame + 0));  // cold
            u8* m4;  // cold
            u8* m2;  // cold
            u8* m5;  // cold
            u8* m3;  // cold
            if (!r0) {  // cold
                m4 = (u8*)((u64)(u8*)(l4 + 0x4));  // cold
                m2 = l2;  // cold
                m5 = (u8*)((u64)(u8*)(l5 + 0x8));  // cold
                m3 = l3;  // cold
            } else {
                if ((u64)l4 != (u64((u8*)(l2 - 4)))) {  // cold
                    if ((u64)l5 != (u64((u8*)(l3 - 8)))) {  // cold
                        At<u32>((void*)l4, 0) = At<u32>((void*)l2, -4);  // cold
                        At<u64>((void*)l5, 0) = At<u64>((void*)l3, -8);  // cold
                    }
                }
                m4 = l4;  // cold
                m2 = (u8*)((u64)(u8*)(l2 - 4));  // cold
                m5 = l5;  // cold
                m3 = (u8*)((u64)(u8*)(l3 - 8));  // cold
            }
            if (((u64)m4 == (u64)m2) || ((u64)m5 == (u64)m3)) {
                m13 = m2;  // cold
                m14 = m3;  // cold
                break;  // cold
            }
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
    return Pair2{(u64)m28, (u64)m30};
}
