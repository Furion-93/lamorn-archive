// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj7BDCC0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg1_7BDCC0 {
    u8 mPad00[0xEC];
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
};

struct Arg2_7BDCC0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_71007BDCC0(Obj7BDCC0* self, Arg1_7BDCC0* a1, Arg2_7BDCC0* a2, u64 a3) __asm__("Fn_71007BDCC0");

// 0x71007BDCC0
[[gnu::cold]] Floats3f Fn_71007BDCC0(Obj7BDCC0* self, Arg1_7BDCC0* a1, Arg2_7BDCC0* a2, u64 a3) {
    f32 value3;
    f32 value2;
    f32 value;
    f32 made = At<f32>(self->mUnk08, 0xC);
    if (made <= 0.0) {
        value = At<f32>(a2, 0);  // warm 10
        value2 = At<f32>(a2, 0x4);  // warm 10
        value3 = At<f32>(a2, 0x8);  // warm 10
    } else {
        f32 made2 = 9.99999975e-06f;
        f32 made3 = 0.0f;
        f32 made4 = __builtin_fabsf(made3 - made);
        if (!(made4 < made2)) {
            f32 made5 = -made;
            f32 valueEC = At<f32>(a1, 0xEC);
            f32 valueF0 = At<f32>(a1, 0xF0);
            f32 value4 = At<f32>(a2, 0x4);
            f32 first = At<f32>(a2, 0);
            f32 second = At<f32>(a2, 0x8);
            f32 valueF4 = At<f32>(a1, 0xF4);
            f32 made6 = valueEC - first;
            f32 made7 = valueF4 - second;
            f32 made8 = (made5 - made6) >= 0.0 ? made5 : made6;
            f32 made9 = valueF0 - value4;
            f32 made10 = (made5 - made9) >= 0.0 ? made5 : made9;
            f32 made11 = (made5 - made7) >= 0.0 ? made5 : made7;
            f32 valueFC = At<f32>(a1, 0xFC);
            f32 made12 = valueFC - value4;
            f32 made13 = At<f32>(a1, 0x100) - second;
            f32 made14 = At<f32>(a1, 0xF8) - first;
            f32 made15 = (made - made14) >= 0.0 ? made14 : made;
            f32 made16 = (made - made12) >= 0.0 ? made12 : made;
            f32 made17 = (made - made13) >= 0.0 ? made13 : made;
            f32 made18 = RandomRangeF(a3, made8, made15);
            f32 value42 = At<f32>(a2, 0x4);
            value = made18 + first;
            f32 made19 = RandomRangeF(a3, made10, made16);
            f32 second2 = At<f32>(a2, 0x8);
            value2 = value42 + made19;
            f32 made20 = RandomRangeF(a3, made11, made17);
            value3 = made20 + second2;
        } else {
            value2 = At<f32>(a2, 0x4);  // count 50
            value = At<f32>(a2, 0);  // count 50
            value3 = At<f32>(a2, 0x8);  // count 50
        }
    }
    return Floats3f{value, value2, value3};
}
