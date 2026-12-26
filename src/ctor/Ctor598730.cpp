// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Mtx34_598838_MultiplyTransposed(void*,
                                         void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");

struct Obj598730 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5D8];
    f32 mUnk600;  // 0x600
    u8 mPad604[0xC];
    f32 mUnk610;  // 0x610
    u8 mPad614[0xC];
    f32 mUnk620;  // 0x620
    u8 mUnk624;  // 0x624
    u8 mPad625[0x3];
    u64 mUnk628;  // 0x628
    u32 mUnk630;  // 0x630
    u8 mUnk634;  // 0x634
};

struct Ret598730 {
    u8 mPad0[0x28];
};

Ret598730 Init598730(Obj598730* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100598730
Ret598730 Init598730(Obj598730* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0xC];
    Ret598730 ret;
    u32 v0 = self->mUnk634;
    u64 m19;
    if (v0 == 0) {
        At<u32>(&ret, 0x20) = 0;  // cold
        At<u64>(&ret, 0x10) = 0;  // cold
        At<u64>(&ret, 0x18) = 0;  // cold
        At<u64>(&ret, 0x0) = 0;  // cold
        At<u64>(&ret, 0x8) = 0;  // cold
        m19 = (u64)self;  // cold
    } else {
        u32 v1 = self->mUnk624;
        u64 m8;
        if (v1 == 0) {
            At<u64>(&ret, 0xC) = 0;  // cold
            u64 v2 = self->mUnk628;  // cold
            u32 v3 = self->mUnk630;  // cold
            At<u64>(&ret, 0x14) = 0;  // cold
            At<u64>(&ret, 0x1C) = 0;  // cold
            At<u64>(&ret, 0x0) = v2;  // cold
            At<u32>(&ret, 0x8) = v3;  // cold
            m8 = (u64)self;  // cold
        } else {
            f32 v4 = self->mUnk600;
            f32 v5 = self->mUnk610;
            f32 t0 = At<f32>(self, 0x628) - v4;
            f32 v7 = At<f32>(self, 0x62C);
            f32 v8 = self->mUnk620;
            f32 v9 = At<f32>(self, 0x630);
            At<f32>(loc4, 0) = t0;
            At<f32>(loc4, 0x4) = v7 - v5;
            At<f32>(loc4, 0x8) = v9 - v8;
            Floats3f r0 = Mtx34_598838_MultiplyTransposed((u8*)self + 0x5F4, loc4);
            u8* v10 = (u8*)self->mUnk20;
            At<u64>(&ret, 0x1C) = 0;
            At<u64>(&ret, 0x14) = 0;
            u8* v11 = At<u8*>(v10, 0x38);
            At<u64>(&ret, 0xC) = 0;
            f32 v12 = At<f32>(v11, 0x10);
            f32 v13 = At<f32>(v11, 0x14);
            f32 v14 = At<f32>(v11, 0);
            [[gnu::nodebug]] f32 t3 = r0.f1 * At<f32>(v11, 0x4);
            f32 v16 = At<f32>(v11, 0x20);
            f32 v17 = At<f32>(v11, 0x24);
            [[gnu::nodebug]] f32 t4 = r0.f1 * v13;
            f32 v18 = At<f32>(v11, 0x8);
            f32 v19 = At<f32>(v11, 0xC);
            [[gnu::nodebug]] f32 t5 = r0.f1 * v17;
            f32 v20 = At<f32>(v11, 0x18);
            f32 v21 = At<f32>(v11, 0x1C);
            f32 t6 = __builtin_elementwise_fma(v12, r0.f0, t4);
            f32 v22 = At<f32>(v11, 0x28);
            f32 v23 = At<f32>(v11, 0x2C);
            [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(v14, r0.f0, t3);
            [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(v16, r0.f0, t5);
            [[gnu::nodebug]] f32 t9 = __builtin_elementwise_fma(v18, r0.f2, t7);
            [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(v20, r0.f2, t6);
            [[gnu::nodebug]] f32 t11 = __builtin_elementwise_fma(v22, r0.f2, t8);
            f32 t12 = v19 + t9;
            f32 t13 = v21 + t10;
            f32 t14 = v23 + t11;
            At<f32>(&ret, 0x0) = t12;
            At<f32>(&ret, 0x4) = t13;
            At<f32>(&ret, 0x8) = t14;
            m8 = 0;
        }
        m19 = m8;
    }
    return ret;
}
