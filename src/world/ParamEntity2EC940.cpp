// The entity named by a parameter (key 0x3449A5DF) of a parameter block, when it is alive and of the
// type with the same id. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct Params {
    u8 unk00[0xB0];
    u32* mValues;  // 0xB0, parallel to mKeys
    u8 unkB8[0xC8 - 0xB8];
    s32 mCount;    // 0xC8
    u32* mKeys;    // 0xD0

    const u32& Get(u32 key) const {
        const u32* begin = mKeys;
        const u32* end = begin + mCount;
        const u32* it = FindKey(begin, end, key);
        if (it == end)
            return kParamDefault;  // cold
        return mValues[it - begin];
    }
};
static_assert(offsetof(Params, mKeys) == 0xD0);

EntityBase* FindParamEntity(EntityWorld* world, const Params* params)
    __asm__("_Z21FindParamEntity2EC940P11EntityWorldPK12Params2EC940");  // 0x71002EC940

// M: the original branches on the found key where clang selects the default (csel).
// 0x71002EC940
EntityBase* FindParamEntity(EntityWorld* world, const Params* params) { // hot
    return FindTypedEntityOnce(world, params->Get(0x3449A5DF), 0x3449A5DF);
}
