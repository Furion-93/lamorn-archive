// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity44[] __asm__("g_71013C2F14");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
f32 tanf(f32) __asm__("tanf");

struct ObjD5B118 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

struct RetD5B118 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x10];
    f32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
};

RetD5B118 InitD5B118(ObjD5B118* self);

// 0x7100D5B118
RetD5B118 InitD5B118(ObjD5B118* self) {
    RetD5B118 ret;
    u32 v0 = self->mUnk00;
    switch (v0) {
        case 0: {
            f32 v13 = self->mUnk04;
            f32 t27 = v13 * 0.5f;
            f32 r1 = tanf(t27);
            f32 v14 = self->mUnk1C;
            f32 v15 = self->mUnk20;
            ret.mUnk14 = r1;
            f32 v16 = self->mUnk08;
            At<u64>(&ret, 0x4) = 0;
            At<u64>(&ret, 0xC) = 0;
            f32 t28 = v14 * v15;
            f32 t29 = r1 * v16;
            f32 t30 = v14 - v15;
            f32 t31 = v14 + v15;
            At<u32>(&ret, 0x28) = 0;
            At<u64>(&ret, 0x18) = 0;
            ret.mUnk20 = 0;
            f32 t32 = 0.5f / t28;
            ret.mUnk00 = t29;
            At<u64>(&ret, 0x2C) = FloatBits(-1.0f);
            At<u32>(&ret, 0x34) = 0;
            f32 t33 = t30 * t32;
            f32 t34 = t31 * t32;
            At<f32>(&ret, 0x38) = t33;
            At<f32>(&ret, 0x3C) = t34;
            return ret;
        }
        case 2: {  // cold
            f32 v7 = self->mUnk0C;  // cold
            f32 v8 = self->mUnk10;  // cold
            f32 v9 = self->mUnk14;  // cold
            f32 v10 = self->mUnk18;  // cold
            f32 v11 = self->mUnk1C;  // cold
            f32 v12 = self->mUnk20;  // cold
            At<u64>(&ret, 0x4) = 0;  // cold
            At<u32>(&ret, 0x10) = 0;  // cold
            At<u32>(&ret, 0x18) = 0;  // cold
            ret.mUnk20 = 0;  // cold
            At<u64>(&ret, 0x30) = 0;  // cold
            At<u64>(&ret, 0x38) = FloatPair(0.0f, 1.0f);  // cold
            f32 t15 = v7 - v8;  // cold
            f32 t16 = v7 + v8;  // cold
            f32 t17 = v10 - v9;  // cold
            f32 t18 = v10 + v9;  // cold
            f32 t19 = v11 - v12;  // cold
            f32 t20 = t16 * -0.5f;  // cold
            f32 t21 = t15 * 0.5f;  // cold
            f32 t22 = t17 * 0.5f;  // cold
            f32 t23 = t18 * 0.5f;  // cold
            f32 t24 = t19 * 0.5f;  // cold
            At<f32>(&ret, 0xC) = t20;  // cold
            f32 t25 = v11 + v12;  // cold
            ret.mUnk00 = t21;  // cold
            ret.mUnk14 = t22;  // cold
            At<f32>(&ret, 0x1C) = t23;  // cold
            At<f32>(&ret, 0x28) = t24;  // cold
            f32 t26 = t25 * -0.5f;  // cold
            At<f32>(&ret, 0x2C) = t26;  // cold
            return ret;  // cold
        }  // cold
        case 1: {  // cold
            f32 v1 = self->mUnk1C;  // cold
            f32 v2 = self->mUnk20;  // cold
            f32 v3 = self->mUnk0C;  // cold
            f32 v4 = self->mUnk10;  // cold
            f32 v5 = self->mUnk14;  // cold
            f32 v6 = self->mUnk18;  // cold
            At<u64>(&ret, 0x4) = 0;  // cold
            At<u32>(&ret, 0x10) = 0;  // cold
            At<u32>(&ret, 0x18) = 0;  // cold
            At<u64>(&ret, 0x30) = 0;  // cold
            ret.mUnk20 = 0;  // cold
            At<u64>(&ret, 0x28) = FloatPair(0.0f, -1.0f);  // cold
            f32 t0 = 0.5f / v1;  // cold
            f32 t1 = v3 - v4;  // cold
            f32 t2 = v1 * v2;  // cold
            f32 t3 = v3 + v4;  // cold
            f32 t4 = v6 - v5;  // cold
            f32 t5 = v6 + v5;  // cold
            f32 t6 = v1 - v2;  // cold
            f32 t7 = t1 * t0;  // cold
            f32 t8 = -(t3 * t0);  // cold
            f32 t9 = t4 * t0;  // cold
            f32 t10 = t5 * t0;  // cold
            ret.mUnk00 = t7;  // cold
            f32 t11 = 0.5f / t2;  // cold
            At<f32>(&ret, 0xC) = t8;  // cold
            f32 t12 = v1 + v2;  // cold
            ret.mUnk14 = t9;  // cold
            At<f32>(&ret, 0x1C) = t10;  // cold
            f32 t13 = t6 * t11;  // cold
            f32 t14 = t12 * t11;  // cold
            At<f32>(&ret, 0x38) = t13;  // cold
            At<f32>(&ret, 0x3C) = t14;  // cold
            return ret;  // cold
        }  // cold
        default:  // cold
            RawMemcpy(&ret, kIdentity44, 0x40);  // cold
            return ret;  // cold
    }
}
