// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71012B2708(u64, void*, u64, u64, f32) __asm__("Fn_71012B2708");

struct Obj12B2430 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Get12B2430(Obj12B2430* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0);

// 0x71012B2430
Floats3f Get12B2430(Obj12B2430* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    u32 t0 = (u32)((u32)a1 - 0x1u);
    f32 m30;
    f32 m31;
    f32 m32;
    u64 m34;
    if (t0 > 0x3u) {
        m30 = v0;
        m31 = v1;
        m32 = v2;
        m34 = (u64)(u64)self;
    } else {
        f32 m24;
        f32 m25;
        f32 m26;
        u64 m28;
        switch (t0) {
        case 0:  // cold
            {
                u64 v3 = self->mUnk08;  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                f32 m0;  // cold
                f32 m1;  // cold
                f32 m2;  // cold
                u64 m4;  // cold
                if (v4 == 0) {  // cold
                    m0 = v0;  // cold
                    m1 = v1;  // cold
                    m2 = v2;  // cold
                    m4 = v4;  // cold
                } else {  // cold
                    Floats3f r0 = Fn_71012B2708(v4, a2, a3, a4, f0);  // cold
                    m0 = r0.f0;  // cold
                    m1 = r0.f1;  // cold
                    m2 = r0.f2;  // cold
                    m4 = 0x0;  // cold
                }
                m24 = m0;  // cold
                m25 = m1;  // cold
                m26 = m2;  // cold
                m28 = m4;  // cold
            }
            break;  // cold
        case 1:  // cold
            {
                u64 v5 = self->mUnk08;  // cold
                u64 v6 = At<u64>((void*)v5, 0x18);  // cold
                f32 m6;  // cold
                f32 m7;  // cold
                f32 m8;  // cold
                u64 m10;  // cold
                if (v6 != 0) {  // cold
                    Floats3f r1 = Fn_71012B2708(v6, a2, a3, a4, f0);  // cold
                    m6 = r1.f0;  // cold
                    m7 = r1.f1;  // cold
                    m8 = r1.f2;  // cold
                    m10 = 0x0;  // cold
                } else {  // cold
                    m6 = v0;  // cold
                    m7 = v1;  // cold
                    m8 = v2;  // cold
                    m10 = v6;  // cold
                }
                m24 = m6;  // cold
                m25 = m7;  // cold
                m26 = m8;  // cold
                m28 = m10;  // cold
            }
            break;  // cold
        case 2:  // cold
            {
                u64 v7 = self->mUnk08;  // cold
                u64 v8 = At<u64>((void*)v7, 0x28);  // cold
                f32 m12;  // cold
                f32 m13;  // cold
                f32 m14;  // cold
                u64 m16;  // cold
                if (v8 != 0) {  // cold
                    Floats3f r2 = Fn_71012B2708(v8, a2, a3, a4, f0);  // cold
                    m12 = r2.f0;  // cold
                    m13 = r2.f1;  // cold
                    m14 = r2.f2;  // cold
                    m16 = 0x0;  // cold
                } else {  // cold
                    m12 = v0;  // cold
                    m13 = v1;  // cold
                    m14 = v2;  // cold
                    m16 = v8;  // cold
                }
                m24 = m12;  // cold
                m25 = m13;  // cold
                m26 = m14;  // cold
                m28 = m16;  // cold
            }
            break;  // cold
        case 3:  // cold
            {
                u64 v9 = self->mUnk08;  // cold
                u64 v10 = At<u64>((void*)v9, 0x38);  // cold
                f32 m18;  // cold
                f32 m19;  // cold
                f32 m20;  // cold
                u64 m22;  // cold
                if (v10 != 0) {  // cold
                    Floats3f r3 = Fn_71012B2708(v10, a2, a3, a4, f0);  // cold
                    m18 = r3.f0;  // cold
                    m19 = r3.f1;  // cold
                    m20 = r3.f2;  // cold
                    m22 = 0x0;  // cold
                } else {  // cold
                    m18 = v0;  // cold
                    m19 = v1;  // cold
                    m20 = v2;  // cold
                    m22 = v10;  // cold
                }
                m24 = m18;  // cold
                m25 = m19;  // cold
                m26 = m20;  // cold
                m28 = m22;  // cold
            }
            break;  // cold
        }
        m30 = m24;
        m31 = m25;
        m32 = m26;
        m34 = m28;
    }
    return {m30, m31, m32};
}
