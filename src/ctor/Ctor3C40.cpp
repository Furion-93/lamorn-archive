// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj3C40 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
};

void* Init3C40(Obj3C40* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100003C40
void* Init3C40(Obj3C40* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 v0 = At<f32>(a1, 0x38);
    void* m6;
    f32 m0;
    f32 m1;
    f32 m2;
    if (v0 < 1.1920928955078125e-07f) {
        m6 = self;
        m0 = v0;
        m1 = f2;
        m2 = f3;
    } else {
        u64 v1 = At<u64>(a1, 0x30);
        f32 v2 = self->mUnk00;
        f32 v3 = At<f32>((void*)v1, 0x28);
        f32 v4 = self->mUnk08;
        f32 v5 = self->mUnk0C;
        f32 t0 = __builtin_elementwise_fma(v3, v0, v2);
        self->mUnk00 = t0;
        u64 v6 = At<u64>(a1, 0x30);
        u64 v7 = At<u64>((void*)v6, 0x20);
        f32 v8 = At<f32>((void*)v7, 0x0);
        f32 v9 = At<f32>((void*)v7, 0x4);
        f32 t1 = v0 * v9;
        f32 v10 = At<f32>((void*)v7, 0x8);
        f32 v11 = At<f32>((void*)v7, 0xC);
        f32 t2 = v0 * v11;
        f32 t3 = v0 * v8;
        f32 t4 = v0 * v10;
        f32 t5 = t1 + v5;
        f32 t6 = t3 + v4;
        f32 v12 = self->mUnk10;
        f32 v13 = self->mUnk14;
        f32 t7 = t2 + v13;
        f32 t8 = t4 + v12;
        self->mUnk08 = t6;
        self->mUnk0C = t5;
        f32 v14 = self->mUnk18;
        f32 v15 = self->mUnk1C;
        self->mUnk10 = t8;
        self->mUnk14 = t7;
        u64 v16 = At<u64>((void*)v6, 0x20);
        f32 v17 = At<f32>((void*)v16, 0x10);
        f32 v18 = At<f32>((void*)v16, 0x14);
        f32 v19 = At<f32>((void*)v16, 0x18);
        f32 v20 = At<f32>((void*)v16, 0x1C);
        f32 t9 = v0 * v18;
        f32 t10 = v0 * v20;
        f32 t11 = v0 * v17;
        f32 t12 = v0 * v19;
        f32 t13 = t9 + v15;
        f32 t14 = t11 + v14;
        self->mUnk18 = t14;
        self->mUnk1C = t13;
        f32 v21 = self->mUnk20;
        f32 v22 = self->mUnk24;
        f32 t15 = t12 + v21;
        f32 t16 = t10 + v22;
        f32 v23 = self->mUnk28;
        f32 v24 = self->mUnk2C;
        self->mUnk20 = t15;
        self->mUnk24 = t16;
        u64 v25 = At<u64>((void*)v6, 0x20);
        f32 v26 = At<f32>((void*)v25, 0x20);
        f32 v27 = At<f32>((void*)v25, 0x24);
        f32 t17 = v0 * v27;
        f32 v28 = At<f32>((void*)v25, 0x28);
        f32 v29 = At<f32>((void*)v25, 0x2C);
        f32 t18 = v0 * v29;
        f32 t19 = v0 * v26;
        f32 t20 = v0 * v28;
        f32 t21 = t17 + v24;
        f32 t22 = t19 + v23;
        f32 v30 = self->mUnk30;
        f32 v31 = self->mUnk34;
        f32 t23 = t18 + v31;
        f32 t24 = t20 + v30;
        self->mUnk28 = t22;
        self->mUnk2C = t21;
        f32 v32 = self->mUnk38;
        f32 v33 = self->mUnk3C;
        self->mUnk30 = t24;
        self->mUnk34 = t23;
        u64 v34 = At<u64>((void*)v6, 0x20);
        f32 v35 = At<f32>((void*)v34, 0x30);
        f32 v36 = At<f32>((void*)v34, 0x34);
        f32 v37 = At<f32>((void*)v34, 0x38);
        f32 v38 = At<f32>((void*)v34, 0x3C);
        f32 t25 = v0 * v36;
        f32 t26 = v0 * v38;
        f32 t27 = v0 * v35;
        f32 t28 = v0 * v37;
        f32 t29 = t25 + v33;
        f32 t30 = t27 + v32;
        self->mUnk38 = t30;
        self->mUnk3C = t29;
        f32 v39 = self->mUnk40;
        f32 v40 = self->mUnk44;
        f32 t31 = t28 + v39;
        f32 t32 = t26 + v40;
        self->mUnk40 = t31;
        self->mUnk44 = t32;
        u64 v41 = At<u64>((void*)v6, 0x20);
        f32 v42 = At<f32>((void*)v41, 0x40);
        f32 v43 = At<f32>((void*)v41, 0x44);
        f32 t33 = v0 * v43;
        f32 v44 = At<f32>((void*)v41, 0x48);
        f32 v45 = At<f32>((void*)v41, 0x4C);
        f32 t34 = v0 * v42;
        f32 t35 = v0 * v44;
        f32 t36 = v0 * v45;
        f32 v46 = self->mUnk48;
        f32 v47 = self->mUnk4C;
        f32 t37 = t33 + v47;
        f32 t38 = t34 + v46;
        f32 v48 = self->mUnk50;
        f32 v49 = self->mUnk54;
        f32 t39 = t36 + v49;
        f32 t40 = t35 + v48;
        self->mUnk48 = t38;
        self->mUnk4C = t37;
        self->mUnk50 = t40;
        self->mUnk54 = t39;
        m6 = self;
        m0 = t39;
        m1 = t37;
        m2 = t40;
    }
    return m6;
}
