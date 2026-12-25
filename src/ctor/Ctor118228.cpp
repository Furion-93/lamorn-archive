// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_710006A060(u64, f32) __asm__("Fn_710006A060");
void Fn_710006A15C(u64, f32) __asm__("Fn_710006A15C");
void Fn_710034AC44(void*, f32) __asm__("Fn_710034AC44");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj118228 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

void Fn_7100118228(Obj118228* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100118228");

// 0x7100118228
void Fn_7100118228(Obj118228* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk30;
    f32 r0 = Fn_EvaluateCurveRaw((u8*)v0 + 0x8, 0x0, f0, f1, f2);
    u32 v1 = (u32)(s8)At<u8>((void*)v0, 0x32);
    f32 m16;
    if (v1 == 0x1u) {
        f32 v2 = At<f32>((void*)v0, 0x28);  // cold
        f32 v3 = At<f32>((void*)v0, 0x2C);  // cold
        f32 t0 = v2 - r0;  // cold
        f32 t1 = (t0 >= 0.0f) ? v2 : r0;  // cold
        f32 t2 = t1 - v3;  // cold
        f32 t3 = (t2 >= 0.0f) ? v3 : t1;  // cold
        m16 = t3;  // cold
    } else {
        f32 m11;
        if (v1 == 0x2u) {
            f32 v4 = At<f32>((void*)v0, 0x28);  // cold
            f32 v5 = At<f32>((void*)v0, 0x2C);  // cold
            f32 t4 = v5 - v4;  // cold
            f32 m7;  // cold
            if (!(t4 > 0.0f)) {  // cold
                m7 = v4;  // cold
            } else {
                f32 t5 = v5 + 1.1920928955078125e-07f;  // cold
                f32 m3;  // cold
                if (r0 > t5) {  // cold
                    f32 t6 = r0 - v5;  // cold
                    f32 t7 = t6 / t4;  // cold
                    u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);  // cold
                    u32 t9 = (u32)(t8 + 0x1u);  // cold
                    f32 t10 = (f32)(s32)t9;  // cold
                    f32 t11 = __builtin_elementwise_fma(-(t4), t10, r0);  // cold
                    m3 = t11;  // cold
                } else {
                    f32 t12 = v4 + -1.1920928955078125e-07f;  // cold
                    f32 m0;  // cold
                    if (!(r0 < t12)) {  // cold
                        m0 = r0;  // cold
                    } else {
                        f32 t13 = r0 - v4;  // cold
                        f32 t14 = t13 / t4;  // cold
                        u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);  // cold
                        u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);  // cold
                        u32 t17 = (u32)(t16 + 0x1u);  // cold
                        f32 t18 = (f32)(s32)t17;  // cold
                        f32 t19 = __builtin_elementwise_fma(t4, t18, r0);  // cold
                        m0 = t19;  // cold
                    }
                    m3 = m0;  // cold
                }
                m7 = m3;  // cold
            }
            m11 = m7;  // cold
        } else {
            m11 = r0;
        }
        m16 = m11;
    }
    f32 t20 = __builtin_fabsf(m16);
    f32 v6 = G_71013BEEAC;
    u64 v7 = (u64)(s32)self->mUnk80;
    f32 t21 = (t20 < v6) ? 0.0f : m16;
    f32 t22 = t21 + -1.0f;
    f32 t23 = __builtin_fabsf(t22);
    f32 t24 = (t23 < v6) ? 1.0f : t21;
    if (!((u32)v7 == 0)) {
        u64 v8 = self->mUnk88;
        u64 t25 = (u64)(v7 << 2);
        f32 l0 = t21;
        f32 l1 = 1.0f;
        f32 l2 = v6;
        u64 l3 = v8;
        u64 l4 = t25;
        for (;;) {
            u32 v9 = At<u32>((void*)l3, 0x0);
            if (!((u32)(v9 + 0x1u) == 0)) {
                u64 t26 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                u64 v10 = At<u64>((void*)t28, 0x0);
                if (!(v10 == 0)) {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    if (!(v11 != v9)) {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t29 = (u32)(v12 & 0x6u);
                        if (!(t29 != 0x2u)) {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v14)(v10, l0, l1, l2, JUNK_S(3), JUNK_S(4));
                            if ((u32)r1 != 0xFDD83489u) {
                                if ((u32)r1 == 0xB6EC1A51u) {  // cold
                                    Fn_710006A060(v10, t24);  // cold
                                } else {
                                    if (!((u32)r1 != 0xDC777C06u)) {  // cold
                                        Fn_710006A15C(v10, t24);  // cold
                                    }
                                }
                            } else {
                                u32 v15 = At<u32>((void*)v10, 0x250);
                                if ((u32)(v15 + 0x1u) != 0) {
                                    Fn_710034AC44((u8*)v10 + 0x250, t24);  // cold
                                }
                            }
                        }
                    }
                }
            }
            u64 t30 = (u64)(l4 - 0x4ull);
            if (l4 != 0x4ull) {
                u64 nl3 = (u64)((u64)l3 + 0x4);
                u64 nl4 = t30;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
