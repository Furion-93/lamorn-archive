// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1298088 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7101298088(Obj1298088* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7101298088");

// 0x7101298088
u64 Fn_7101298088(Obj1298088* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    if ((u8*)a1 != (u8*)a2) {
        u64 m3;
        u64 l1 = (u64)self;  // cold
        u64 l2 = a1;  // cold
        for (;;) {
            u64 v0 = At<u64>(l2, 0);  // cold
            u64 m1;  // cold
            if (v0 == 0) {
                m1 = v0;
            } else {  // cold
                At<u64>(l2, 0) = 0;  // cold
                u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
                m1 = r0;  // cold
            }
            if ((u8*)((u64)l2 + 0x8) != (u8*)a2) {  // cold
                l1 = m1;
                l2 = (u64)l2 + 0x8;
                continue;
            }
            m3 = m1;
            break;
        }
        u64 v3 = self->mUnk08;  // cold
        u64 t0 = (u64)a1 - v3;  // cold
        u64 v4 = (u64)(s32)self->mUnk00;  // cold
        u8* t1 = (u8*)((u64)&((u64*)(v3))[v4]);  // cold
        u64 t2 = (s64)t0 >> 3;  // cold
        u64 m13;  // cold
        if (t1 != (u8*)a2) {  // cold
            void* m9;  // count 100
            u64 l3 = m3;  // count 100
            u64 l4 = a2;  // count 100
            u64 l5 = t2;  // count 100
            for (;;) {  // count 100
                u64 v5 = At<u64>(l4, 0);  // count 100
                At<u64>(l4, 0) = 0;  // count 100
                u64 t3 = (u64)&((u64*)(v3))[l5];  // count 100
                At<u64>(t3, 0) = v5;  // count 100
                u64 v6 = At<u64>(l4, 0);  // count 100
                u64 m5;  // count 100
                u64 m4;  // count 100
                if (v6 == 0) {  // count 100
                    asm("");  // cold
                    m5 = l5;  // cold
                    m4 = v6;  // cold
                } else {
                    asm("");  // cold
                    At<u64>(l4, 0) = 0;  // cold
                    u64 v7 = At<u64>(v6, 0);  // cold
                    At<u64>(frame, 0x8) = l5;  // cold
                    u64 r1 = ((u64 (*)(u64))At<u64>(v7, 0x8))(v6);  // cold
                    m5 = At<u64>(frame, 0x8);  // cold
                    m4 = r1;  // cold
                }
                u64 v10 = self->mUnk08;  // count 100
                u64 v11 = (u64)(s32)self->mUnk00;  // count 100
                u8* t4 = (u8*)((u64)&((u64*)(v10))[v11]);  // count 100
                u64 n4 = l4 + 0x8;  // count 100
                u64 e4 = (u64)t4;  // count 100
                if (n4 == e4) {  // count 100
                    m9 = (u8*)m5 + 0x1;
                    break;
                }
                l3 = m4;  // count 100
                l4 = n4;  // count 100
                l5 = (u64)m5 + 0x1;  // count 100
            }
            m13 = (u64)m9;  // count 100
        } else {
            asm volatile("" ::: "memory");
            m13 = t2;
        }
        self->mUnk00 = (u32)m13;  // cold
    }
    return a1;
}
