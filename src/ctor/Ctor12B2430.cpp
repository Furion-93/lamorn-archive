// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Fn_71012B2708(u64, void*, u64, u64, f32) __asm__("Fn_71012B2708");

struct Obj12B2430 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Get12B2430(Obj12B2430* self, u32 a1, u8* a2, u64 a3, u64 a4, f32 f0) __asm__("_Z10Get12B2430P10Obj12B2430mPhmmf");

// 0x71012B2430
[[gnu::cold]] Floats3f Get12B2430(Obj12B2430* self, u32 a1, u8* a2, u64 a3, u64 a4, f32 f0) {  // hot
    f32 v0 = At<f32>(a2, 0);  // warm 1
    f32 v1 = At<f32>(a2, 0x4);
    f32 m31;
    f32 v2 = At<f32>(a2, 0x8);
    u32 t0 = a1 - 1;
    f32 m30;
    f32 m32;
    u64 m34;
    if (t0 < 0x4) {
        f32 m24;
        f32 m25;
        f32 m26;
        u64 m28;
        switch (t0) {
        case 0:
            {
                f32 m0;
                f32 m1;
                u64 v4 = At<u64>((u8*)self->mUnk08, 0x8);
                f32 m2;
                u64 m4;  // cold
                if (v4 == 0) {
                    m0 = v0;
                    m1 = v1;
                    m2 = v2;
                    m4 = v4;
                } else {
                    Floats3f r0 = Fn_71012B2708(v4, a2, a3, a4, f0);
                    m0 = r0.f0;
                    m1 = r0.f1;
                    m2 = r0.f2;
                    m4 = 0;
                }
                m24 = m0;  // warm 100
                m25 = m1;
                m26 = m2;
                m28 = m4;
            }
            break;
        case 1:
            {
                f32 m6;
                f32 m7;
                f32 m8;
                u64 m10;
                if ((u64)(At<u64>((u8*)self->mUnk08, 0x18)) != 0) {
                    Floats3f r1 = Fn_71012B2708((u64)(At<u64>((u8*)self->mUnk08, 0x18)), a2, a3, a4, f0);
                    m6 = r1.f0;
                    m7 = r1.f1;
                    m8 = r1.f2;
                    m10 = 0;
                } else {
                    m6 = v0;
                    m7 = v1;
                    m8 = v2;
                    m10 = (u64)(At<u64>((u8*)self->mUnk08, 0x18));
                }
                m24 = m6;
                m25 = m7;
                m26 = m8;
                m28 = m10;
            }
            break;
        case 2:
            {
                f32 m12;
                f32 m13;
                f32 m14;
                u64 m16;
                if (At<u64>((u8*)self->mUnk08, 0x28) == 0) {
                    m12 = v0;
                    m13 = v1;
                    m14 = v2;
                    m16 = At<u64>((u8*)self->mUnk08, 0x28);
                } else {
                    Floats3f r2 = Fn_71012B2708(At<u64>((u8*)self->mUnk08, 0x28), a2, a3, a4, f0);
                    m12 = r2.f0;
                    m13 = r2.f1;
                    m14 = r2.f2;
                    m16 = 0;
                }
                m24 = m12;
                m25 = m13;
                m26 = m14;
                m28 = m16;
            }
            break;
        case 3:
            {
                u64 v10 = At<u64>((u8*)self->mUnk08, 0x38);  // warm 1
                f32 m18;
                f32 m19;
                f32 m20;
                u64 m22;
                if (v10 != 0) {
                    Floats3f r3 = Fn_71012B2708(v10, a2, a3, a4, f0);
                    m18 = r3.f0;
                    m19 = r3.f1;
                    m20 = r3.f2;
                    m22 = 0;
                } else {
                    m18 = v0;
                    m19 = v1;
                    m20 = v2;
                    m22 = v10;  // cold
                }
                m24 = m18;
                m25 = m19;
                m26 = m20;
                m28 = m22;
            }
            break;
        default:
            __builtin_unreachable();
        }
        m30 = m24;
        m31 = m25;
        m32 = m26;
        m34 = m28;
    } else {
        m30 = v0;
        m31 = v1;
        m32 = v2;
        m34 = (u64)self;
    }
    return {m30, m31, m32};
}
