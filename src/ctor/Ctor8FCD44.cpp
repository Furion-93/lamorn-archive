// Names are guesses.
#include "types.h"

struct Obj8FCD44 {
    u8 mPad00[0xAA8];
    s32 mCount;  // 0xAA8, of all
    u8 mPadAAC[0x3C];
    s32 mChosenCount;  // 0xAE8
    u8 mPadAEC[0x4];
    s32* mChosen;  // 0xAF0

    bool IsChosen(s32 index) const {
        const s32* it = mChosen;
        const s32* end = it + mChosenCount;
        for (; it != end; ++it) {
            if (*it == index)
                break;
        }
        return it != mChosen + mChosenCount;
    }
};

struct IndexList {
    s32* mItems;
    s64 mCount;
};

// special values of the asked index
enum : s32 { kAll = -2, kChosen = -3, kOthers = -4 };

// the value itself; the compiler does not combine the comparisons before and after it
[[gnu::always_inline, gnu::nodebug]] inline s32 Held(s32 value) {
    asm("" : "+r"(value));
    return value;
}

IndexList Fn_71008FCD44(const Obj8FCD44* self, s32 which, s32* out) __asm__("_Z10Init8FCD44P9Obj8FCD44mPh");

// 0x71008FCD44
[[gnu::cold]] IndexList Fn_71008FCD44(const Obj8FCD44* self, s32 which, s32* out) {
    s32 count = 0;
    if (which == kAll) {
        count = self->mCount;  // count 700
        for (s32 i = 0; i < self->mCount; i++)
            out[i] = i;  // count 7812
        return {out, count};  // count 100
    }
    which = Held(which);
    if (which == kChosen) {
        count = self->mChosenCount;  // count 600
        for (s32 i = 0; i < self->mChosenCount; i++)
            out[i] = self->mChosen[i];  // count 500
    } else if (which == kOthers) {
        s32 i = 0;
        s32 found = 0;
        for (; i < self->mCount; i++) {
            if (!self->IsChosen(i))
                out[found++] = i;
        }
        count = found;
    } else {
        s32 valid = 0;
        asm("" : "+r"(valid));  // count 200
        if (which >= 0 && self->mCount > which) {  // count 200
            out[0] = which;
            valid = 1;
        }
        count = valid;
    }
    return {out, count};
}
