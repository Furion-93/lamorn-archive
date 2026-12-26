// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kMinLengthSq[] __asm__("g_71013BE960") __attribute__((aligned(8)));

struct Obj58D02C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

u32 Fn_710058D02C(Obj58D02C* self) __asm__("Fn_710058D02C");

// 0x710058D02C
u32 Fn_710058D02C(Obj58D02C* self) {
    f32 v0 = self->mUnk10;
    f32 v1 = self->mUnk14;
    f32 v2 = self->mUnk04;
    f32 v3 = self->mUnk08;
    f32 t0 = v1 - v3;
    f32 t1 = v0 - v2;
    f32 t3 = self->mUnk1C - v2;
    f32 t2 = self->mUnk20 - v3;
    f32 t5 = __builtin_elementwise_fma(t1, t2, -(t3 * t0));
    if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t5)) == 0) {
        return 0;  // cold
    }
    f32 v6 = self->mUnk0C;
    f32 v7 = self->mUnk00;
    f32 t7 = v6 - v7;
    f32 t8 = self->mUnk18 - v7;
    [[gnu::nodebug]] f32 t9 = -(t2 * t7);
    f32 t10 = __builtin_elementwise_fma(t0, t8, t9);
    if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t10)) == 0) {
        return 0;  // cold
    }
    f32 t13 = __builtin_elementwise_fma(t7, t3, -(t8 * t1));
    if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t13)) == 0) {
        return 0;  // cold
    }
    f32 t17 = __builtin_elementwise_fma(t13, t13, __builtin_elementwise_fma(t5, t5, t10 * t10));
    return t17 >= At<f32>(kMinLengthSq, 0);
}
