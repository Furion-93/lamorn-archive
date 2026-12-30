// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710047ACE0(u32) __asm__("Fn_710047ACE0");

struct ObjDF4228 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitDF4228(ObjDF4228* self, u64 a1, u32 a2, u8* a3) __asm__("_Z10InitDF4228P9ObjDF4228mmPh");

// 0x7100DF4228
u32 InitDF4228(ObjDF4228* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc0[0x4];
    u64 field18 = self->mUnk18;
    At<u32>(locC, 0) = 0;
    u64 method = At<u64>(At<u64>(field18, 0), 0x28);
    ((void (*)(u64, u64, u32, void*))method)(field18, a1, a2, locC);
    u32 constant = FloatBits(1.0f);
    u64 field20 = self->mUnk20;
    At<u32>(loc8, 0) = constant;
    u64 method2 = At<u64>(At<u64>(field20, 0), 0x28);
    ((void (*)(u64, u64, u32, void*))method2)(field20, a1, a2, loc8);
    u64 field28 = self->mUnk28;
    At<u32>(loc4, 0) = constant;
    u64 method3 = At<u64>(At<u64>(field28, 0), 0x28);
    ((void (*)(u64, u64, u32, void*))method3)(field28, a1, a2, loc4);
    u64 field30 = self->mUnk30;
    At<u32>(loc0, 0) = 1;
    u64 method4 = At<u64>(At<u64>(field30, 0), 0x20);
    ((void (*)(u64, u64, u32, void*))method4)(field30, a1, a2, loc0);
    At<u32>(a3, 0) = 0;
    if ((s32)At<u32>(loc0, 0) >= 1) {
        f32 value = 1.0f;
        asm volatile("" : : : "memory");
        f32 value2 = At<f32>(loc8, 0);
        u32 value3 = 0;
        for (;;) {
            f32 value0 = At<f32>(locC, 0);
            f32 made5 = value2 * value0;
            asm volatile("" : "+w"(made5));
            f32 made6 = ((f32 (*)(u32))Fn_710047ACE0)(0x100);
            f32 first = At<f32>(a3, 0);
            asm volatile("" : "+w"(first));
            value3 = 1 + value3;
            asm volatile("" : "+r"(value3));
            asm volatile("" : : : "memory");
            f32 inner = made6 * value + first;
            asm volatile("" : "+w"(inner));
            f32 value4 = At<f32>(loc4, 4);
            f32 first2 = At<f32>(loc4, 0);
            asm("" : "+w"(first2));
            asm volatile("" : : "w"(made6));
            f32 part = first2;
            asm volatile("" : "+w"(part));
            value = value * part;
            value2 = value4 + value4;
            u32 first3 = At<u32>(loc0, 0);
            At<f32>(loc8, 0) = value2;
            asm volatile("" : : : "memory");
            At<f32>(a3, 0) = inner;
            if ((s32)value3 >= (s32)first3) {
                break;
            }
        }
    } else {
        asm volatile("" : : : "memory");
    }
    return 1;
}
