// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71009A2090(void*, u64) __asm__("Fn_71009A2090");

struct Obj9A1DA0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009A1DA0(Obj9A1DA0* self, u64 a1, u64 a2) __asm__("Fn_71009A1DA0");

// 0x71009A1DA0
u64 Fn_71009A1DA0(Obj9A1DA0* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 3);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    u32 t5 = (u32)((u32)t4 + 1);
    u64 m8;
    u64 m6;
    u64 m4;
    u64 m7;
    if (t5 > v2) {
        At<void*>(frame, 0x18) = self;  // cold
        At<u64>(frame, 0x10) = t4;  // cold
        At<u64>(frame, 0) = t3;  // cold
        At<u64>(frame, 0x8) = a2;  // cold
        Fn_71009A2090(self, 1);  // cold
        u64 v3 = At<u64>(frame, 0x8);  // cold
        u64 v4 = At<u64>(frame, 0x10);  // cold
        u64 v6 = At<u64>(frame, 0x18);  // cold
        m8 = At<u64>(frame, 0);  // cold
        m6 = v4;  // cold
        m4 = v6;  // cold
        m7 = v3;  // cold
    } else {
        m8 = t3;
        m6 = t4;
        m4 = (u64)self;
        m7 = a2;
    }
    if (!((s64)(u64)((~m8) + m6) < 0)) {
        u64 t7 = m8 - m6;
        u64 t8 = (u64)(m6 + (m6 << 2));
        u64 l0 = t8 << 2;
        u64 l1 = t7;
        for (;;) {
            u64 v7 = At<u64>((void*)m4, 0x8);
            u64 t10 = l1 + 1;
            u8* t11 = (u8*)(v7 + l0);
            u64 v8 = At<u64>(t11, -0x14);
            u64 v9 = At<u64>(t11, -0xC);
            u32 v10 = At<u32>(t11, -4);
            At<u64>(t11, 0) = v8;
            At<u64>(t11, 0x8) = v9;
            At<u32>(t11, 0x10) = v10;
            if (!((u64)(l1 + 1) < l1)) {
                l0 = (u64)((u64)l0 - 0x14);
                l1 = t10;
                continue;
            }
            break;
        }
    }
    u8* t12 = (u8*)(At<u64>((void*)m4, 0x8) + m8 * 0x14ull);
    u64 v12 = At<u64>((void*)m7, 0);
    u64 v13 = At<u64>((void*)m7, 0x8);
    At<u32>(t12, 0x10) = At<u32>((void*)m7, 0x10);
    At<u64>(t12, 0) = v12;
    At<u64>(t12, 0x8) = v13;
    u32 t13 = (u32)(At<u32>((void*)m4, 0) + 1);
    At<u32>((void*)m4, 0) = t13;
    return m4;
}
