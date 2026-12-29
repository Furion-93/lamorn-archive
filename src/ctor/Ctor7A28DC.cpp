// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3 {
    f32 v[3];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj7A28DC {
    u8 mUnk00;  // 0x00
    u8 mPad01[0xF];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

Floats4f Init7A28DC(Obj7A28DC* self, u8* a1, u8* a2);

// 0x71007A28DC
Floats4f Init7A28DC(Obj7A28DC* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    f32 value6;
    f32 value2;
    f32 value3;
    f32 value;
    f32 value8;
    f32 value5;
    f32 value7;
    if (self->mUnk00 != 0) {
        asm volatile("" : : : "memory");  // count 5000
        f32 field10 = self->mUnk10;
        f32 field14 = self->mUnk14;
        f32 field20 = self->mUnk20;
        f32 field24 = self->mUnk24;
        f32 field1C = self->mUnk1C;
        At<f32>(loc4, 0) = field10 - field1C;
        At<f32>(loc4, 4) = field14 - field20;
        f32 made = self->mUnk18 - field24;
        At<f32>(loc4, 8) = made;
        Floats3 made2 = __builtin_bit_cast(Floats3, SafeNormalized(loc4));
        f32 made3 = made2.v[0];
        f32 made4 = made2.v[1];
        f32 made5 = made2.v[2];
        f32 value4 = At<f32>(a2, 4);
        f32 made6 = made3 * value4;
        f32 made7 = made5 * value4;
        f32 made8 = made4 * value4;
        f32 held = field1C;
        f32 v8c32c33 = held;
        f32 inner = v8c32c33 + made6;
        value = At<f32>(a1, 0);
        value2 = At<f32>(a1, 4);
        asm volatile("" : "+w"(value2));
        f32 inner2 = made8 + field20;
        value3 = At<f32>(a1, 8);
        f32 inner3 = field24 + made7;
        f32 made9 = inner - value;
        At<f32>(loc4, 0) = made9;
        At<f32>(loc4, 4) = inner2 - value2;
        At<f32>(loc4, 8) = inner3 - value3;
        Floats3 made10 = __builtin_bit_cast(Floats3, SafeNormalized(loc4));
        value5 = made10.v[2];
        value6 = At<f32>(a2, 8);
        value7 = made10.v[1];
        value8 = made10.v[0];
        asm volatile("" : : : "memory");
    } else {
        f32 field102 = self->mUnk10;
        f32 field142 = self->mUnk14;
        f32 field18 = self->mUnk18;
        value = At<f32>(a1, 0);
        asm("" : "+w"(value));
        value2 = At<f32>(a1, 4);
        value3 = At<f32>(a1, 8);
        At<f32>(loc4, 0) = field102 - value;
        At<f32>(loc4, 4) = field142 - value2;
        At<f32>(loc4, 8) = field18 - value3;
        Floats3 made11 = __builtin_bit_cast(Floats3, SafeNormalized(loc4));
        value7 = made11.v[1];
        value5 = made11.v[2];
        value6 = At<f32>(a2, 0);
        value8 = made11.v[0];
    }
    f32 made12 = value8 * value6;
    asm volatile("" : : : "memory");
    f32 held2 = value;
    asm volatile("" : "+w"(held2));
    f32 made13 = value7 * value6;
    f32 made14 = value6 * value5;
    f32 w4c73c75 = held2;
    asm volatile("" : "+w"(w4c73c75));
    f32 inner4 = w4c73c75 + made12;
    f32 held3 = value2;
    asm volatile("" : "+w"(held3));
    f32 inner5 = held3 + made13;
    f32 held4 = value3;
    asm volatile("" : "+w"(held4));
    asm volatile("" : : : "memory");
    return Floats4f{inner4, inner5, held4 + made14, value6};
}
