// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71007210C0(void*) __asm__("Fn_71007210C0");

struct Obj84D02C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init84D02C(Obj84D02C* self, u64 a1, u64 a2);

// 0x710084D02C
u64 Init84D02C(Obj84D02C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)a1 - v0;
    u64 t1 = (s64)t0 >> 3;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)t2 + 1;
    u64 m7;
    u64 m8;
    u64 m4;
    u64 m6;
    if (t3 > v2) {
        At<void*>(frame, 0x18) = self;
        At<u64>(frame, 0x10) = t2;
        At<u64>(frame, 0) = t1;
        At<u64>(frame, 0x8) = a2;
        Fn_71007210C0(self);
        u64 v3 = At<u64>(frame, 0x8);
        u64 v4 = At<u64>(frame, 0x10);
        u64 v5 = At<u64>(frame, 0);
        u64 v6 = At<u64>(frame, 0x18);
        m7 = v5;
        m8 = v4;
        m4 = v6;
        m6 = v3;
    } else {
        m7 = t1;
        m8 = t2;
        m4 = (u64)self;
        m6 = a2;
    }
    if ((s64)(u64)((~m7) + m8) >= 0) {
        u64 l0 = m8;
        for (;;) {  // warm
            u8* t5 = (u8*)((u64)&((u64*)(At<u64>(m4, 0x8)))[l0]);  // warm
            At<u64>(t5, 0) = At<u64>(t5, -8);  // warm
            if (m7 == (u64)((u8*)l0 - 1)) {  // warm
                break;  // warm
            }
            l0 = (u64)l0 - 1;  // cold
        }
    }
    u64 v9 = At<u64>(m4, 0x8);
    u64 v10 = At<u64>(m6, 0);
    u8* t6 = (u8*)((u64)&((u64*)(v9))[m7]);
    At<u64>(t6, 0) = v10;
    u32 t7 = (u32)(At<u32>(m4, 0) + 1);
    At<u32>(m4, 0) = t7;
    u64 t8 = (u64)&((u64*)(At<u64>(m4, 0x8)))[m7];
    return t8;
}
