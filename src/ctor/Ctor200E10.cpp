// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100EF8A50(void*, void*, u64, u64) __asm__("Fn_7100EF8A50") NOCAPTURE;
u32 Fn_7100EF8B50(void*, f32) __asm__("Fn_7100EF8B50");
Floats3f BoxD5B784_Corner(void*, u32) __asm__("_ZNK9BoxD5B7846CornerEj");

struct Obj200E10;

u32 Init200E10(Obj200E10* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x7100200E10
u32 Init200E10(Obj200E10* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    f32 v0 = At<f32>(a3, 0);
    f32 v1 = At<f32>(a3, 0x4);
    f32 v2 = At<f32>(a3, 0x8);
    f32 v3 = At<f32>(a3, 0xC);
    f32 v4 = At<f32>(a3, 0x10);
    f32 l0 = f0;
    f32 l1 = v2;
    f32 l2 = v3;
    f32 l3 = v4;
    f32 l4 = v0;
    f32 l5 = v1;
    u64 l6 = (u64)self;
    u64 l7 = 0;
    for (;;) {
        Floats3f r0 = BoxD5B784_Corner(self, (u64)(u32)l7);
        At<f32>(frame, 0x4) = r0.f0;
        At<f32>(frame, 0x8) = r0.f1;
        At<f32>(frame, 0xC) = r0.f2;
        u64 r1 = Fn_7100EF8A50(frame + 0x10, frame + 0x4, a1, a2);
        if ((((u32)r1 >> 0) & 1) == 0) {
            return 0;
        }
        f32 v5 = At<f32>(frame, 0x10);
        f32 m0;
        if (v5 < l4) {
            At<f32>(a3, 0) = v5;
            m0 = v5;
        } else {
            m0 = l4;
        }
        f32 m1;
        if (!(v5 > l1)) {
            m1 = l1;
        } else {
            At<f32>(a3, 0x8) = v5;
            m1 = v5;
        }
        f32 v6 = At<f32>(frame, 0x14);
        f32 m2;
        if (v6 < l5) {
            At<f32>(a3, 0x4) = v6;
            m2 = v6;
        } else {
            m2 = l5;
        }
        f32 m3;
        if (!(v6 > l2)) {
            m3 = l2;
        } else {
            At<f32>(a3, 0xC) = v6;
            m3 = v6;
        }
        f32 v7 = At<f32>(frame, 0x18);
        f32 m4;
        if (!(v7 < l3)) {
            m4 = l3;
        } else {
            f32 v8 = At<f32>(frame, 0x1C);
            At<f32>(a3, 0x10) = v7;
            At<f32>(a3, 0x14) = v8;
            m4 = v7;
        }
        u32 t0 = (u32)l7 + 1;
        if (t0 != 8) {
            l0 = v7;
            l1 = m1;
            l2 = m3;
            l3 = m4;
            l4 = m0;
            l5 = m2;
            l6 = r1;
            l7 = (u64)t0;
            continue;
        }
        return Fn_7100EF8B50(a3, v7);
    }
}
