// Two questions about the player: whether the gun (kTypePlayerGun) is stopped, by either of the two flags that the
// script function AllowShooting reads, or the 0xFB450C40 component blocks it. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/PlayerAim.h"
#include "world/Entity.h"

namespace {

struct Blocker {
    u8 unk0000[0x2309];
    u8 mBlocks;  // 0x2309
};

// Entity::Get without the cold hint
inline const u32& GetParam(const Entity* set, u32 key) {
    const u32* begin = set->mTypes;
    const u32* end = begin + set->mTypeCount;
    const u32* it = FindKey(begin, end, key);
    if (it == end)
        return kParamDefault;
    return set->mComponents[it - begin];
}

}  // namespace

bool IsGlobalFlagBSet(EntityWorld* world)
    __asm__("_Z16IsGlobalFlagBSetP11ObjectTable");  // 0x7100068BB0
bool IsAnyGlobalFlagSet(EntityWorld* world)
    __asm__("_Z18IsAnyGlobalFlagSetP11ObjectTable");  // 0x7100068DC0

// 0x7100068BB0
bool IsGlobalFlagBSet(EntityWorld* world) {
    const Entity* globals = world->mPlayer->mEntity;
    if (!globals)
        return false;
    EntityBase* gun = world->Find(GetParam(globals, kTypePlayerGun), kTypePlayerGun);
    if (gun && ((PlayerGunState*)gun)->mUnk3D7)
        return true;
    EntityBase* blocker = world->Find(GetParam(globals, kTypeFireBlocker), kTypeFireBlocker);
    if (blocker && ((Blocker*)blocker)->mBlocks)
        return true;
    return false;
}

// 0x7100068DC0
bool IsAnyGlobalFlagSet(EntityWorld* world) {
    const Entity* globals = world->mPlayer->mEntity;
    if (!globals)
        return false;
    EntityBase* gun = world->Find(GetParam(globals, kTypePlayerGun), kTypePlayerGun);
    if (gun && (((PlayerGunState*)gun)->mUnk3D6 || ((PlayerGunState*)gun)->mUnk3D7))
        return true;
    EntityBase* blocker = world->Find(GetParam(globals, kTypeFireBlocker), kTypeFireBlocker);
    if (blocker && ((Blocker*)blocker)->mBlocks)
        return true;
    return false;
}
