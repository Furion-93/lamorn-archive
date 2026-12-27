// Two questions about the player: whether the gun (0x48DC4314) is stopped, by either of the two flags that the script
// function AllowShooting reads, or the 0xFB450C40 component blocks it. Names are guesses.
#include "game/PlayerAim.h"
#include "world/ObjectTable.h"

namespace {

struct WorldGlobals {
    u8 unk000000[0x6F0268];
    const ParamUser* mGlobal;  // 0x6F0268
};

struct Blocker {
    u8 unk0000[0x2309];
    u8 mBlocks;  // 0x2309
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
    WorldObject* gun = world->Find(GetParam(globals, kPlayerGunClass), kPlayerGunClass);
    if (gun && ((PlayerGunState*)gun)->mUnk3D7)
        return true;
    WorldObject* blocker = world->Find(GetParam(globals, 0xFB450C40), 0xFB450C40);
    if (blocker && ((Blocker*)blocker)->mBlocks)
        return true;
    return false;
}

// 0x7100068DC0
bool IsAnyGlobalFlagSet(ObjectTable* world) {
    const ParamSet* globals = ((const WorldGlobals*)world)->mGlobal->mParams;
    if (!globals)
        return false;
    WorldObject* gun = world->Find(GetParam(globals, kPlayerGunClass), kPlayerGunClass);
    if (gun && (((PlayerGunState*)gun)->mUnk3D6 || ((PlayerGunState*)gun)->mUnk3D7))
        return true;
    WorldObject* blocker = world->Find(GetParam(globals, 0xFB450C40), 0xFB450C40);
    if (blocker && ((Blocker*)blocker)->mBlocks)
        return true;
    return false;
}
