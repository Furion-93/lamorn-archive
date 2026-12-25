// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71002F7704(void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_71002F7704");

struct Obj4D185C {
    u64 mUnk00;  // 0x00
};

Pair2 Fn_71004D185C(Obj4D185C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71004D185C");

// 0x71004D185C
Pair2 Fn_71004D185C(Obj4D185C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = (u32)At<u8>(a2, 0x4C);
    u64 m7;
    u64 m6;
    u64 m5;
    if (v0 == 0) {
        u32 v1 = At<u32>(a2, 0x0);
        m7 = 0x42C80000;
        m6 = (u64)v1;
        m5 = 0xFFFFFFFF;
    } else {
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>((void*)v2, 0x90);
        Pair2 p0 = Fn_71002F7704(self, a1, v3, (u8*)a2 + 0x4, f0, f1, f2, f3);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 t0 = (u64)(r0 >> 32);
        u64 t1 = (u64)(r0 & 0xFFFFFFFFull);
        m7 = t1;
        m6 = t0;
        m5 = y0;
    }
    u64 t2 = (u64)(m7 | (m6 << 32));
    return Pair2{t2, m5};
}
