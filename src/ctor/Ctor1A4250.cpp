// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1A4250 {
    u64 mUnk00;  // 0x00
};

void* Init1A4250(Obj1A4250* self, u8* a1, u8* a2, u8* a3);

// 0x71001A4250
void* Init1A4250(Obj1A4250* self, u8* a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a1, 0x0);
    f32 v1 = At<f32>(a3, 0x0);
    f32 v2 = At<f32>(a3, 0x4);
    u64 v3 = self->mUnk00;
    f32 v4 = At<f32>((void*)v0, 0x60);
    f32 v5 = At<f32>((void*)v0, 0x64);
    f32 v6 = At<f32>((void*)v0, 0x68);
    f32 t0 = v2 - v5;
    f32 t1 = v1 - v4;
    f32 v7 = At<f32>(a3, 0x8);
    f32 v8 = At<f32>((void*)v0, 0x4C);
    f32 v9 = At<f32>((void*)v0, 0x50);
    f32 t2 = t0 * v9;
    f32 v10 = At<f32>((void*)v3, 0x4C);
    f32 v11 = At<f32>((void*)v3, 0x50);
    f32 t3 = v7 - v6;
    f32 t4 = __builtin_elementwise_fma(t1, v8, t2);
    f32 v12 = At<f32>((void*)v0, 0x54);
    f32 v13 = At<f32>((void*)v3, 0x68);
    f32 t5 = __builtin_elementwise_fma(t3, v12, t4);
    f32 t6 = v7 - v13;
    f32 v14 = At<f32>((void*)v3, 0x60);
    f32 v15 = At<f32>((void*)v3, 0x64);
    f32 t7 = v2 - v15;
    f32 t8 = v1 - v14;
    f32 t9 = t7 * v11;
    f32 v16 = At<f32>((void*)v3, 0x54);
    f32 t10 = __builtin_elementwise_fma(t8, v10, t9);
    f32 t11 = __builtin_elementwise_fma(t6, v16, t10);
    f32 m1;
    f32 m0;
    f32 m3;
    f32 m4;
    u64 m9;
    if (!(t5 < t11)) {
        m1 = v2;
        m0 = v1;
        m3 = v7;
        m4 = t5;
        m9 = v0;
    } else {
        self->mUnk00 = v0;
        At<u64>(a1, 0x0) = v3;
        f32 v17 = At<f32>(a3, 0x0);
        f32 v18 = At<f32>(a3, 0x4);
        f32 v19 = At<f32>(a3, 0x8);
        f32 v20 = At<f32>((void*)v3, 0x60);
        f32 v21 = At<f32>((void*)v3, 0x64);
        f32 t12 = v18 - v21;
        f32 v22 = At<f32>((void*)v3, 0x68);
        f32 v23 = At<f32>((void*)v3, 0x4C);
        f32 v24 = At<f32>((void*)v3, 0x50);
        f32 v25 = At<f32>((void*)v3, 0x54);
        f32 t13 = v17 - v20;
        f32 t14 = v19 - v22;
        [[gnu::nodebug]] f32 t15 = t12 * v24;
        f32 t16 = __builtin_elementwise_fma(t13, v23, t15);
        f32 t17 = __builtin_elementwise_fma(t14, v25, t16);
        m1 = v18;
        m0 = v17;
        m3 = v19;
        m4 = t17;
        m9 = v3;
    }
    u64 v26 = At<u64>(a2, 0x0);
    f32 v27 = At<f32>((void*)v26, 0x60);
    f32 v28 = At<f32>((void*)v26, 0x64);
    f32 t18 = m1 - v28;
    f32 t19 = m0 - v27;
    f32 v29 = At<f32>((void*)v26, 0x68);
    f32 t20 = m3 - v29;
    f32 v30 = At<f32>((void*)v26, 0x4C);
    f32 v31 = At<f32>((void*)v26, 0x50);
    [[gnu::nodebug]] f32 t21 = t18 * v31;
    f32 v32 = At<f32>((void*)v26, 0x54);
    f32 t22 = __builtin_elementwise_fma(t19, v30, t21);
    f32 t23 = __builtin_elementwise_fma(t20, v32, t22);
    void* m20;
    f32 m11;
    f32 m12;
    f32 m14;
    f32 m15;
    if (!(t23 < m4)) {
        m20 = self;
        m11 = t23;
        m12 = v32;
        m14 = t20;
        m15 = m4;
    } else {
        At<u64>(a2, 0x0) = m9;
        f32 v33 = At<f32>(a3, 0x0);
        f32 v34 = At<f32>(a3, 0x4);
        f32 v35 = At<f32>((void*)v26, 0x60);
        f32 v36 = At<f32>((void*)v26, 0x64);
        f32 t24 = v34 - v36;
        f32 v37 = At<f32>(a3, 0x8);
        f32 v38 = At<f32>((void*)v26, 0x68);
        u64 v39 = self->mUnk00;
        f32 v40 = At<f32>((void*)v26, 0x4C);
        f32 v41 = At<f32>((void*)v26, 0x50);
        f32 t25 = v33 - v35;
        f32 t26 = v37 - v38;
        [[gnu::nodebug]] f32 t27 = t24 * v41;
        f32 v42 = At<f32>((void*)v26, 0x54);
        f32 t28 = __builtin_elementwise_fma(t25, v40, t27);
        f32 t29 = __builtin_elementwise_fma(t26, v42, t28);
        f32 v43 = At<f32>((void*)v39, 0x60);
        f32 v44 = At<f32>((void*)v39, 0x64);
        f32 t30 = v34 - v44;
        f32 t31 = v33 - v43;
        f32 v45 = At<f32>((void*)v39, 0x68);
        f32 t32 = v37 - v45;
        f32 v46 = At<f32>((void*)v39, 0x4C);
        f32 v47 = At<f32>((void*)v39, 0x50);
        [[gnu::nodebug]] f32 t33 = t30 * v47;
        [[gnu::nodebug]] f32 t34 = __builtin_elementwise_fma(t31, v46, t33);
        f32 v48 = At<f32>((void*)v39, 0x54);
        [[gnu::nodebug]] f32 t35 = __builtin_elementwise_fma(t32, v48, t34);
        void* m10;
        if (!(t29 < t35)) {
            m10 = a1;
        } else {
            At<u64>(a1, 0x0) = v39;
            m10 = self;
        }
        At<u64>((void*)m10, 0x0) = v26;
        m20 = m10;
        m11 = t31;
        m12 = v48;
        m14 = t29;
        m15 = t32;
    }
    return m20;
}
