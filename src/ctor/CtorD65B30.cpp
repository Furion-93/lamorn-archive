// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100D65C50(u64, u64, f32, f32) __asm__("Fn_7100D65C50");
u64 Fn_GetD5C490(u64) __asm__("_Z9GetD5C490P9ObjD5C490");
Floats4f Fn_Lerp4(u64, u64, f32, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");

struct ObjD65B30 {
    u8 mPad0[0x20];
    u16 mUnk20;  // 0x20
    u16 mUnk22;  // 0x22
};

void InitD65B30(ObjD65B30* self, u8* a1, u8* a2, f32 f0);

// 0x7100D65B30
void InitD65B30(ObjD65B30* self, u8* a1, u8* a2, f32 f0) {
    u32 v0 = (u32)self->mUnk22;
    u64 m16;
    if ((u64)v0 == 0) {
        m16 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk20;
        u64 t0 = (u64)((u64)v0 << 2);
        u64 t1 = (u64)((u64)v1 & 0x7FFFull);
        u64 t2 = (u64)((u64)(u64)self + t1);
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t2;
        u64 l3 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l2, 0x0);
            u32 t3 = (u32)(v2 & 0xFFFFu);
            u64 r0 = Fn_GetD5C490((u64)t3);
            u32 t4 = (u32)((u32)r0 - 0x2u);
            u64 m5;
            if (t4 > 0x4u) {
                m5 = r0;
            } else {
                u64 m0;
                switch (t4) {
                case 0:
                    {
                        u64 t5 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                        u64 t6 = (u64)((u64)a1 + t5);
                        u64 t7 = (u64)((u64)a2 + t5);
                        u64 t8 = (u64)((u64)(u64)self + t5);
                        Floats4f r1 = Fn_Lerp4(t6, t7, f0, 0.0f);
                        At<f32>((void*)t8, 0x0) = r1.f0;
                        At<f32>((void*)t8, 0x4) = r1.f1;
                        At<f32>((void*)t8, 0x8) = r1.f2;
                        At<f32>((void*)t8, 0xC) = r1.f3;
                        m0 = 0x0;
                    }
                    break;
                case 1:
                    {
                        u64 t9 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                        u64 t10 = (u64)(a1) + t9;
                        f32 v3 = At<f32>((void*)t10, 0x0);
                        u64 t11 = (u64)(a2) + t9;
                        f32 v4 = At<f32>((void*)t11, 0x0);
                        f32 t12 = v4 - v3;
                        f32 t13 = __builtin_elementwise_fma(t12, f0, v3);
                        u64 t14 = (u64)(self) + t9;
                        At<f32>((void*)t14, 0x0) = t13;
                        m0 = r0;
                    }
                    break;
                case 2:
                    {
                        u64 t15 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                        u64 t16 = (u64)(a1) + t15;
                        u32 v5 = At<u32>((void*)t16, 0x0);
                        u64 t17 = (u64)(a2) + t15;
                        u32 v6 = At<u32>((void*)t17, 0x0);
                        u32 t18 = (u32)(v6 - v5);
                        f32 t19 = (f32)(s32)t18;
                        f32 t20 = t19 * f0;
                        u32 t21 = (u32)(t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20);
                        u32 t22 = (u32)(v5 + t21);
                        u64 t23 = (u64)(self) + t15;
                        At<u32>((void*)t23, 0x0) = t22;
                        m0 = r0;
                    }
                    break;
                case 4:
                    {
                        u64 t24 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                        u64 t25 = (u64)((u64)(u64)a1 + t24);
                        u64 t26 = (u64)((u64)(u64)a2 + t24);
                        u64 t27 = (u64)((u64)(u64)self + t24);
                        Pair2 p2 = Fn_7100D65C50(t25, t26, f0, 0.0f);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        At<u64>((void*)t27, 0x0) = r2;
                        At<u64>((void*)t27, 0x8) = y2;
                        m0 = r2;
                    }
                    break;
                case 3:
                    {
                        m0 = r0;
                    }
                    break;
                }
                m5 = m0;
            }
            u64 t28 = (u64)(l3 - 0x4ull);
            if (l3 != 0x4ull) {
                u64 nl1 = m5;
                u64 nl2 = (u64)((u64)l2 + 0x4);
                u64 nl3 = t28;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m10 = m5;
                break;
            }
        }
        m16 = m10;
    }

}
