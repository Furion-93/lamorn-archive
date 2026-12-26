// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

void Fn_710063E680(u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710063E680");
void Free(u64) __asm__("_Z4FreePv");

struct Obj6AFB1C;

Floats3f Init6AFB1C(Obj6AFB1C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                    f32 f7) __asm__("_Z10Init6AFB1CP9Obj6AFB1Cm");

// 0x71006AFB1C
Floats3f Init6AFB1C(Obj6AFB1C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    Fn_710063E680(a1, self, frame, f0, f1, f2, f3, f4, f5, f6, f7);
    f32 m14;
    f32 m18;
    u64 v0 = At<u64>(frame, 0x8);
    u64 v1 = (u64)(s32)At<u32>(frame, 0);
    u64 m19;
    f32 m17;
    if ((u32)v1 == 0) {
        goto tail0;  // cold
    }
    {
        u64 t0 = v1 << 3;
        u64 m7;
        f32 m5;
        f32 m6;
        f32 m2;
        u64 l0 = 0;
        for (;;) {
            u64 t1 = (u64)((u8*)v0) + l0;
            u64 v2 = At<u64>(t1, 0);
            if (v2 == 0) {
                if (t0 != (u64)((u64)l0 + 0x8)) {  // cold
                    l0 = (u64)((u64)l0 + 0x8);  // cold
                    continue;
                }
                goto tail0;  // cold
            } else {
                u64 r1 = ((u64 (*)(u64, void*))VtableEntry(v2, 0xA8))(v2, self);
                f32 v5 = At<f32>(r1, 0xC);
                f32 v6 = At<f32>(r1, 0x1C);
                f32 v7 = At<f32>(r1, 0x2C);
                m7 = At<u64>(frame, 0x8);
                m5 = v5;
                m6 = v6;
                m2 = v7;
                break;
            }
        }
        m19 = m7;
        m17 = m5;
        m18 = m6;
        m14 = m2;
        goto tail1;
    }
    tail0:;
    {
        m19 = v0;
        m17 = 0.0f;
        m18 = 0.0f;
        m14 = 0.0f;
    }
    tail1:;
    Free(m19);
    return {m17, m18, m14};
}
