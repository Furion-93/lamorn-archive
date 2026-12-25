// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE0E31C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

u32 InitE0E31C(ObjE0E31C* self, u64 a1, u64 a2, u8* a3);

// 0x7100E0E31C
u32 InitE0E31C(ObjE0E31C* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc1C[0x14];
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (loc1C + 0x0));
    u32 v3 = At<u32>(loc1C, 0x0);
    u32 v4 = (u32)self->mUnk30;
    u32 t0 = (u32)(((s32)v3 > (s32)0x1u) ? v3 : 0x0u + 1);
    u32 t1 = (u32)(t0 == 0 ? 0 : ((s32)(u32)a2 == (u32)1 << 31 && (s32)t0 == -1) ? (s32)(u32)a2 : (s32)(u32)a2 / (s32)t0);
    f32 t2 = (f32)(s32)t0;
    At<u32>(loc1C, 0x0) = t0;
    u32 t3 = (u32)(((s32)(u32)a2 < (s32)t0) ? (u32)a2 : t0);
    u32 t4 = (u32)((u32)a2 - t1 * t0);
    u64 v5 = self->mUnk28;
    u32 t5 = (u32)((v4 == 0x0u) ? t3 : t4);
    f32 t6 = (f32)(s32)t5;
    f32 t7 = t6 / t2;
    f32 v6 = At<f32>((void*)v5, 0x10);
    u32 m21;
    f32 m19;
    f32 m20;
    if (v6 > t7) {
        u64 v7 = At<u64>((void*)v5, 0x0);
        u64 v8 = At<u64>((void*)v5, 0x8);
        At<u64>(a3, 0x0) = v7;
        At<u64>(a3, 0x8) = v8;
        m21 = 0x1;
        m19 = t7;
        m20 = v6;
    } else {
        u64 v9 = (u64)(s32)self->mUnk20;
        u64 t8 = (u64)(v5 + (u64)(u64)((u8*)v9 - 0x1) * 0x14ull);
        f32 v10 = At<f32>((void*)t8, 0x10);
        u32 m14;
        f32 m12;
        f32 m13;
        if (v10 < t7) {
            u64 t9 = (u64)(v5 + (u64)(u64)((u8*)v9 - 0x1) * 0x14ull);
            u64 v11 = At<u64>((void*)t9, 0x0);
            u64 v12 = At<u64>((void*)t9, 0x8);
            At<u64>(a3, 0x0) = v11;
            At<u64>(a3, 0x8) = v12;
            m14 = 0x1;
            m12 = t7;
            m13 = v10;
        } else {
            u32 m8;
            f32 m6;
            f32 m7;
            if ((u32)(u64)(u64)(u8*)v9 - 0x1 == 0) {
                m8 = 0x0;
                m6 = t7;
                m7 = v10;
            } else {
                u64 t10 = (u64)((u64)(u64)((u8*)v9 - 0x1) + ((u64)(u64)((u8*)v9 - 0x1) << 2));
                u64 t11 = (u64)(t10 << 2);
                u32 m2;
                f32 m0;
                f32 m1;
                u64 l0 = (u64)(u64)(u8*)v5 + 0x14;
                u64 l1 = t11;
                for (;;) {
                    f32 v13 = At<f32>((void*)l0, -0x4);
                    if (!(v13 <= t7)) {
                        u64 t12 = (u64)(l1 - 0x14ull);
                        if (l1 != 0x14ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                            u64 nl1 = t12;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m2 = 0x0;
                            m0 = t7;
                            m1 = v13;
                            break;
                        }
                    } else {
                        f32 v14 = At<f32>((void*)l0, 0x10);
                        if (v14 >= t7) {
                            f32 t13 = t7 - v13;
                            f32 t14 = v14 - v13;
                            f32 v15 = At<f32>((void*)l0, 0x8);
                            f32 v16 = At<f32>((void*)l0, 0xC);
                            f32 t15 = t13 / t14;
                            f32 v17 = At<f32>((void*)l0, 0x0);
                            f32 v18 = At<f32>((void*)l0, 0x4);
                            f32 t16 = 1.0f - t15;
                            f32 t17 = t15 * v16;
                            f32 t18 = t15 * v17;
                            f32 v19 = At<f32>((void*)l0, -0x14);
                            f32 v20 = At<f32>((void*)l0, -0x10);
                            f32 t19 = t15 * v18;
                            f32 t20 = t15 * v15;
                            f32 t21 = __builtin_elementwise_fma(v19, t16, t18);
                            f32 t22 = __builtin_elementwise_fma(v20, t16, t19);
                            f32 v21 = At<f32>((void*)l0, -0xC);
                            f32 v22 = At<f32>((void*)l0, -0x8);
                            f32 t23 = __builtin_elementwise_fma(v22, t16, t17);
                            f32 t24 = __builtin_elementwise_fma(v21, t16, t20);
                            At<f32>(a3, 0x0) = t21;
                            At<f32>(a3, 0x4) = t22;
                            At<f32>(a3, 0x8) = t24;
                            At<f32>(a3, 0xC) = t23;
                            m2 = 0x1;
                            m0 = t15;
                            m1 = t16;
                            break;
                        } else {
                            u64 t25 = (u64)(l1 - 0x14ull);
                            if (l1 != 0x14ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                                u64 nl1 = t25;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m2 = 0x0;
                                m0 = t7;
                                m1 = v13;
                                break;
                            }
                        }
                    }
                }
                m8 = m2;
                m6 = m0;
                m7 = m1;
            }
            m14 = m8;
            m12 = m6;
            m13 = m7;
        }
        m21 = m14;
        m19 = m12;
        m20 = m13;
    }
    return m21;
}
