// Whether an enemy's target belongs to the same set of positions as the enemy: the target's own set when it is one that
// uses positions too, else the set of the room it is in. Who has no limits accepts any. Names are guesses.
#include "game/AssetRef.h"
#include "game/EntityWorld.h"
#include "util/RefCounted.h"
#include "world/PositionSet.h"
#include "world/RoomManager.h"

// the component (class 0xD0368513) of those that use positions; see also unk/SlotItemCheck11F7A8.cpp
struct PositionChoices {
    u8 _00[0x10];
    u32 mSetKey;  // 0x10, PositionSet::mKey
    u8 _14[0xD11 - 0x14];
    u8 mHasNoLimits;  // 0xD11
};
struct PositionUser {
    u8 _00[0xA8];
    PositionChoices* mChoices;  // 0xA8
};

struct TargetEntity {
    enum : u16 { kInNoRoom = 0x80 };  // it isn't part of a room, for example the player

    u8 _00[0x8C];
    u16 mFlags;   // 0x8C
    Room* mRoom;  // 0x90
};

struct PositionSetAsset {
    u64 mUnk00;
    PositionSetOwner* mOwner;  // 0x08
};

// 0x71005B4E08; the same search serves entities and parameters
EntityBase* FindPositionUser(TargetEntity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity5B4E08RK8ParamSetP11EntityWorld");

bool IsInSameSet(EntityWorld* world, PositionUser* self, TargetEntity* target)
    __asm__("_Z16InSameArea2C1010P11World2C1010P16AreaEntity2C1010P16AreaParams2C1010");

// M: the load of the set's key is sunk into the shared compare and target/world get other registers
// 0x71002C1010
bool IsInSameSet(EntityWorld* world, PositionUser* self, TargetEntity* target) {
    PositionChoices* choices = self->mChoices;
    if (choices->mHasNoLimits)
        return true;
    u32 key = choices->mSetKey;  // warm 500
    PositionSetOwner* set = nullptr;  // warm 500
    if (target->mFlags & TargetEntity::kInNoRoom) {  // warm 500
        RoomManager* rooms = RoomsOf(world);  // warm 3
        Room* current = rooms->mCurrent.mPtr;  // warm 3
        RefCounted* owner = rooms->mCurrent.mOwner;  // warm 3
        owner->AddRef();  // warm 3
        if (current->mHasPositionSet)  // warm 3
            set = ((PositionSetAsset*)current->mPositionSet.Get())->mOwner;  // warm 1
        if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 3
            owner->Destroy();  // cold
    }  // warm 3
    if (!set) {  // warm 500
        if (PositionUser* user = (PositionUser*)FindPositionUser(target, world))  // cold
            return key == user->mChoices->mSetKey;  // warm 500
        Room* room = target->mRoom;  // cold
        if (!room->mHasPositionSet)  // cold
            return true;  // warm 100
        set = ((PositionSetAsset*)room->mPositionSet.Get())->mOwner;  // cold
        if (!set)  // cold
            return true;  // cold
    }  // warm 100
    return key == set->mSet.mKey;  // warm 100
}
