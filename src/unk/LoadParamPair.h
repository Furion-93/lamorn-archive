#pragma once
// Two named indices from the user's ParamSet; true when both names were found. Names are guesses.
#include "unk/ParamSet.h"

[[gnu::always_inline]] inline bool LoadPair(const ParamUser* user, s32& a, u32 keyA, s32& b, u32 keyB) {
    const ParamSet& p = *user->mParams;
    s32 va = (s32)p.Lookup(keyA);
    a = va;
    bool valid = va != -1;
    s32 vb = (s32)p.Lookup(keyB);
    b = vb;
    if (vb == -1) {
        asm("");  // warm 10
        valid = false;  // warm 10
    }
    return valid;
}
