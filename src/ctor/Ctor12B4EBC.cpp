// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Get12B4FE8(void*, u64, void*, u64, u64, f32) __asm__("_Z10Get12B4FE8P10Obj12B4FE8mPhmmf");

struct Obj12B4EBC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Floats3f Get12B4EBC(Obj12B4EBC* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x71012B4EBC
Floats3f Get12B4EBC(Obj12B4EBC* self, u8* a1, u64 a2, u64 a3, f32 f0) {  // hot 100000
    f32 m7;
    u32 v0 = self->mUnk18;
    f32 m8;
    f32 m9;
    switch (v0) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6: {
            Floats3f r1 = Get12B4FE8(self, (u64)self->mUnk1C, a1, a2, a3, f0);
            Floats3f r2 = Get12B4FE8(self, (u64)self->mUnk18, a1, a2, a3, f0);
            u64 v6 = self->mUnk08;
            f32 v7 = self->mUnk20;
            f32 t1 = v7 / At<f32>(v6, 0x3C);
            f32 t3 = ((0.0f - t1) >= 0.0f) ? 0.0f : t1;
            f32 t5 = ((-1.0f + t3) >= 0.0f) ? 1.0f : t3;  // cold
            f32 v8 = self->mUnk24;  // warm 100
            f32 t7 = r2.f0 * t5;
            f32 t6 = 1.0f - t5;
            f32 t10 = __builtin_elementwise_fma(r1.f0, t6, t7);
            f32 t8 = t5 * r2.f1;  // cold
            f32 t11 = __builtin_elementwise_fma(r1.f1, t6, t8);
            f32 t12 = __builtin_elementwise_fma(r1.f2, t6, (f32)(r2.f2 * t5));
            f32 v10 = self->mUnk28;
            f32 v11 = self->mUnk2C;
            f32 t13 = v8 + t10;
            f32 t14 = v10 + t11;
            f32 t15 = v11 + t12;
            m7 = t13;
            m8 = t14;
            m9 = t15;  // cold
            break;
        }
        case 1: {
            f32 m0;  // cold
            f32 m1;  // cold
            f32 m2;  // cold
            u64 m4;  // cold
            Floats3f r0 = Get12B4FE8(self, 1, a1, a2, a3, f0);  // cold
            m0 = r0.f0;  // cold
            m1 = r0.f1;  // cold
            m2 = r0.f2;  // cold
            m4 = 0;  // cold
            m7 = m0;  // cold
            m8 = m1;  // cold
            m9 = m2;  // warm 1
            break;
        }
        default: {
            f32 m0;  // cold
            f32 m1;  // cold
            f32 m2;  // cold
            u64 m4;  // cold
            f32 v1 = At<f32>(a1, 0);  // cold
            f32 v2 = At<f32>(a1, 0x4);  // cold
            f32 v3 = At<f32>(a1, 0x8);  // cold
            m0 = v1;  // cold
            m1 = v2;  // cold
            m2 = v3;  // cold
            m4 = (u64)self;  // cold
            m7 = m0;  // cold
            m8 = m1;  // cold
            m9 = m2;  // warm 1
            break;
        }
    }
    return {m7, m8, m9};
}
