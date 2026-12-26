// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 FindQuery(void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_71002F7704");

struct Obj4D185C {
    u64 mUnk00;  // 0x00
};

struct Arg2_4D185C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x48];
    u8 mUnk4C;  // 0x4C
};

Pair2 Fn_71004D185C(Obj4D185C* self, u64 a1, Arg2_4D185C* a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71004D185C");

// 0x71004D185C
Pair2 Fn_71004D185C(Obj4D185C* self, u64 a1, Arg2_4D185C* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = a2->mUnk4C;
    u64 m7;
    u64 m6;
    u64 m5;
    if (v0 == 0) {
        u32 v1 = a2->mUnk00;
        m7 = FloatBits(100.0f);
        m6 = (u64)v1;
        m5 = 0xFFFFFFFF;
    } else {
        Pair2 p0 = FindQuery(self, a1, At<u64>(self->mUnk00, 0x90), (u8*)a2 + 0x4, f0, f1, f2, f3);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 t0 = r0 >> 32;
        m7 = r0 & 0xFFFFFFFFull;
        m6 = t0;
        m5 = y0;
    }
    return Pair2{(m7 | (m6 << 32)), m5};
}
