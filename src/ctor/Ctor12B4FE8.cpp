// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Fn_71012B54F0(u64, void*, u64, u64, f32) __asm__("Fn_71012B54F0");

struct Obj12B4FE8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Get12B4FE8(Obj12B4FE8* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0);

// 0x71012B4FE8
Floats3f Get12B4FE8(Obj12B4FE8* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    f32 v0 = At<f32>(a2, 0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    u64 t0 = (u32)((u32)a1 - 2);
    f32 m18;
    f32 m19;
    f32 m20;
    if (t0 >= 5) {
        f32 m6;  // cold
        f32 m7;  // cold
        f32 m8;  // cold
        u64 m10;  // cold
        if ((u32)a1 != 1) {  // cold
            m6 = v0;  // cold
            m7 = v1;  // cold
            m8 = v2;  // cold
            m10 = (u64)self;  // cold
        } else {
            u64 v4 = At<u64>(self->mUnk08, 0x8);  // cold
            f32 m0;  // cold
            f32 m1;  // cold
            f32 m2;  // cold
            u64 m4;  // cold
            if (v4 != 0) {  // cold
                Floats3f r0 = Fn_71012B54F0(v4, a2, a3, a4, f0);  // cold
                m0 = r0.f0;  // cold
                m1 = r0.f1;  // cold
                m2 = r0.f2;  // cold
                m4 = 0;  // cold
            } else {
                m0 = v0;  // cold
                m1 = v1;  // cold
                m2 = v2;  // cold
                m4 = v4;  // cold
            }
            m6 = m0;  // cold
            m7 = m1;  // cold
            m8 = m2;  // cold
            m10 = m4;  // cold
        }
        m18 = m6;  // cold
        m19 = m7;  // cold
        m20 = m8;  // cold
    } else {
        u64 v6 = At<u64>(self->mUnk08, 0x18);
        f32 m12;
        f32 m13;
        f32 m14;
        if (v6 == 0) {
            m12 = v0;
            m13 = v1;
            m14 = v2;
        } else {
            Floats3f r1 = Fn_71012B54F0(v6, a2, a3, a4, f0);
            m12 = r1.f0;
            m13 = r1.f1;
            m14 = r1.f2;
        }
        m18 = m12;
        m19 = m13;
        m20 = m14;
    }
    return {m18, m19, m20};
}
