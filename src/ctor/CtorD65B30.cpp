// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Pair2 Fn_7100D65C50(u64, u64, f32, f32) __asm__("Fn_7100D65C50");
u64 GetD5C490(u64) __asm__("_Z9GetD5C490P9ObjD5C490");
Floats4f Lerp4(u64, u64, f32, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");

struct ObjD65B30 {
    u8 mPad00[0x20];
    u16 mUnk20;  // 0x20
    u16 mUnk22;  // 0x22
};

void InitD65B30(ObjD65B30* self, u8* a1, u8* a2, f32 f0);

// 0x7100D65B30
void InitD65B30(ObjD65B30* self, u8* a1, u8* a2, f32 f0) {
    u32 v0 = self->mUnk22;
    u64 m16;
    if ((u64)v0 == 0) {
        m16 = (u64)self;
    } else {
        u64 t2 = (u64)self + ((u64)self->mUnk20 & 0x7FFFull);
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = t2;
        u64 l3 = (u64)v0 << 2;
        for (;;) {
            u32 v2 = At<u32>(l2, 0);
            u64 r0 = GetD5C490((u64)(v2 & 0xFFFFu));
            u32 t4 = (u32)r0 - 2;
            u64 m5;
            if (t4 > 4) {
                m5 = r0;
            } else {
                u64 m0;
                switch (t4) {
                case 0:
                    {
                        u64 t5 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                        u8* t8 = (u8*)((u64)((u64)self + t5));
                        Floats4f r1 = Lerp4((u64)a1 + t5, (u64)a2 + t5, f0, 0.0f);
                        At<f32>(t8, 0) = r1.f0;
                        At<f32>(t8, 0x4) = r1.f1;
                        At<f32>(t8, 0x8) = r1.f2;
                        At<f32>(t8, 0xC) = r1.f3;
                        m0 = 0;
                    }
                    break;
                case 1:
                    {
                        u64 t9 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                        u8* t10 = (u8*)((u64)(a1) + t9);
                        f32 v3 = At<f32>(t10, 0);
                        u8* t11 = (u8*)((u64)(a2) + t9);
                        f32 t13 = __builtin_elementwise_fma(At<f32>(t11, 0) - v3, f0, v3);
                        u8* t14 = (u8*)((u64)(self) + t9);
                        At<f32>(t14, 0) = t13;
                        m0 = r0;
                    }
                    break;
                case 2:
                    {
                        u64 t15 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                        u8* t16 = (u8*)((u64)(a1) + t15);
                        u32 v5 = At<u32>(t16, 0);
                        u8* t17 = (u8*)((u64)(a2) + t15);
                        f32 t19 = (f32)(s32)(At<u32>(t17, 0) - v5);
                        f32 t20 = t19 * f0;
                        u32 t21 = t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20;
                        u8* t23 = (u8*)((u64)(self) + t15);
                        At<u32>(t23, 0) = v5 + t21;
                        m0 = r0;
                    }
                    break;
                case 4:
                    {
                        u64 t24 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                        u8* t27 = (u8*)((u64)((u64)self + t24));
                        Pair2 p2 = Fn_7100D65C50((u64)a1 + t24, (u64)a2 + t24, f0, 0.0f);
                        u64 r2 = p2.x;
                        At<u64>(t27, 0) = r2;
                        At<u64>(t27, 0x8) = p2.y;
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
            u64 t28 = l3 - 4;
            if (l3 == 4) {
                m10 = m5;
                break;
            }
            l1 = m5;
            l2 = (u64)l2 + 0x4;
            l3 = t28;
        }
        m16 = m10;
    }

}
