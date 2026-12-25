// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj203ED8 {
    u8 mPad0[0x38];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
};

u32 Init203ED8(Obj203ED8* self, u8* a1, u8* a2, u8* a3);

// 0x7100203ED8
u32 Init203ED8(Obj203ED8* self, u8* a1, u8* a2, u8* a3) {
    u32 v0 = self->mUnk48;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x1;
    } else {
        f32 v1 = At<f32>(a3, 0x58);
        if (v1 > 0.0f) {
            u64 v2 = At<u64>(a1, 0x40);
            u32 v3 = (u32)At<u16>((void*)v2, 0x16);
            u64 t0 = (u64)(v2 + (u64)v3);
            u64 t1 = (u64)(((u64)v0 >> 21) & 0x7);
            u64 t2 = (u64)(t0 + (t1 << 3));
            u64 v4 = At<u64>((void*)t2, 0x30);
            if (v4 == 0) {
                return 0x0;
            } else {
                u64 t3 = (u64)((u64)v0 & 0x3Full);
                u64 t4 = (u64)(((u64)v0 >> 6) & 0x3FF);
                f32 v5 = At<f32>(a3, 0x10);
                u64 t5 = (u64)((u8*)v4) + (t3 << 3);
                u64 v6 = At<u64>((void*)t5, 0x0);
                u64 t6 = (u64)&((u64*)(v6))[t4];
                u64 v7 = At<u64>(a2, 0x8);
                f32 v8 = self->mUnk38;
                f32 v9 = self->mUnk3C;
                f32 v10 = At<f32>((void*)t6, 0x20);
                u64 v11 = (u64)(s16)At<u16>((void*)v7, 0x86);
                u64 t7 = (u64)(v7 + v11);
                u64 v12 = (u64)(s32)At<u32>(a2, 0x4);
                u64 t8 = (u64)(t7 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0xCu);
                f32 v13 = At<f32>((void*)t8, 0x4);
                f32 t9 = __builtin_elementwise_fma(-v13, v9, v10);
                f32 t10 = v13 * v8;
                f32 t11 = t9 - v10;
                f32 t12 = v5 - t9;
                f32 t13 = t10 / t11;
                f32 t14 = __builtin_elementwise_fma(t13, t12, t10);
                f32 t15 = 0.0f - t14;
                f32 t16 = (t15 >= 0.0f) ? 0.0f : t14;
                f32 t17 = t16 - t10;
                f32 t18 = (t17 >= 0.0f) ? t10 : t16;
                if (!(v1 > t18)) {
                    return 0x1;
                } else {
                    f32 v14 = At<f32>(a3, 0x54);
                    At<u8>(a3, 0x84) = 0x0;
                    At<f32>(a3, 0x58) = v14;
                    return 0x0;
                }
            }
        } else {
            if (!(v1 < 0.0f)) {
                return 0x1;
            } else {
                u64 v15 = At<u64>(a1, 0x40);
                u32 v16 = (u32)At<u16>((void*)v15, 0x16);
                u64 t19 = (u64)(v15 + (u64)v16);
                u32 t20 = (u32)((v0 >> 21) & 0x7);
                u64 t21 = (u64)&((u64*)(t19))[(u64)(u32)t20];
                u64 v17 = At<u64>((void*)t21, 0x30);
                if (v17 == 0) {
                    return 0x0;
                } else {
                    u32 t22 = (u32)(v0 & 0x3Fu);
                    u32 t23 = (u32)((v0 >> 6) & 0x3FF);
                    f32 v18 = At<f32>(a3, 0x10);
                    u64 t24 = (u64)&((u64*)(v17))[(u64)(u32)t22];
                    u64 v19 = At<u64>((void*)t24, 0x0);
                    u64 t25 = (u64)(v19 + ((u64)(u32)t23 << 3));
                    u64 v20 = At<u64>(a2, 0x8);
                    f32 v21 = self->mUnk40;
                    f32 v22 = self->mUnk44;
                    f32 v23 = At<f32>((void*)t25, 0x20);
                    u64 v24 = (u64)(s16)At<u16>((void*)v20, 0x86);
                    u64 t26 = (u64)(v20 + v24);
                    u64 v25 = (u64)(s32)At<u32>(a2, 0x4);
                    u64 t27 = (u64)(t26 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xCu);
                    f32 v26 = At<f32>((void*)t27, 0x4);
                    f32 t28 = __builtin_elementwise_fma(-v26, v22, v23);
                    f32 t29 = -(v21 * v26);
                    f32 t30 = 0.0f - t29;
                    f32 t31 = t28 - v23;
                    f32 t32 = v18 - t28;
                    f32 t33 = t30 / t31;
                    f32 t34 = __builtin_elementwise_fma(t33, t32, 0.0f);
                    f32 t35 = t29 - t34;
                    f32 t36 = (t35 >= 0.0f) ? t29 : t34;
                    f32 t37 = (t36 >= 0.0f) ? 0.0f : t36;
                    if (v1 < t37) {
                        f32 v27 = At<f32>(a3, 0x54);
                        At<u8>(a3, 0x84) = 0x0;
                        At<f32>(a3, 0x58) = v27;
                        return 0x0;
                    } else {
                        return 0x1;
                    }
                }
            }
        }
    }
}
