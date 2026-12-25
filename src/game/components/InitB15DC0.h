#pragma once
// Parameter set of InitB15DC0 (src/game/components/InitB15DC0.cpp): keys and values side by side.
// Names are guesses.
#include "types.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct ParamsB15DC0 {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;    // 0xE8
    u32* mKeys;    // 0xF0

    const u32* Find(u32 key) const {
        const u32* begin = mKeys;
        s32 n = mCount;
        const u32* it = begin;
        const u32* end = begin + n;
        if (n != 0) {
            for (; it != end; ++it)  // count 10000
                if (*it == key)  // count 10000
                    goto found;
            return &kParamDefault;
        }
    found:
        if (it == end)
            return &kParamDefault;  // cold
        return &mValues[it - begin];
    }
    const u32& Get(u32 key) const { return *Find(key); }
};
