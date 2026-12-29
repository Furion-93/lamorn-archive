// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1161CC {
    u64 mUnk00;  // 0x00
};

struct Arg1_1161CC {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

struct Arg2_1161CC {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

u32 Fn_71001161CC(Obj1161CC* self, Arg1_1161CC* a1, Arg2_1161CC* a2) __asm__("Fn_71001161CC");

// 0x71001161CC
[[gnu::cold]] u32 Fn_71001161CC(Obj1161CC* self, Arg1_1161CC* a1, Arg2_1161CC* a2) {
    u32 result;
    u64 second = At<u64>(a1, 8);
    u64 made = At<u64>(self->mUnk00, 0x10);
    u64 second2 = At<u64>(a2, 8);
    u64 made2 = second - made;
    u64 made3 = second2 - made;
    if ((s64)made2 < 0) {
        if ((s64)made3 < 0) {  // cold
            result = (u32)(second < (u64)second2);
            return result;
        }
        if (second2 != made) {  // count 100000
            return 0;
        }
        bool made4 = (At<u8>(a2, 0) != 0);
        return made4;
    }
    if (second == made) {
        if ((s64)made3 < 0) {
            bool made5 = (At<u8>(a1, 0) == 0);  // count 100
            return made5;  // count 100
        }
        asm volatile("" : : : "memory");
        u32 first = At<u8>(a1, 0);
        result = (u32)(first == 0);
        if (second2 != second) {
            return result;
        }
        u32 first2 = At<u8>(a2, 0);
        bool made6 = ((first == 0) && (first2 != 0));
        return made6;
    }
    if ((s64)made3 >= 0) {  // cold
        if (second2 == made) {
            bool made7 = (At<u8>(a2, 0) != 0);  // cold
            return made7;  // cold
        }
        result = (u32)(second < (u64)second2);
        return result;
    }
    return 1;
}
