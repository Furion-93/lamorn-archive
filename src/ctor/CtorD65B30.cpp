// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Pair2 Fn_7100D65C50(void*, void*, f32) __asm__("Fn_7100D65C50");
u64 GetD5C490(s32) __asm__("_Z9GetD5C490P9ObjD5C490");
Floats4f Lerp4(void*, void*, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");

struct ObjD65B30 {
    u8 mPad00[0x20];
    u16 mUnk20;  // 0x20
    u16 mUnk22;  // 0x22
};

void InitD65B30(ObjD65B30* self, u8* a1, u8* a2, f32 f0);

// 0x7100D65B30
[[gnu::cold]] void InitD65B30(ObjD65B30* self, u8* a1, u8* a2, f32 f0) {  // hot
    u32 v0 = self->mUnk22;
    if ((u64)v0 == 0) {
    } else {
        u64 t2 = ((u64)((u8*)((u64)self) + (u64)(((u64)self->mUnk20 & 0x7FFFull))));
        u64 l2 = t2;
        u64 endl3 = (u64)(t2) + ((u64)v0 << 2);
        for (;;) {
            u32 v2 = At<u32>(l2, 0);
            u64 r0 = GetD5C490((u64)(v2 & 0xFFFFu));
            s32 t4 = (u32)r0 - 2;
            switch (t4) {
            case 0:
                {
                    u64 t5 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                    u8* t8 = (u8*)self + t5;
                    Floats4f r1 = Lerp4((u8*)(a1) + (u64)(t5), (u8*)(a2) + (u64)(t5), f0);
                    At<f32>(t8, 0) = r1.f0;
                    At<f32>(t8, 0x4) = r1.f1;
                    At<f32>(t8, 0x8) = r1.f2;
                    At<f32>(t8, 0xC) = r1.f3;
                }
                break;
            case 1:
                {
                    u64 t9 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                    f32 v3 = *(f32*)((u8*)a1 + (u64)t9);
                    f32 t13 = __builtin_elementwise_fma(*(f32*)((u8*)a2 + (u64)t9) - v3, f0, v3);
                    *(f32*)((u8*)self + (u64)t9) = t13;
                }
                break;
            case 2:
                {
                    u64 t15 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                    u32 v5 = *(u32*)((u8*)a1 + (u64)t15);
                    f32 t19 = (f32)(s32)(*(u32*)((u8*)a2 + (u64)t15) - v5);
                    f32 t20 = t19 * f0;
                    u32 t21 = (s32)t20;
                    *(u32*)((u8*)self + (u64)t15) = v5 + t21;
                }
                break;
            case 4:
                {
                    u64 t24 = (u64)(((u64)v2 >> 16) & 0x3FFF);
                    u8* t27 = (u8*)self + t24;
                    Pair2 p2 = Fn_7100D65C50((u8*)(a1) + (u64)(t24), (u8*)(a2) + (u64)(t24), f0);
                    u64 r2 = p2.x;
                    At<u64>(t27, 0) = r2;
                    At<u64>(t27, 0x8) = p2.y;
                }
                break;
            case 3:
                {
                }
                break;
            default:
                {
                    break;
                }
            }
            if ((u64)l2 + 0x4 == endl3) {
                break;
            }
            l2 = (u64)l2 + 0x4;
        }
    }
}
