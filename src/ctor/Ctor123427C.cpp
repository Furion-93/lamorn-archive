// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
bool Fn_Frame4D173C_HasLengthXZ(void*) __asm__("_ZNK11Frame4D173C11HasLengthXZEv");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj123427C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x103C];
    f32 mUnk1074;  // 0x1074
    u8 mPad1078[0xC];
    f32 mUnk1084;  // 0x1084
    u8 mPad1088[0xC];
    f32 mUnk1094;  // 0x1094
};

struct Ret123427C {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    f32 mUnk2C;  // 0x2C
};

Ret123427C Init123427C(Obj123427C* self);

// 0x710123427C
Ret123427C Init123427C(Obj123427C* self) {
    Ret123427C ret;
    u64 t0 = (u64)((u64)(u64)self + 0x106Cull);
    Fn_memcpy(&ret, t0, 0x30);
    bool r1 = Fn_Frame4D173C_HasLengthXZ(&ret);
    u64 m4;
    if (!r1) {
        u64 r2 = Fn_memcpy(&ret, (u64)(u64)G_71013C0168, 0x30);
        m4 = r2;
    } else {
        u64 r3 = Fn_71004D18A0(&ret);
        m4 = r3;
    }
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0xC40);
    f32 m12;
    if (v1 > 0x5u) {
        u64 v2 = self->mUnk20;
        f32 v3 = At<f32>((void*)v0, 0xDA8);
        f32 t1 = v3 * 0.0f;
        u64 v4 = At<u64>((void*)v2, 0x38);
        f32 v5 = At<f32>((void*)v4, 0x3C);
        f32 v6 = At<f32>((void*)v4, 0x40);
        f32 t2 = v3 + v6;
        f32 v7 = At<f32>((void*)v4, 0x44);
        f32 t3 = t1 + v5;
        f32 t4 = t1 + v7;
        ret.mUnk0C = t3;
        ret.mUnk1C = t2;
        m12 = t4;
    } else {
        f32 m6;
        switch (v1) {
        case 0:
        case 5:
            {
                u64 v8 = self->mUnk20;
                f32 v9 = At<f32>((void*)v0, 0xDA8);
                f32 t5 = v9 * 0.0f;
                u64 v10 = At<u64>((void*)v8, 0x38);
                f32 v11 = At<f32>((void*)v10, 0x3C);
                f32 v12 = At<f32>((void*)v10, 0x40);
                f32 t6 = v9 + v12;
                f32 v13 = At<f32>((void*)v10, 0x44);
                f32 t7 = t5 + v11;
                f32 t8 = t5 + v13;
                ret.mUnk0C = t7;
                ret.mUnk1C = t6;
                m6 = t8;
            }
            break;
        case 1:
            {
                u64 v14 = self->mUnk20;
                f32 v15 = At<f32>((void*)v0, 0xDA8);
                f32 t9 = v15 * 0.0f;
                u64 v16 = At<u64>((void*)v14, 0x38);
                f32 v17 = At<f32>((void*)v16, 0x44);
                f32 v18 = At<f32>((void*)v16, 0x3C);
                f32 v19 = At<f32>((void*)v16, 0x40);
                f32 t10 = v15 + v19;
                f32 t11 = t9 + v18;
                f32 t12 = t9 + v17;
                f32 t13 = v15 + t10;
                f32 t14 = t9 + t11;
                f32 t15 = t9 + t12;
                ret.mUnk0C = t14;
                ret.mUnk1C = t13;
                m6 = t15;
            }
            break;
        case 2:
            {
                u64 v20 = self->mUnk20;
                u64 v21 = At<u64>((void*)v20, 0x38);
                f32 v22 = At<f32>((void*)v21, 0x3C);
                ret.mUnk0C = v22;
                f32 v23 = At<f32>((void*)v21, 0x40);
                ret.mUnk1C = v23;
                f32 v24 = At<f32>((void*)v21, 0x44);
                m6 = v24;
            }
            break;
        case 4:
            {
                u64 v25 = self->mUnk20;
                f32 v26 = At<f32>((void*)v0, 0xDA8);
                f32 t16 = v26 * 0.0f;
                u64 v27 = At<u64>((void*)v25, 0x38);
                f32 v28 = self->mUnk1084;
                f32 v29 = self->mUnk1094;
                f32 t17 = v26 * v28;
                f32 v30 = At<f32>((void*)v27, 0x44);
                f32 v31 = At<f32>((void*)v27, 0x3C);
                f32 v32 = At<f32>((void*)v27, 0x40);
                f32 t18 = v26 + v32;
                f32 t19 = t16 + v31;
                f32 t20 = t16 + v30;
                f32 v33 = self->mUnk1074;
                f32 t21 = t18 - t17;
                f32 t22 = v26 * v33;
                f32 t23 = v26 * v29;
                f32 t24 = t19 - t22;
                f32 t25 = t20 - t23;
                ret.mUnk0C = t24;
                ret.mUnk1C = t21;
                m6 = t25;
            }
            break;
        case 3:
            {
                u64 v34 = self->mUnk20;
                f32 v35 = At<f32>((void*)v0, 0xDA8);
                f32 t26 = v35 * 0.0f;
                u64 v36 = At<u64>((void*)v34, 0x38);
                f32 v37 = self->mUnk1084;
                f32 v38 = self->mUnk1094;
                f32 t27 = v35 * v37;
                f32 v39 = At<f32>((void*)v36, 0x44);
                f32 v40 = At<f32>((void*)v36, 0x3C);
                f32 v41 = At<f32>((void*)v36, 0x40);
                f32 t28 = v35 + v41;
                f32 t29 = t26 + v40;
                f32 t30 = t26 + v39;
                f32 v42 = self->mUnk1074;
                f32 t31 = t28 + t27;
                f32 t32 = v35 * v42;
                f32 t33 = v35 * v38;
                f32 t34 = t29 + t32;
                f32 t35 = t30 + t33;
                ret.mUnk0C = t34;
                ret.mUnk1C = t31;
                m6 = t35;
            }
            break;
        }
        m12 = m6;
    }
    ret.mUnk2C = m12;
    return ret;
}
