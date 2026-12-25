// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
Result Fn_7100630E0C(void*) __asm__("Fn_7100630E0C");
void Fn_71007224AC(void*, u64, u32, u32, u64, u64, u64, u64, u64, u64, void*) __asm__("Fn_71007224AC");
void Fn_71008E6218(void*, void*, u64) __asm__("Fn_71008E6218");
void Fn_71008E6234(void*, void*) __asm__("Fn_71008E6234");
void Fn_71008E63BC(void*, u64) __asm__("Fn_71008E63BC");
f32 Fn_EvaluateCurveAt(void*, f32, u64) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FlaggedBufferArray8E62B4_Free(void*) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");
Result Fn_MakeDesc72247C(s32, u32, u32) __asm__("_Z14MakeDesc72247Cijj");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC33070 {
    u8 mData[1];
};

struct RetC33070 {
    u8 mPad0[0x18];
};

RetC33070 InitC33070(ObjC33070* self, u64 a1, u64 a2);

// 0x7100C33070
RetC33070 InitC33070(ObjC33070* self, u64 a1, u64 a2) {
    alignas(8) u8 loc18[0x118];
    RetC33070 ret;
    u32 t0 = (u32)(((u32)a1 > 0x1u) ? (u32)a1 : 0x0u + 1);
    f32 r0 = Fn_710046DB10(self);
    u32 t1 = (u32)(t0 - 0x1u);
    v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t3 = (f32)(u32)t1;
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t2, 0);
    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
    f32 t10 = r0 * vgetq_lane_f32(t9, 0);
    u64 r1 = Fn__ZnamPKcPv((u64)t0, G_71013B3A56, 0x0);
    u32 t11 = (u32)((r1 != 0x0ull) ? 1 : 0);
    At<u64>(loc18, 0xA0) = r1;
    At<u8>(loc18, 0x98) = (u8)t11;
    u64 l0 = 0x0;
    for (;;) {
        f32 t12 = (f32)(u32)(u32)l0;
        f32 t13 = t10 * t12;
        f32 r2 = Fn_EvaluateCurveAt(self, t13, 0x0);
        f32 t14 = 0.0f - r2;
        f32 t15 = (t14 >= 0.0f) ? 0.0f : r2;
        f32 t16 = t15 + -1.0f;
        f32 t17 = t15 * 255.0f;
        f32 t18 = (t16 >= 0.0f) ? 255.0f : t17;
        u32 t19 = (u32)(t18 != t18 ? 0 : t18 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t18 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t18);
        u64 t20 = (u64)((u8*)r1) + l0;
        At<u8>((void*)t20, 0x0) = (u8)t19;
        if ((u64)t0 != (u64)(u64)((u8*)l0 + 0x1)) {
            l0 = (u64)(u64)(u8*)l0 + 0x1;
            continue;
        } else {
            break;
        }
    }
    u32 t21 = (u32)(((u32)a2 & 0x1) << 1);
    new ((loc18 + 0x0)) Result(Fn_MakeDesc72247C(0x1, 0x0, 0xFFFFFFFF));
    Fn_71007224AC((loc18 + 0x30), 0x1, 0x0, 0x0, (u64)t0, 0x1, 0x1, 0xFF, 0x1, (u64)t21, (loc18 + 0x0));
    Fn_71008E63BC((loc18 + 0x40), 0x1);
    Fn_71008E6218((loc18 + 0x0), (loc18 + 0x98), (u64)t0);
    Fn_71008E6234((loc18 + 0x40), (loc18 + 0x0));
    u32 v0 = (u32)At<u8>(loc18, 0x0);
    if (v0 != 0) {
        u64 v1 = At<u64>(loc18, 0x8);
        if (!(v1 == 0)) {
            u64 v2 = At<u64>(G_710182C348, 0x10);
            u64 v3 = At<u64>(G_710182C348, 0);
            u64 t22 = (u64)(v1 - v3);
            u64 t23 = (u64)(t22 >> 17);
            u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
            u64 t25 = (u64)((u8*)v2) + t24;
            u64 v4 = At<u64>((void*)t25, 0x0);
            u64 v5 = G_710182C368;
            u64 t26 = (u64)((v4 == 0x0ull) ? v5 : v4);
            if (!(t26 == 0)) {
                u64 v6 = At<u64>((void*)t26, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                ((void (*)(u64, u64))v7)(t26, v1);
            }
        }
    }
    new (&ret) Result(Fn_7100630E0C((loc18 + 0x30)));
    u64 r10 = Fn_FlaggedBufferArray8E62B4_Free((loc18 + 0x30));
    u32 v8 = (u32)At<u8>(loc18, 0x98);
    u64 m40;
    if (v8 != 0) {
        u64 v9 = At<u64>(loc18, 0xA0);
        u64 m34;
        if (v9 == 0) {
            m34 = r10;
        } else {
            u64 v10 = At<u64>(G_710182C348, 0x10);
            u64 v11 = At<u64>(G_710182C348, 0);
            u64 t27 = (u64)(v9 - v11);
            u64 t28 = (u64)(t27 >> 17);
            u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
            u64 t30 = (u64)((u8*)v10) + t29;
            u64 v12 = At<u64>((void*)t30, 0x0);
            u64 v13 = G_710182C368;
            u64 t31 = (u64)((v12 == 0x0ull) ? v13 : v12);
            u64 m28;
            if (t31 == 0) {
                m28 = t31;
            } else {
                u64 v14 = At<u64>((void*)t31, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x30);
                u64 r11 = ((u64 (*)(u64, u64))v15)(t31, v9);
                m28 = r11;
            }
            m34 = m28;
        }
        m40 = m34;
    } else {
        m40 = r10;
    }
    return ret;
}
