// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1234AA0 {
    u64 mUnk00;  // 0x00
};

struct Arg1_1234AA0 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

struct Arg2_1234AA0 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

u32 Fn_7101234AA0(Obj1234AA0* self, Arg1_1234AA0* a1, Arg2_1234AA0* a2) __asm__("_Z10Get1234AA0P10Obj1234AA0PhS1_");

// 0x7101234AA0
[[gnu::cold]] u32 Fn_7101234AA0(Obj1234AA0* self, Arg1_1234AA0* a1, Arg2_1234AA0* a2) {
    u32 result;
    u64 second = At<u64>(a1, 8);  // count 10
    u64 made = At<u64>(self->mUnk00, 0x40);  // count 50
    u64 second2 = At<u64>(a2, 8);  // count 2000
    u64 made2 = second - made;
    u64 made3 = second2 - made;  // count 100
    if ((s64)made2 < 0) {
        if ((s64)made3 < 0) {  // cold
            result = (u32)(second < (u64)second2);  // count 400
            return result;  // count 20000
        }
        if (second2 != made) {  // count 20000
            return 0;
        }
        bool made4 = (At<u8>(a2, 0) != 0);
        return made4;  // count 10
    }
    if (second == made) {  // count 10
        if ((s64)made3 < 0) {  // count 10
            bool made5 = (At<u8>(a1, 0) == 0);  // count 10
            return made5;  // count 10
        }
        asm volatile("" : : : "memory");  // count 300
        u32 first = At<u8>(a1, 0);  // count 10
        result = (u32)(first == 0);  // count 10
        if (second2 != second) {  // count 100
            return result;  // count 100
        }
        u32 first2 = At<u8>(a2, 0);  // count 20000
        bool made6 = ((first == 0) && (first2 != 0));
        return made6;
    }
    if ((s64)made3 >= 0) {  // cold
        if (second2 == made) {
            bool made7 = (At<u8>(a2, 0) != 0);  // cold
            return made7;  // count 500
        }
        result = (u32)(second < (u64)second2);
        return result;  // count 200
    }
    return 1;
}
