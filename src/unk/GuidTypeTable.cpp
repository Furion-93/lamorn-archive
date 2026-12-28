// The variables of an effect by their key, see include/effect/EffectVariables.h. Names are guesses.
#include "effect/EffectVariables.h"

// m: loop blocks placed differently (original keeps the header at the top), same code otherwise
// 0x7100068B34
u16 VariableTable::FindIndex(const GuidKey* key, s32 type) const {
    if (type == kNoVariableType)
        return kNoVariable;
    s32 count = mCount;
    if (count < 1)
        return kNoVariable;
    u64 i = 0;
    do {
        if (mEntries[i].GetType() == type && mKeys[i].lo == key->lo &&
            mKeys[i].hi == key->hi)  // cold
            return (u16)i;  // cold
    } while (++i != (u32)count);
    return kNoVariable;
}
