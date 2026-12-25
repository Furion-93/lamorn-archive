// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Pair2 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj935C68 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void Fn_7100935C68(Obj935C68* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100935C68");

// 0x7100935C68
void Fn_7100935C68(Obj935C68* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<u32>((void*)r0, 0x18) = 0x0;
        At<u32>((void*)r0, 0x8) = 0x1;
        At<void*>((void*)r0, 0x0) = G_71017BE2D8;
        At<void*>((void*)r0, 0x10) = G_71017E05A8;
        u64 v1 = self->mUnk30;
        f32 r1 = Fn_EvaluateCurveRaw((u8*)v1 + 0x8, 0x0, f0);
        u32 v2 = (u32)(s8)At<u8>((void*)v1, 0x32);
        f32 m16;
        if (v2 == 0x1u) {
            f32 v3 = At<f32>((void*)v1, 0x28);  // cold
            f32 v4 = At<f32>((void*)v1, 0x2C);  // cold
            f32 t1 = v3 - r1;  // cold
            f32 t2 = (t1 >= 0.0f) ? v3 : r1;  // cold
            f32 t3 = t2 - v4;  // cold
            f32 t4 = (t3 >= 0.0f) ? v4 : t2;  // cold
            m16 = t4;  // cold
        } else {
            f32 m11;
            if (v2 == 0x2u) {
                f32 v5 = At<f32>((void*)v1, 0x28);  // cold
                f32 v6 = At<f32>((void*)v1, 0x2C);  // cold
                f32 t5 = v6 - v5;  // cold
                f32 m7;  // cold
                if (!(t5 > 0.0f)) {  // cold
                    m7 = v5;  // cold
                } else {
                    f32 t6 = v6 + 1.1920928955078125e-07f;  // cold
                    f32 m3;  // cold
                    if (r1 > t6) {  // cold
                        f32 t7 = r1 - v6;  // cold
                        f32 t8 = t7 / t5;  // cold
                        u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);  // cold
                        u32 t10 = (u32)(t9 + 0x1u);  // cold
                        f32 t11 = (f32)(s32)t10;  // cold
                        f32 t12 = __builtin_elementwise_fma(-(t5), t11, r1);  // cold
                        m3 = t12;  // cold
                    } else {
                        f32 t13 = v5 + -1.1920928955078125e-07f;
                        f32 m0;
                        if (!(r1 < t13)) {
                            m0 = r1;
                        } else {
                            f32 t14 = r1 - v5;
                            f32 t15 = t14 / t5;
                            u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
                            u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);
                            u32 t18 = (u32)(t17 + 0x1u);
                            f32 t19 = (f32)(s32)t18;
                            f32 t20 = __builtin_elementwise_fma(t5, t19, r1);
                            m0 = t20;
                        }
                        m3 = m0;
                    }
                    m7 = m3;  // cold
                }
                m11 = m7;  // cold
            } else {
                m11 = r1;
            }
            m16 = m11;
        }
        At<f32>((void*)r0, 0x18) = m16;
        At<void*>(frame, 0x0) = (u8*)r0 + 0x10;
        At<u64>(frame, 0x8) = r0;
        __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v7 = self->mUnk10;
        u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x30);
        if (!((u32)v8 == 0)) {
            u64 v9 = At<u64>((void*)v7, 0x38);
            u64 t25 = (u64)(v8 << 6);
            f32 l0 = m16;
            u64 l1 = 0x0;
            u64 l2 = v9;
            u64 l3 = t25;
            for (;;) {
                u64 nl2 = (u64)((u64)l2 + 0x40);
                u32 v10 = At<u32>((void*)l2, 0x0);
                u64 m24;
                if (v10 == 0xF7BBAC81u) {
                    Pair2 p2 = Fn_FireConnection(self, a1, l2, (frame + 0x0), a2);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m24 = y2;
                } else {
                    m24 = l1;
                }
                u64 t26 = (u64)(l3 - 0x40ull);
                if (l3 != 0x40ull) {
                    u64 nl1 = m24;
                    u64 nl3 = t26;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        ReleaseRefAtCold((u8*)frame + 0x8);
        ReleaseRefCold((void*)r0);
    }
}
