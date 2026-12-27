// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100EC7EA8(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100EC7EA8");
u32 Fn_7100F42F18(u64, void*, void*) __asm__("Fn_7100F42F18");

struct ObjEC7E30;

Floats3f InitEC7E30(ObjEC7E30* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                    f32 f7) __asm__("_Z10InitEC7E30P9ObjEC7E30m");

// 0x7100EC7E30
[[gnu::cold]] Floats3f InitEC7E30(ObjEC7E30* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    f32 m3;
    f32 m4;
    f32 m2;
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_7100EC7EA8(a1, Opaque(self), f0, f1, f2, f3, f4, f5, f6, f7);
    asm volatile("" ::: "memory");
    f32 m5;
    if (r0 == 0) {
        m5 = 0.0f;
        m3 = 0.0f;
        m4 = 0.0f;
    } else {
        At<u32>(frame, 0x8) = 0;
        At<u64>(frame, 0) = 0;
        f32 m0;
        f32 m1;
        if ((((u32)(u64)(Fn_7100F42F18(r0, self, frame)) >> 0) & 1) == 0) {
            m0 = 0.0f;
            m1 = 0.0f;
            m2 = 0.0f;
        } else {
            f32 v0 = At<f32>(frame, 0);
            f32 v1 = At<f32>(frame, 0x4);
            m0 = v0;
            m2 = At<f32>(frame, 0x8);
            m1 = v1;
        }
        m5 = m2;
        m3 = m0;
        m4 = m1;
    }
    return {m3, m4, m5};
}
