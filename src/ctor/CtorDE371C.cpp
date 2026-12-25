// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_Lerp4(u64, u64, f32, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");

struct ObjDE371C {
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

u32 InitDE371C(ObjDE371C* self, u8* a1, u64 a2, u8* a3);

// 0x7100DE371C
u32 InitDE371C(ObjDE371C* self, u8* a1, u64 a2, u8* a3) {
    u32 v0 = self->mUnk48;
    u64 t0 = (u64)(((u64)v0 >> 26) & 0x7);
    u32 v1 = At<u32>(a1, 0x64);
    u32 v2 = (u32)At<u8>(a1, 0x60);
    u64 t1 = (u64)((u64)v0 & 0x7FFull);
    u64 t2 = (u64)((u64)(u64)a1 + (t0 << 3));
    u64 v3 = At<u64>((void*)t2, 0x18);
    u32 m0;
    if ((v1 == 0x0u) ? v2 == 0x0u : 1) {
        m0 = v1;
    } else {
        u64 t3 = (u64)&((f32*)(v3))[t1];
        At<u32>((void*)t3, 0x0) = 0x0;
        u32 v4 = At<u32>(a1, 0x64);
        m0 = v4;
    }
    u32 v5 = self->mUnk4C;
    u32 t4 = (u32)(v5 - 0x1u);
    u32 v6 = (u32)self->mUnk54;
    u32 m4;
    if (v6 != 0) {
        u32 m1;
        if ((s32)t4 > (s32)m0) {
            m1 = m0;
        } else {
            u32 v7 = self->mUnk50;
            u32 t5 = (u32)(m0 - v7);
            u32 t6 = (u32)(t4 - v7);
            u32 t7 = (u32)(t6 == 0 ? 0 : ((s32)t5 == (u32)1 << 31 && (s32)t6 == -1) ? (s32)t5 : (s32)t5 / (s32)t6);
            u32 t8 = (u32)(t5 - t7 * t6);
            u32 t9 = (u32)(t8 + v7);
            m1 = t9;
        }
        m4 = m1;
    } else {
        u32 t10 = (u32)(((s32)m0 < (s32)t4) ? m0 : t4);
        m4 = t10;
    }
    f32 t11 = (f32)(s32)m4;
    u64 v8 = self->mUnk30;
    u64 t12 = (u64)&((f32*)(v3))[t1];
    u32 v9 = At<u32>((void*)t12, 0x0);
    u64 t13 = (u64)&((f32*)(v8))[(u64)(s32)v9];
    f32 v10 = At<f32>(a1, 0x58);
    u32 v11 = self->mUnk18;
    u32 t14 = (u32)(v11 - 0x1u);
    f32 t15 = v10 + t11;
    f32 v12 = At<f32>((void*)t13, 0x0);
    if ((v9 == t14) ? t15 >= v12 : 0) {
        u64 v13 = self->mUnk20;
        u64 t16 = (u64)(s32)v9;
        u64 t17 = (u64)&((Stride<16>*)(v13))[t16];
        u64 v14 = At<u64>((void*)t17, 0x0);
        u64 v15 = At<u64>((void*)t17, 0x8);
        At<u64>(a3, 0x0) = v14;
        At<u64>(a3, 0x8) = v15;
    } else {
        if (!(t15 < v12)) {
            u64 v16 = self->mUnk40;
            u64 t18 = (u64)&((f32*)(v16))[(u64)(s32)v9];
            f32 v17 = At<f32>((void*)t13, 0x4);
            if (!(t15 > v17)) {
                f32 v18 = At<f32>((void*)t13, 0x0);
                f32 t19 = t15 - v18;
                f32 v19 = At<f32>((void*)t18, 0x0);
                u64 v20 = self->mUnk20;
                u64 t20 = (u64)&((Stride<16>*)(v20))[(u64)(s32)v9];
                u64 t21 = (u64)(t20 + 0x10ull);
                f32 t22 = t19 * v19;
                Floats4f r0 = Fn_Lerp4(t20, t21, t22, v19);
                At<f32>(a3, 0x0) = r0.f0;
                At<f32>(a3, 0x4) = r0.f1;
                At<f32>(a3, 0x8) = r0.f2;
                At<f32>(a3, 0xC) = r0.f3;
            } else {
                u32 t23 = (u32)(v9 + 0x1u);
                u64 t24 = (u64)&((f32*)(v3))[t1];
                At<u32>((void*)t24, 0x0) = t23;
                if (t23 != t14) {
                    u64 t25 = (u64)(t18 + 0x4ull);
                    f32 v21 = At<f32>((void*)t13, 0x4);
                    f32 t26 = t15 - v21;
                    f32 v22 = At<f32>((void*)t25, 0x0);
                    u64 v23 = self->mUnk20;
                    u64 t27 = (u64)&((Stride<16>*)(v23))[(u64)(s32)t23];
                    u64 t28 = (u64)(t27 + 0x10ull);
                    f32 t29 = t26 * v22;
                    Floats4f r1 = Fn_Lerp4(t27, t28, t29, v22);
                    At<f32>(a3, 0x0) = r1.f0;
                    At<f32>(a3, 0x4) = r1.f1;
                    At<f32>(a3, 0x8) = r1.f2;
                    At<f32>(a3, 0xC) = r1.f3;
                } else {
                    u64 v24 = self->mUnk20;
                    u64 v25 = (u64)(s32)self->mUnk18;
                    u64 t30 = (u64)&((Stride<16>*)(v24))[v25];
                    u64 v26 = At<u64>((void*)t30, -0x10);
                    u64 v27 = At<u64>((void*)t30, -0x8);
                    At<u64>(a3, 0x0) = v26;
                    At<u64>(a3, 0x8) = v27;
                }
            }
        } else {
            if (v9 == 0) {
                u64 v28 = self->mUnk20;
                u64 v29 = At<u64>((void*)v28, 0x0);
                u64 v30 = At<u64>((void*)v28, 0x8);
                At<u64>(a3, 0x0) = v29;
                At<u64>(a3, 0x8) = v30;
            } else {
                u64 t31 = (u64)&((f32*)(v3))[t1];
                At<u32>((void*)t31, 0x0) = 0x0;
                u64 v31 = self->mUnk30;
                f32 v32 = At<f32>((void*)v31, 0x0);
                if (!(t15 < v32)) {
                    f32 v33 = At<f32>((void*)v31, 0x4);
                    u64 v34 = self->mUnk40;
                    f32 l0 = v33;
                    u64 l1 = 0x0;
                    u64 l2 = v31;
                    u64 l3 = v34;
                    for (;;) {
                        if (!(t15 > l0)) {
                            break;
                        } else {
                            u32 t32 = (u32)((u32)l1 + 0x1u);
                            u64 t33 = (u64)&((f32*)(v3))[t1];
                            At<u32>((void*)t33, 0x0) = t32;
                            f32 v35 = At<f32>((void*)l2, 0x8);
                            f32 nl0 = v35;
                            u64 nl1 = (u64)t32;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                    }
                    f32 v36 = At<f32>((void*)l2, 0x0);
                    f32 t34 = t15 - v36;
                    f32 v37 = At<f32>((void*)l3, 0x0);
                    u64 v38 = self->mUnk20;
                    u64 t35 = (u64)&((Stride<16>*)(v38))[(u64)(s32)(u32)l1];
                    u64 t36 = (u64)(t35 + 0x10ull);
                    f32 t37 = t34 * v37;
                    Floats4f r2 = Fn_Lerp4(t35, t36, t37, v37);
                    At<f32>(a3, 0x0) = r2.f0;
                    At<f32>(a3, 0x4) = r2.f1;
                    At<f32>(a3, 0x8) = r2.f2;
                    At<f32>(a3, 0xC) = r2.f3;
                } else {
                    u64 v39 = self->mUnk20;
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v39, 0x8);
                    At<u64>(a3, 0x0) = v40;
                    At<u64>(a3, 0x8) = v41;
                }
            }
        }
    }
    return 0x1;
}
