#pragma once
// The parameters for the choice of a target. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"

struct Params {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;    // 0xE8
    u32* mKeys;    // 0xF0

    u32 Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
};
