// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71000C3ED4(void*, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj150F60 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0xD8];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u8 mUnk178;  // 0x178
};

void Fn_7100150F60(Obj150F60* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100150F60");

// 0x7100150F60
void Fn_7100150F60(Obj150F60* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x98];
    self->mUnk88 = f0;
    f32 v0 = self->mUnk84;
    u64 v1 = self->mUnk30;
    u64 v2 = self->mUnk90;
    u32 v3 = (u32)At<u8>((void*)v1, 0x74);
    u64 t0 = (u64)((u64)a2 & 0xFF00000000ull);
    f32 m11;
    if (((v3 == 0x0u) ? t0 != 0x0ull : 0) ? v2 != 0x0ull : 0) {
        u64 v4 = At<u64>((void*)v2, 0x0);
        f32 t1 = __builtin_bit_cast(f32, (u32)a2);
        u64 v5 = At<u64>((void*)v4, 0x30);
        ((void (*)(u64, f32))v5)(v2, f0);
        u64 v6 = At<u64>((void*)v2, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x20);
        ((void (*)(u64, f32))v7)(v2, t1);
        u64 v8 = At<u64>((void*)v2, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x50);
        f32 r2 = ((f32 (*)(u64))v9)(v2);
        self->mUnk84 = r2;
        m11 = r2;
    } else {
        self->mUnk84 = f0;
        f32 m4;
        if (v2 != 0) {
            u64 v10 = At<u64>((void*)v2, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x60);
            ((void (*)(u64, f32))v11)(v2, f0);
            f32 v12 = self->mUnk84;
            m4 = v12;
        } else {
            m4 = f0;
        }
        m11 = m4;
    }
    u32 v13 = self->mUnk170;
    u32 t2 = (u32)((!(v0 == m11)) ? 1 : 0);
    if ((v0 == m11) ? (u32)(v13 + 0x1u) != 0 : 1) {
        u64 v14 = self->mUnk30;
        f32 r4 = Fn_EvaluateCurveRaw((u8*)v14 + 0x40, 0x0, m11, JUNK_S(1), JUNK_S(2));
        u32 v15 = (u32)(s8)At<u8>((void*)v14, 0x6A);
        f32 m36;
        if (v15 == 0x1u) {
            f32 v16 = At<f32>((void*)v14, 0x60);
            f32 v17 = At<f32>((void*)v14, 0x64);
            f32 t3 = v16 - r4;
            f32 t4 = (t3 >= 0.0f) ? v16 : r4;
            f32 t5 = t4 - v17;
            f32 t6 = (t5 >= 0.0f) ? v17 : t4;
            m36 = t6;
        } else {
            f32 m30;
            if (v15 == 0x2u) {
                f32 v18 = At<f32>((void*)v14, 0x60);
                f32 v19 = At<f32>((void*)v14, 0x64);
                f32 t7 = v19 - v18;
                f32 m24;
                if (!(t7 > 0.0f)) {
                    m24 = v18;
                } else {
                    f32 t8 = v19 + 1.1920928955078125e-07f;
                    f32 m19;
                    if (r4 > t8) {
                        f32 t9 = r4 - v19;
                        f32 t10 = t9 / t7;
                        u32 t11 = (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10);
                        u32 t12 = (u32)(t11 + 0x1u);
                        f32 t13 = (f32)(s32)t12;
                        f32 t14 = __builtin_elementwise_fma(-(t7), t13, r4);
                        m19 = t14;
                    } else {
                        f32 t15 = v18 + -1.1920928955078125e-07f;
                        f32 m15;
                        if (!(r4 < t15)) {
                            m15 = r4;
                        } else {
                            f32 t16 = r4 - v18;
                            f32 t17 = t16 / t7;
                            u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                            u32 t19 = (u32)(((s32)(t18 - 0x0u) < 0) ? -t18 : t18);
                            u32 t20 = (u32)(t19 + 0x1u);
                            f32 t21 = (f32)(s32)t20;
                            f32 t22 = __builtin_elementwise_fma(t7, t21, r4);
                            m15 = t22;
                        }
                        m19 = m15;
                    }
                    m24 = m19;
                }
                m30 = m24;
            } else {
                m30 = r4;
            }
            m36 = m30;
        }
        u64 v20 = self->mUnk20;
        u32 v21 = self->mUnk18;
        At<u32>(loc8, 0x0) = v21;
        u64 v22 = At<u64>((void*)v20, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v22, 0x30);
        Fn_71000C3ED4((u8*)self + 0x98, a1, self, (loc8 + 0x0), m36);
    }
    u32 v23 = (u32)self->mUnk178;
    if (v23 != t2) {
        self->mUnk178 = (u8)t2;
        u32 t23 = (u32)((!(v0 == m11)) ? 0x3E7EDAAEu : 0xC28CFE9Fu);
        u64 v24 = self->mUnk20;
        u32 v25 = self->mUnk18;
        u64 v26 = At<u64>((void*)v24, 0x38);
        At<u32>(loc8, 0x0) = v25;
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v26, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v27 = self->mUnk10;
        u64 v28 = (u64)(s32)At<u32>((void*)v27, 0x30);
        if (!((u32)v28 == 0)) {
            u64 v29 = At<u64>((void*)v27, 0x38);
            u64 t28 = (u64)(v28 << 6);
            u64 l0 = t28;
            u64 l1 = v29;
            for (;;) {
                u32 v30 = At<u32>((void*)l1, 0x0);
                u64 m46;
                if (v30 == t23) {
                    At<u64>(loc8, 0x50) = l1;
                    Fn_FireConnection(self, a1, l1, (loc8 + 0x38), (loc8 + 0x0));
                    u64 v31 = At<u64>(loc8, 0x50);
                    m46 = v31;
                } else {
                    m46 = l1;
                }
                u64 t29 = (u64)(l0 - 0x40ull);
                if (l0 != 0x40ull) {
                    u64 nl0 = t29;
                    u64 nl1 = (u64)((u64)m46 + 0x40);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v32 = At<u64>(loc8, 0x40);
        u32 m52;
        u32 t31 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m52 = t31;
        if (!((s32)m52 > (s32)0x0u)) {
            u64 v33 = At<u64>(loc8, 0x40);
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x8);
            ((void (*)(u64))v35)(v33);
        }
    }
}
