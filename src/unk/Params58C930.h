#pragma once
// A parameter set with the keys at +0xD0 and the count at +0xC8 (values at +0xB0 as in ParamSet), with
// ParamSet::GetCounted's search (src/unk/ParamSet.h). Names are guesses.
#include "types.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct Params58C930 {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0, parallel to mKeys
    u8 _B8[0xC8 - 0xB8];
    s32 mCount;    // 0xC8
    u8 _CC[4];
    u32* mKeys;    // 0xD0

    const u32& GetCounted(u32 key) const {
        const u32* begin = mKeys;
        s32 n = mCount;
        const u32* end = begin + n;
        const u32* it = begin;
        if (n != 0) {
            for (; it != end; ++it)  // count 10000
                if (*it == key)  // count 10000
                    break;  // cold
        } else {
            asm("");  // cold
        }
        const u32* result = &kParamDefault;
        if (it != end)  // cold
            result = &mValues[it - begin];  // cold
        return *result;
    }
};
