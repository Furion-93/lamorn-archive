// Queries on objects that the world's global parameter set links by handle. Names are guesses.
#include "world/ObjectTable.h"

namespace {

struct WorldGlobals {
    u8 unk000000[0x6F0268];
    const ParamUser* mGlobal;  // 0x6F0268
};

struct FlagObject48DC {
    u8 unk000[0x3D6];
    u8 mFlagA;  // 0x3D6
    u8 mFlagB;  // 0x3D7
};

struct FlagObjectFB45 {
    u8 unk0000[0x2309];
    u8 mFlag;  // 0x2309
};

// ParamSet::Get without the cold hint
inline const u32& GetParam(const ParamSet* set, u32 key) {
    const u32* begin = set->mKeys;
    const u32* end = begin + set->mCount;
    const u32* it = FindKey(begin, end, key);
    if (it == end)
        return kParamDefault;
    return set->mValues[it - begin];
}

}  // namespace

bool IsGlobalFlagBSet(ObjectTable* world);    // 0x7100068BB0
bool IsAnyGlobalFlagSet(ObjectTable* world);  // 0x7100068DC0

// 0x7100068BB0
bool IsGlobalFlagBSet(ObjectTable* world) {
    const ParamSet* globals = ((const WorldGlobals*)world)->mGlobal->mParams;
    if (!globals)
        return false;
    WorldObject* a = world->Find(GetParam(globals, 0x48DC4314), 0x48DC4314);
    if (a && ((FlagObject48DC*)a)->mFlagB)
        return true;
    WorldObject* b = world->Find(GetParam(globals, 0xFB450C40), 0xFB450C40);
    if (b && ((FlagObjectFB45*)b)->mFlag)
        return true;
    return false;
}

// 0x7100068DC0
bool IsAnyGlobalFlagSet(ObjectTable* world) {
    const ParamSet* globals = ((const WorldGlobals*)world)->mGlobal->mParams;
    if (!globals)
        return false;
    WorldObject* a = world->Find(GetParam(globals, 0x48DC4314), 0x48DC4314);
    if (a && (((FlagObject48DC*)a)->mFlagA || ((FlagObject48DC*)a)->mFlagB))
        return true;
    WorldObject* b = world->Find(GetParam(globals, 0xFB450C40), 0xFB450C40);
    if (b && ((FlagObjectFB45*)b)->mFlag)
        return true;
    return false;
}
