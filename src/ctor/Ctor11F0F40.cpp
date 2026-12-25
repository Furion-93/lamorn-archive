// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_Lerp4(void*, void*, f32, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj11F0F40 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
    u8 mPad3[0x21];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u8 mPad30[0x8];
    f32 mUnk38;  // 0x38
};

struct Ret11F0F40 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
    u8 mPad3[0x1];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x1C];
};

Ret11F0F40 Init11F0F40(Obj11F0F40* self, u8* a1, f32 f0, f32 f1);

// 0x71011F0F40
Ret11F0F40 Init11F0F40(Obj11F0F40* self, u8* a1, f32 f0, f32 f1) {
    Ret11F0F40 ret;
    if (f0 <= 0.0f) {
        Fn_memcpy(&ret, self, 0x3C);  // cold
        return ret;  // cold
    } else {
        if (f0 >= 1.0f) {  // cold
            Fn_memcpy(&ret, a1, 0x3C);  // cold
            return ret;  // cold
        } else {  // cold
            ret.mUnk02 = 0x0;  // cold
            At<u64>(&ret, 0x2C) = 0x0;  // cold
            At<u64>(&ret, 0x24) = 0x0;  // cold
            At<u64>(&ret, 0x34) = 0x0;  // cold
            Floats4f r2 = Fn_Lerp4((u8*)self + 0x4, (u8*)a1 + 0x4, f0, f1);  // cold
            ret.mUnk04 = r2.f0;  // cold
            ret.mUnk08 = r2.f1;  // cold
            ret.mUnk0C = r2.f2;  // cold
            ret.mUnk10 = r2.f3;  // cold
            Floats4f r3 = Fn_Lerp4((u8*)self + 0x14, (u8*)a1 + 0x14, f0, r2.f1);  // cold
            u32 v0 = (u32)self->mUnk00;  // cold
            ret.mUnk14 = r3.f0;  // cold
            ret.mUnk18 = r3.f1;  // cold
            u32 v1 = (u32)At<u8>(a1, 0x0);  // cold
            u32 t0 = (u32)(v0 | v1);  // cold
            ret.mUnk1C = r3.f2;  // cold
            ret.mUnk20 = r3.f3;  // cold
            u32 t1 = (u32)((t0 != 0x0u) ? 1 : 0);  // cold
            ret.mUnk00 = (u8)t1;  // cold
            if (!(t0 == 0)) {  // cold
                f32 m1;  // cold
                if (v0 == 0) {  // cold
                    f32 v2 = At<f32>(a1, 0x24);  // cold
                    m1 = v2;  // cold
                } else {  // cold
                    f32 v3 = self->mUnk24;  // cold
                    f32 m0;  // cold
                    if (v1 == 0) {  // cold
                        m0 = v3;  // cold
                    } else {  // cold
                        f32 v4 = At<f32>(a1, 0x24);  // cold
                        f32 t2 = v4 - v3;  // cold
                        f32 t3 = __builtin_elementwise_fma(t2, f0, v3);  // cold
                        m0 = t3;  // cold
                    }
                    m1 = m0;  // cold
                }
                At<f32>(&ret, 0x24) = m1;  // cold
            }
            u32 v5 = (u32)self->mUnk01;  // cold
            u32 v6 = (u32)At<u8>(a1, 0x1);  // cold
            u32 t4 = (u32)(v5 | v6);  // cold
            u32 t5 = (u32)((t4 != 0x0u) ? 1 : 0);  // cold
            ret.mUnk01 = (u8)t5;  // cold
            if (!(t4 == 0)) {  // cold
                u32 m10;  // cold
                if (v5 == 0) {  // cold
                    u64 v7 = At<u64>(a1, 0x30);  // cold
                    At<u64>(&ret, 0x30) = v7;  // cold
                    f32 v8 = At<f32>(a1, 0x38);  // cold
                    f32 v9 = At<f32>(a1, 0x28);  // cold
                    f32 v10 = At<f32>(a1, 0x2C);  // cold
                    u32 v11 = (u32)At<u8>(a1, 0x2);  // cold
                    At<f32>(&ret, 0x2C) = v10;  // cold
                    At<f32>(&ret, 0x28) = v9;  // cold
                    At<f32>(&ret, 0x38) = v8;  // cold
                    m10 = v11;  // cold
                } else {  // cold
                    f32 v12 = self->mUnk28;  // cold
                    u32 m5;  // cold
                    if (v6 == 0) {  // cold
                        u64 v13 = At<u64>(self, 0x30);  // cold
                        At<f32>(&ret, 0x28) = v12;  // cold
                        At<u64>(&ret, 0x30) = v13;  // cold
                        f32 v14 = self->mUnk2C;  // cold
                        f32 v15 = self->mUnk38;  // cold
                        u32 v16 = (u32)self->mUnk02;  // cold
                        At<f32>(&ret, 0x2C) = v14;  // cold
                        At<f32>(&ret, 0x38) = v15;  // cold
                        m5 = v16;  // cold
                    } else {  // cold
                        f32 v17 = At<f32>(a1, 0x28);  // cold
                        f32 v18 = At<f32>(a1, 0x2C);  // cold
                        f32 t6 = v17 - v12;  // cold
                        f32 v19 = self->mUnk2C;  // cold
                        f32 v20 = At<f32>(self, 0x30);  // cold
                        f32 t7 = v18 - v19;  // cold
                        u32 v21 = (u32)self->mUnk02;  // cold
                        u32 v22 = (u32)At<u8>(a1, 0x2);  // cold
                        u32 t8 = (u32)(v21 | v22);  // cold
                        u32 t9 = (u32)((t8 != 0x0u) ? 1 : 0);  // cold
                        f32 t10 = __builtin_elementwise_fma(t6, f0, v12);  // cold
                        f32 v23 = At<f32>(a1, 0x30);  // cold
                        f32 v24 = At<f32>(a1, 0x34);  // cold
                        f32 t11 = __builtin_elementwise_fma(t7, f0, v19);  // cold
                        f32 t12 = v23 - v20;  // cold
                        At<f32>(&ret, 0x28) = t10;  // cold
                        At<f32>(&ret, 0x2C) = t11;  // cold
                        f32 t13 = __builtin_elementwise_fma(t12, f0, v20);  // cold
                        f32 v25 = At<f32>(self, 0x34);  // cold
                        f32 v26 = self->mUnk38;  // cold
                        f32 t14 = v24 - v25;  // cold
                        f32 t15 = __builtin_elementwise_fma(t14, f0, v25);  // cold
                        f32 v27 = At<f32>(a1, 0x38);  // cold
                        f32 t16 = v27 - v26;  // cold
                        At<f32>(&ret, 0x30) = t13;  // cold
                        At<f32>(&ret, 0x34) = t15;  // cold
                        f32 t17 = __builtin_elementwise_fma(t16, f0, v26);  // cold
                        At<f32>(&ret, 0x38) = t17;  // cold
                        m5 = t9;  // cold
                    }
                    m10 = m5;  // cold
                }
                ret.mUnk02 = (u8)m10;  // cold
            }
            return ret;  // cold
        }
    }
}
