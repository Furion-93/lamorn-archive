#pragma once
// ParamSet::GetCounted for a class that most entities have no component of. A struct of its own: the profile finds the
// search by its name. Names are guesses.
#include "unk/ParamSet.h"

struct Params58C930 : ParamSet {
    const u32& GetCounted(u32 cls) const {
        const u32* begin = mClasses;
        s32 n = mClassCount;
        const u32* end = begin + n;
        const u32* it = begin;
        if (n != 0) {
            for (; it != end; ++it)  // count 10000
                if (*it == cls)  // count 10000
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
