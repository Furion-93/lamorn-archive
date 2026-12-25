// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE16658 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u32 InitE16658(ObjE16658* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E16658
u32 InitE16658(ObjE16658* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)(((u64)v0 >> 26) & 0x7);
    u64 t1 = (u64)&((u64*)(a1 + 0x18))[t0];
    u64 v1 = At<u64>((void*)t1, 0x0);
    if (v1 == 0) {
        return 0x0;
    } else {
        u32 v2 = self->mUnk1C;
        u64 t2 = (u64)(((u64)v2 >> 26) & 0x7);
        u64 t3 = (u64)&((u64*)(a1 + 0x18))[t2];
        u64 v3 = At<u64>((void*)t3, 0x0);
        if (v3 == 0) {
            return 0x0;
        } else {
            u64 t4 = (u64)((u64)v0 & 0x7FFull);
            u64 t5 = (u64)&((f32*)(v1))[t4];
            u64 t6 = (u64)((u64)v2 & 0x7FFull);
            u32 v4 = (u32)At<u8>(a1, 0x61);
            u64 t7 = (u64)&((f32*)(v3))[t6];
            u32 v5 = (u32)At<u8>(a1, 0x60);
            u32 t8 = (u32)((((u32)a2 == 0x0u) ? v5 != 0x0u : 0) ? 1 : 0);
            if (v4 == 0) {
                f32 v6 = At<f32>((void*)t5, 0x0);
                f32 v7 = At<f32>((void*)t7, 0x0);
                if (!(v6 == v7)) {
                    f32 m0;
                    f32 m1;
                    f32 m2;
                    f32 m3;
                    if (((t8 >> 0) & 1) != 0) {
                        m0 = 0.0f;
                        m1 = 0.0f;
                        m2 = 0.0f;
                        m3 = f3;
                    } else {
                        f32 v8 = At<f32>((void*)t5, 0x0);
                        f32 v9 = At<f32>((void*)t5, 0x4);
                        f32 v10 = At<f32>((void*)t7, 0x0);
                        f32 v11 = At<f32>((void*)t7, 0x4);
                        f32 t9 = v9 - v11;
                        f32 v12 = At<f32>((void*)t7, 0x8);
                        f32 t10 = v8 - v10;
                        f32 v13 = At<f32>((void*)t5, 0x8);
                        f32 t11 = v13 - v12;
                        m0 = t10;
                        m1 = t9;
                        m2 = t11;
                        m3 = v12;
                    }
                    At<f32>(a3, 0x0) = m0;
                    At<f32>(a3, 0x4) = m1;
                    At<f32>(a3, 0x8) = m2;
                    u64 v14 = At<u64>((void*)t5, 0x0);
                    u32 v15 = At<u32>((void*)t5, 0x8);
                    At<u32>((void*)t7, 0x8) = v15;
                    At<u64>((void*)t7, 0x0) = v14;
                    return 0x1;
                } else {
                    f32 v16 = At<f32>((void*)t5, 0x4);
                    f32 v17 = At<f32>((void*)t7, 0x4);
                    if (!(v16 == v17)) {
                        f32 m4;
                        f32 m5;
                        f32 m6;
                        f32 m7;
                        if (((t8 >> 0) & 1) != 0) {
                            m4 = 0.0f;
                            m5 = 0.0f;
                            m6 = 0.0f;
                            m7 = f3;
                        } else {
                            f32 v18 = At<f32>((void*)t5, 0x0);
                            f32 v19 = At<f32>((void*)t5, 0x4);
                            f32 v20 = At<f32>((void*)t7, 0x0);
                            f32 v21 = At<f32>((void*)t7, 0x4);
                            f32 t12 = v19 - v21;
                            f32 v22 = At<f32>((void*)t7, 0x8);
                            f32 t13 = v18 - v20;
                            f32 v23 = At<f32>((void*)t5, 0x8);
                            f32 t14 = v23 - v22;
                            m4 = t13;
                            m5 = t12;
                            m6 = t14;
                            m7 = v22;
                        }
                        At<f32>(a3, 0x0) = m4;
                        At<f32>(a3, 0x4) = m5;
                        At<f32>(a3, 0x8) = m6;
                        u64 v24 = At<u64>((void*)t5, 0x0);
                        u32 v25 = At<u32>((void*)t5, 0x8);
                        At<u32>((void*)t7, 0x8) = v25;
                        At<u64>((void*)t7, 0x0) = v24;
                        return 0x1;
                    } else {
                        f32 v26 = At<f32>((void*)t5, 0x8);
                        f32 v27 = At<f32>((void*)t7, 0x8);
                        if (!(v26 == v27)) {
                            f32 m8;
                            f32 m9;
                            f32 m10;
                            f32 m11;
                            if (((t8 >> 0) & 1) != 0) {
                                m8 = 0.0f;
                                m9 = 0.0f;
                                m10 = 0.0f;
                                m11 = f3;
                            } else {
                                f32 v28 = At<f32>((void*)t5, 0x0);
                                f32 v29 = At<f32>((void*)t5, 0x4);
                                f32 v30 = At<f32>((void*)t7, 0x0);
                                f32 v31 = At<f32>((void*)t7, 0x4);
                                f32 t15 = v29 - v31;
                                f32 v32 = At<f32>((void*)t7, 0x8);
                                f32 t16 = v28 - v30;
                                f32 v33 = At<f32>((void*)t5, 0x8);
                                f32 t17 = v33 - v32;
                                m8 = t16;
                                m9 = t15;
                                m10 = t17;
                                m11 = v32;
                            }
                            At<f32>(a3, 0x0) = m8;
                            At<f32>(a3, 0x4) = m9;
                            At<f32>(a3, 0x8) = m10;
                            u64 v34 = At<u64>((void*)t5, 0x0);
                            u32 v35 = At<u32>((void*)t5, 0x8);
                            At<u32>((void*)t7, 0x8) = v35;
                            At<u64>((void*)t7, 0x0) = v34;
                            return 0x1;
                        } else {
                            return 0x0;
                        }
                    }
                }
            } else {
                f32 m12;
                f32 m13;
                f32 m14;
                f32 m15;
                if (((t8 >> 0) & 1) != 0) {
                    m12 = 0.0f;
                    m13 = 0.0f;
                    m14 = 0.0f;
                    m15 = f3;
                } else {
                    f32 v36 = At<f32>((void*)t5, 0x0);
                    f32 v37 = At<f32>((void*)t5, 0x4);
                    f32 v38 = At<f32>((void*)t7, 0x0);
                    f32 v39 = At<f32>((void*)t7, 0x4);
                    f32 t18 = v37 - v39;
                    f32 v40 = At<f32>((void*)t7, 0x8);
                    f32 t19 = v36 - v38;
                    f32 v41 = At<f32>((void*)t5, 0x8);
                    f32 t20 = v41 - v40;
                    m12 = t19;
                    m13 = t18;
                    m14 = t20;
                    m15 = v40;
                }
                At<f32>(a3, 0x0) = m12;
                At<f32>(a3, 0x4) = m13;
                At<f32>(a3, 0x8) = m14;
                u64 v42 = At<u64>((void*)t5, 0x0);
                u32 v43 = At<u32>((void*)t5, 0x8);
                At<u32>((void*)t7, 0x8) = v43;
                At<u64>((void*)t7, 0x0) = v42;
                return 0x1;
            }
        }
    }
}
