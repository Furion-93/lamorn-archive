// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_710006A060(u64, f32) __asm__("Fn_710006A060");
void Fn_710006A15C(u64, f32) __asm__("Fn_710006A15C");
void Fn_710034AC44(void*, f32) __asm__("Fn_710034AC44");
f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj118228 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

void Fn_7100118228(Obj118228* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100118228");

// 0x7100118228
void Fn_7100118228(Obj118228* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    u8* v0 = (u8*)self->mUnk30;
    f32 r0 = EvaluateCurveRaw(v0 + 0x8, 0, f0, f1, f2);
    u32 v1 = (u32)(s8)At<u8>(v0, 0x32);
    f32 m16;
    if (v1 == 1) {
        f32 v2 = At<f32>(v0, 0x28);  // cold
        f32 v3 = At<f32>(v0, 0x2C);  // cold
        f32 t1 = ((v2 - r0) >= 0.0f) ? v2 : r0;  // cold
        m16 = ((t1 - v3) >= 0.0f) ? v3 : t1;  // cold
    } else {
        f32 m11;
        if (v1 == 2) {
            f32 v4 = At<f32>(v0, 0x28);  // cold
            f32 v5 = At<f32>(v0, 0x2C);  // cold
            f32 t4 = v5 - v4;  // cold
            f32 m7;  // cold
            if (!(t4 > 0.0f)) {  // cold
                m7 = v4;  // cold
            } else {
                f32 m3;  // cold
                if (r0 > (v5 + 1.1920928955078125e-07f)) {  // cold
                    f32 t7 = (r0 - v5) / t4;  // cold
                    u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;  // cold
                    f32 t10 = (f32)(s32)(t8 + 1);  // cold
                    m3 = __builtin_elementwise_fma(-t4, t10, r0);  // cold
                } else {
                    f32 m0;  // cold
                    if (!(r0 < (v4 + -1.1920928955078125e-07f))) {  // cold
                        m0 = r0;  // cold
                    } else {
                        f32 t14 = (r0 - v4) / t4;  // cold
                        u32 t15 = t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14;  // cold
                        u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);  // cold
                        f32 t18 = (f32)(s32)(t16 + 1);  // cold
                        m0 = __builtin_elementwise_fma(t4, t18, r0);  // cold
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
    f32 v6 = G_71013BEEAC;
    u64 v7 = (u64)(s32)self->mUnk80;
    f32 t21 = (__builtin_fabsf(m16) < v6) ? 0.0f : m16;
    f32 t24 = (__builtin_fabsf(t21 + -1.0f) < v6) ? 1.0f : t21;
    if ((u32)v7 != 0) {
        f32 l1 = 1.0f;
        u64 l3 = self->mUnk88;
        u64 l4 = v7 << 2;
        for (;;) {
            u32 v9 = At<u32>(l3, 0);
            if (!((u32)(v9 + 1) == 0)) {
                u8* t28 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v9 & 0x1FFFFull)]);
                u64 v10 = At<u64>(t28, 0);
                if (v10 != 0) {
                    if (At<u32>(v10, 0x18) == v9) {
                        if ((At<u8>(v10, 0x1C) & 6) == 2) {
                            u64 v14 = (u64)VtableEntry(v10, 0x10);
                            u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v14)(v10, t21, l1, v6, JUNK_S(3), JUNK_S(4));
                            if ((u32)r1 != 0xFDD83489u) {
                                if ((u32)r1 == 0xB6EC1A51u) {  // cold
                                    Fn_710006A060(v10, t24);  // cold
                                } else {
                                    if ((u32)r1 == 0xDC777C06u) {  // cold
                                        Fn_710006A15C(v10, t24);  // cold
                                    }
                                }
                            } else {
                                if ((u32)(At<u32>(v10, 0x250) + 1) != 0) {
                                    Fn_710034AC44((u8*)v10 + 0x250, t24);  // cold
                                }
                            }
                        }
                    }
                }
            }
            u64 t30 = l4 - 4;
            if (l4 == 4) {
                break;
            }
            l3 = (u64)l3 + 0x4;
            l4 = t30;
        }
    }
}
