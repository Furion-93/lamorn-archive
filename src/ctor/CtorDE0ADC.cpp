// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDE0ADC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

u32 InitDE0ADC(ObjDE0ADC* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2);

// 0x7100DE0ADC
u32 InitDE0ADC(ObjDE0ADC* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2) {
    u32 v0 = self->mUnk48;
    u64 t0 = (u64)(((u64)v0 >> 26) & 0x7);
    u32 v1 = At<u32>(a1, 0x64);
    u64 t1 = (u64)((u64)v0 & 0x7FFull);
    u64 t2 = (u64)((u64)(u64)a1 + (t0 << 3));
    u64 v2 = At<u64>((void*)t2, 0x18);
    u32 m1;
    if (v1 == 0) {
        u32 v3 = (u32)At<u8>(a1, 0x60);
        u32 m0;
        if (v3 == 0) {
            m0 = v3;
        } else {
            u64 t3 = (u64)&((f32*)(v2))[t1];
            At<u32>((void*)t3, 0x0) = 0x0;
            u32 v4 = At<u32>(a1, 0x64);
            m0 = v4;
        }
        m1 = m0;
    } else {
        m1 = v1;
    }
    u32 v5 = self->mUnk4C;
    u32 t4 = (u32)(v5 - 0x1u);
    u32 v6 = (u32)self->mUnk54;
    u32 m5;
    if (v6 != 0) {
        u32 m2;
        if ((s32)t4 > (s32)m1) {
            m2 = m1;
        } else {
            u32 v7 = self->mUnk50;
            u32 t5 = (u32)(m1 - v7);
            u32 t6 = (u32)(t4 - v7);
            u32 t7 = (u32)(t6 == 0 ? 0 : ((s32)t5 == (u32)1 << 31 && (s32)t6 == -1) ? (s32)t5 : (s32)t5 / (s32)t6);
            u32 t8 = (u32)(t5 - t7 * t6);
            u32 t9 = (u32)(t8 + v7);
            m2 = t9;
        }
        m5 = m2;
    } else {
        u32 t10 = (u32)(((s32)m1 < (s32)t4) ? m1 : t4);
        m5 = t10;
    }
    f32 t11 = (f32)(s32)m5;
    u64 v8 = self->mUnk30;
    u64 t12 = (u64)&((f32*)(v2))[t1];
    u32 v9 = At<u32>((void*)t12, 0x0);
    u64 t13 = (u64)&((f32*)(v8))[(u64)(s32)v9];
    f32 v10 = At<f32>(a1, 0x58);
    u32 v11 = self->mUnk18;
    u32 t14 = (u32)(v11 - 0x1u);
    f32 t15 = v10 + t11;
    f32 v12 = At<f32>((void*)t13, 0x0);
    f32 m45;
    f32 m46;
    f32 m47;
    if ((v9 == t14) ? t15 >= v12 : 0) {
        u64 v13 = self->mUnk20;
        u64 t16 = (u64)(s32)v9;
        u64 t17 = (u64)&((f32*)(v13))[t16];
        f32 v14 = At<f32>((void*)t17, 0x0);
        m45 = v14;
        m46 = v12;
        m47 = f2;
    } else {
        f32 m37;
        f32 m38;
        f32 m39;
        if (t15 < v12) {
            f32 m15;
            f32 m16;
            f32 m17;
            if (v9 != 0) {
                u64 t18 = (u64)&((f32*)(v2))[t1];
                At<u32>((void*)t18, 0x0) = 0x0;
                u64 v15 = self->mUnk30;
                f32 v16 = At<f32>((void*)v15, 0x0);
                f32 m8;
                f32 m9;
                f32 m10;
                if (t15 < v16) {
                    u64 v17 = self->mUnk20;
                    f32 v18 = At<f32>((void*)v17, 0x0);
                    m8 = v18;
                    m9 = v16;
                    m10 = f2;
                } else {
                    f32 v19 = At<f32>((void*)v15, 0x4);
                    u64 v20 = self->mUnk40;
                    f32 l0 = v19;
                    u64 l1 = 0x0;
                    u64 l2 = v15;
                    u64 l3 = v20;
                    for (;;) {
                        if (!(t15 > l0)) {
                            break;
                        } else {
                            u32 t19 = (u32)((u32)l1 + 0x1u);
                            u64 t20 = (u64)&((f32*)(v2))[t1];
                            At<u32>((void*)t20, 0x0) = t19;
                            f32 v21 = At<f32>((void*)l2, 0x8);
                            f32 nl0 = v21;
                            u64 nl1 = (u64)t19;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                    }
                    f32 v22 = At<f32>((void*)l2, 0x0);
                    f32 t21 = t15 - v22;
                    u64 v23 = self->mUnk20;
                    f32 v24 = At<f32>((void*)l3, 0x0);
                    u64 t22 = (u64)&((f32*)(v23))[(u64)(s32)(u32)l1];
                    [[gnu::nodebug]] f32 t23 = t21 * v24;
                    f32 v25 = At<f32>((void*)t22, 0x0);
                    f32 v26 = At<f32>((void*)t22, 0x4);
                    f32 t24 = v26 - v25;
                    f32 t25 = __builtin_elementwise_fma(t24, t23, v25);
                    m8 = t25;
                    m9 = v25;
                    m10 = t24;
                }
                m15 = m8;
                m16 = m9;
                m17 = m10;
            } else {
                u64 v27 = self->mUnk20;
                f32 v28 = At<f32>((void*)v27, 0x0);
                m15 = v28;
                m16 = v12;
                m17 = f2;
            }
            m37 = m15;
            m38 = m16;
            m39 = m17;
        } else {
            u64 v29 = self->mUnk40;
            u64 t26 = (u64)&((f32*)(v29))[(u64)(s32)v9];
            f32 v30 = At<f32>((void*)t13, 0x4);
            f32 m29;
            f32 m30;
            f32 m31;
            if (t15 > v30) {
                u32 t27 = (u32)(v9 + 0x1u);
                u64 t28 = (u64)&((f32*)(v2))[t1];
                At<u32>((void*)t28, 0x0) = t27;
                f32 m22;
                f32 m23;
                f32 m24;
                if (t27 != t14) {
                    u64 t29 = (u64)(t26 + 0x4ull);
                    f32 v31 = At<f32>((void*)t13, 0x4);
                    f32 t30 = t15 - v31;
                    u64 v32 = self->mUnk20;
                    f32 v33 = At<f32>((void*)t29, 0x0);
                    u64 t31 = (u64)&((f32*)(v32))[(u64)(s32)t27];
                    [[gnu::nodebug]] f32 t32 = t30 * v33;
                    f32 v34 = At<f32>((void*)t31, 0x0);
                    f32 v35 = At<f32>((void*)t31, 0x4);
                    f32 t33 = v35 - v34;
                    f32 t34 = __builtin_elementwise_fma(t33, t32, v34);
                    m22 = t34;
                    m23 = v34;
                    m24 = t33;
                } else {
                    u64 v36 = self->mUnk20;
                    u64 v37 = (u64)(s32)self->mUnk18;
                    u64 t35 = (u64)&((f32*)(v36))[v37];
                    f32 v38 = At<f32>((void*)t35, -0x4);
                    m22 = v38;
                    m23 = v30;
                    m24 = f2;
                }
                m29 = m22;
                m30 = m23;
                m31 = m24;
            } else {
                f32 v39 = At<f32>((void*)t13, 0x0);
                f32 t36 = t15 - v39;
                u64 v40 = self->mUnk20;
                f32 v41 = At<f32>((void*)t26, 0x0);
                u64 t37 = (u64)&((f32*)(v40))[(u64)(s32)v9];
                [[gnu::nodebug]] f32 t38 = t36 * v41;
                f32 v42 = At<f32>((void*)t37, 0x0);
                f32 v43 = At<f32>((void*)t37, 0x4);
                f32 t39 = v43 - v42;
                f32 t40 = __builtin_elementwise_fma(t39, t38, v42);
                m29 = t40;
                m30 = v42;
                m31 = t39;
            }
            m37 = m29;
            m38 = m30;
            m39 = m31;
        }
        m45 = m37;
        m46 = m38;
        m47 = m39;
    }
    At<f32>(a3, 0x0) = m45;
    return 0x1;
}
