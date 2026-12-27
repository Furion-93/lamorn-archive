// build-flags: -mllvm -sink-common-insts=false
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f DampVector(void*, f32, f32) __asm__("_Z10DampVectorPK8DampVec3ff");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12B533C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

Floats3f Init12B533C(Obj12B533C* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x71012B533C
Floats3f Init12B533C(Obj12B533C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    f32 v0 = At<f32>(a2, 0xC);
    f32 v1 = At<f32>(a2, 0x1C);
    f32 v2 = At<f32>(a3, 0);
    f32 v3 = At<f32>(a3, 0x4);
    f32 t0 = v0 - v2;
    f32 v4 = At<f32>(a2, 0x2C);
    f32 t1 = v1 - v3;
    f32 v5 = At<f32>(a3, 0x8);
    At<f32>(loc24, 0) = t0;
    At<f32>(loc24, 0x4) = t1;
    At<f32>(loc24, 0x8) = v4 - v5;
    Floats3f r0 = SafeNormalized((loc24 + 0));
    f32 v6 = At<f32>(a2, 0);
    f32 v7 = At<f32>(a2, 0x10);
    f32 v8 = At<f32>(a2, 0x20);
    f32 v9 = At<f32>(a1, 0x84);
    u8* v13 = (u8*)(self->mUnk08);
    f32 v10 = At<f32>(a1, 0x88);
    f32 v11 = At<f32>(a1, 0x8C);
    u32 v12 = self->mUnk18;
    f32 t3 = v7 * v10;
    f32 t4 = __builtin_elementwise_fma(v9, At<f32>(a2, 0), t3);
    f32 t6 = __builtin_elementwise_fma(v11, v8, t4);
    f32 t7 = v6 * t6;
    At<f32>(loc18, 0) = t7;
    f32 t8 = v7 * t6;
    At<f32>(loc18, 0x4) = (f32)(v7 * t6);
    f32 t9 = v8 * t6;
    At<f32>(loc18, 0x8) = t9;
    f32 t10 = v9 - t7;
    f32 t12 = v11 - t9;
    f32 t11 = v10 - t8;
    f32 t15 = __builtin_elementwise_fma(t12, r0.f2, __builtin_elementwise_fma(t10, r0.f0, r0.f1 * t11));
    f32 t16 = r0.f0 * t15;
    f32 t19 = t10 - t16;
    At<f32>(locC, 0) = t19;
    f32 t17 = r0.f1 * t15;
    f32 t20 = t11 - t17;
    At<f32>(locC, 0x4) = t20;
    f32 t18 = r0.f2 * t15;
    f32 t21 = t12 - t18;
    At<f32>(locC, 0x8) = t21;
    f32 m1;
    switch (v12) {
        case 1:
        m1 = At<f32>((void*)v13, 0x5C);
        break;
        case 2: case 3: case 4: case 5: case 6:
        m1 = At<f32>((void*)v13, 0x60);
        break;
        default:
        m1 = 1.0f;
        break;
    }
    Floats3f r1 = DampVector((locC + 0), f0, m1);
    f32 t22 = t17 + r1.f1;
    f32 v16 = At<f32>((void*)v13, 0x64);
    f32 t23 = t16 + r1.f0;
    f32 t24 = t18 + r1.f2;
    Floats3f r2 = DampVector((loc18 + 0), f0, v16);
    return {(t23 + r2.f0), t22 + r2.f1, (t24 + r2.f2)};
}
