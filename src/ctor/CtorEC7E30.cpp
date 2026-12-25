// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100EC7EA8(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100EC7EA8");
u64 Fn_7100F42F18(u64, void*, void*) __asm__("Fn_7100F42F18");

struct ObjEC7E30 {
    u8 mData[1];
};

Floats3f InitEC7E30(ObjEC7E30* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z10InitEC7E30P9ObjEC7E30m");

// 0x7100EC7E30
Floats3f InitEC7E30(ObjEC7E30* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_7100EC7EA8(a1, self, f0, f1, f2, f3, f4, f5, f6, f7);
    f32 m5;
    f32 m3;
    f32 m4;
    u64 m6;
    if (r0 == 0) {
        m5 = 0.0f;  // cold
        m3 = 0.0f;  // cold
        m4 = 0.0f;  // cold
        m6 = r0;  // cold
    } else {
        At<u32>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x0) = 0x0;
        u64 r1 = Fn_7100F42F18(r0, self, (frame + 0x0));
        f32 m2;
        f32 m0;
        f32 m1;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m2 = 0.0f;
            m0 = 0.0f;
            m1 = 0.0f;
        } else {
            f32 v0 = At<f32>(frame, 0x0);
            f32 v1 = At<f32>(frame, 0x4);
            f32 v2 = At<f32>(frame, 0x8);
            m2 = v2;
            m0 = v0;
            m1 = v1;
        }
        m5 = m2;
        m3 = m0;
        m4 = m1;
        m6 = r1;
    }
    return {m3, m4, m5};
}

