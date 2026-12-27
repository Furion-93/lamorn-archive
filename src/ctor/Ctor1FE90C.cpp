// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity44[] __asm__("g_71013C2F14");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
f32 tanf(f32) __asm__("tanf");

struct Obj1FE90C {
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

struct Ret1FE90C {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x10];
    f32 mUnk14;  // 0x14
    u8 mPad18[0x10];
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

Ret1FE90C Fn_71001FE90C(Obj1FE90C* self) __asm__("Fn_71001FE90C");

// 0x71001FE90C
Ret1FE90C Fn_71001FE90C(Obj1FE90C* self) {
    Ret1FE90C ret;
    u32 v0 = self->mUnk00;
    switch (v0) {
        case 0: {
            f32 r1 = tanf(self->mUnk04 * 0.5f);
            f32 v14 = self->mUnk1C;
            f32 v15 = self->mUnk20;
            f32 v16 = self->mUnk08;
            At<u64>(&ret, 0x4) = 0;
            At<u64>(&ret, 0xC) = 0;
            At<u64>(&ret, 0x18) = 0;
            At<u64>(&ret, 0x20) = 0;
            f32 t33 = 1.0f / r1;
            f32 t34 = v14 - v15;
            ret.mUnk14 = t33;
            ret.mUnk00 = t33 / v16;
            f32 t36 = 1.0f / t34;
            f32 t37 = v14 + v15;
            f32 t39 = v14 * (v15 + v15);
            f32 t40 = t37 * t36;
            f32 t41 = t39 * t36;
            ret.mUnk28 = t40;
            ret.mUnk2C = t41;
            ret.mUnk30 = 0;
            ret.mUnk38 = FloatBits(-1.0f);
            return ret;
        }
        case 2: {  // cold
            f32 v7 = self->mUnk0C;  // cold
            f32 v8 = self->mUnk10;  // cold
            f32 v9 = self->mUnk14;  // cold
            f32 v10 = self->mUnk18;  // cold
            At<u64>(&ret, 0x4) = 0;  // cold
            f32 v11 = self->mUnk1C;  // cold
            f32 v12 = self->mUnk20;  // cold
            At<u32>(&ret, 0x10) = 0;  // cold
            At<u32>(&ret, 0x18) = 0;  // cold
            At<u64>(&ret, 0x20) = 0;  // cold
            f32 t17 = v7 - v8;  // cold
            f32 t18 = v10 - v9;  // cold
            f32 t19 = v12 - v11;  // cold
            f32 t20 = v7 + v8;  // cold
            f32 t21 = v10 + v9;  // cold
            f32 t22 = 1.0f / t17;  // cold
            f32 t23 = t20 * t22;  // cold
            f32 t24 = 1.0f / t18;  // cold
            f32 t25 = t22 + t22;  // cold
            f32 t26 = t24 + t24;  // cold
            f32 t27 = -(t21 * t24);  // cold
            At<f32>(&ret, 0xC) = t23;  // cold
            f32 t28 = v12 + v11;  // cold
            ret.mUnk00 = t25;  // cold
            ret.mUnk14 = t26;  // cold
            At<f32>(&ret, 0x1C) = t27;  // cold
            f32 t29 = 1.0f / t19;  // cold
            f32 t30 = t29 * -2.0f;  // cold
            f32 t31 = -(t28 * t29);  // cold
            ret.mUnk28 = t30;  // cold
            ret.mUnk2C = t31;  // cold
            ret.mUnk30 = 0;  // cold
            ret.mUnk38 = FloatPair(0.0f, 1.0f);  // cold
            return ret;  // cold
        }  // cold
        case 1: {  // cold
            f32 v1 = self->mUnk0C;  // cold
            f32 v2 = self->mUnk10;  // cold
            At<u32>(&ret, 0x4) = 0;  // cold
            f32 v3 = self->mUnk1C;  // cold
            f32 v4 = self->mUnk20;  // cold
            At<u64>(&ret, 0xC) = 0;  // cold
            f32 v5 = self->mUnk14;  // cold
            f32 v6 = self->mUnk18;  // cold
            At<u64>(&ret, 0x1C) = 0;  // cold
            At<u32>(&ret, 0x24) = 0;  // cold
            f32 t0 = v1 - v2;  // cold
            f32 t1 = v1 + v2;  // cold
            f32 t2 = v6 - v5;  // cold
            f32 t3 = v4 - v3;  // cold
            f32 t4 = v6 + v5;  // cold
            f32 t5 = v4 + v3;  // cold
            f32 t6 = v4 * v3;  // cold
            f32 t7 = v3 + v3;  // cold
            f32 t8 = -t1;  // cold
            f32 t9 = t4 / t2;  // cold
            f32 t10 = t6 * -2.0f;  // cold
            f32 t11 = -t5;  // cold
            ret.mUnk00 = t7 / t0;  // cold
            At<f32>(&ret, 0x8) = t8 / t0;  // cold
            ret.mUnk14 = t7 / t2;  // cold
            At<f32>(&ret, 0x18) = t9;  // cold
            f32 t15 = t11 / t3;  // cold
            f32 t16 = t10 / t3;  // cold
            ret.mUnk28 = t15;  // cold
            ret.mUnk2C = t16;  // cold
            ret.mUnk30 = 0;  // cold
            ret.mUnk38 = FloatBits(-1.0f);  // cold
            return ret;  // cold
        }  // cold
        default:  // cold
            RawMemcpy(&ret, kIdentity44, 0x40);  // cold
            return ret;  // cold
    }
}
