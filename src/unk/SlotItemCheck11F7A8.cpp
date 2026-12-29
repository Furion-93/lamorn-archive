// Positioning_, MeleeCombat_ and RangedCombat_UpdateNavigationTarget: whether the position that an enemy's behaviour
// has chosen can be used: it is a point of its path (NavPoint) that names the mesh and a position of it. The position
// must not be blocked, and taken by nobody or by the enemy itself. Names are guesses, except those of the script
// functions.
#include "ai/AiEntity.h"
#include "util/Opaque.h"
#include "world/Navigator.h"
#include "world/PositionSet.h"
#include "world/RoomManager.h"

static constexpr u32 kNoPosition = 0xFFFFFFFF;

extern const u32 kNoEntity __asm__("kParamDefault");  // 0x71013CE3C0

struct PositionLogic {
    bool CanUsePosition(EntityWorld* world, MovementComponent* movement) __asm__(
        "_ZN14SlotUser11F7A812IsItemUsableEP15SlotWorld11F7A8P16SlotEntity11F7A8");  // 0x710011F7A8

    u8 mUnk00[0x224];
    s32 mPoint;  // 0x224, of the path, that it is going to
};

// M: the original recomputes the slot address for every field and keeps the searches on byte counters
// 0x710011F7A8
bool PositionLogic::CanUsePosition(EntityWorld* world, MovementComponent* movement) {  // hot
    Navigator* navigator = movement->mNavigator;
    if (!navigator->mHasPositions)
        return false;                                                                    // hot
    s32 index = mPoint;                                                                  // warm 10
    if (index < 0 || index >= navigator->mPath.mCount)                                   // warm 10
        return false;                                                                    // warm 10
    NavPoint* points = Opaque(navigator->mPath.mPoints);                                // warm 10
    if (points[(u32)index].mLink == kNullHandle)                                        // warm 10
        return false;                                                                    // warm 10
    u32 meshId = points[(u32)index].mMeshId;                                             // warm 10
    if (meshId == kNoNavMesh)                                                            // warm 10
        return false;                                                                    // warm 10
    RoomManager* rooms = RoomsOf(world);                                                 // warm 10
    PositionSet* set = nullptr;                                                          // warm 10
    for (s64 i = 0; i != rooms->mPositionSetCount; i++) {                                // warm 10
        PositionSet* r = (PositionSet*)((u8*)rooms->mPositionSets[i] + Opaque((u64)0x23624));  // warm 10
        if (r->mKey == meshId) {                                                         // warm 10
            set = r;                                                                     // warm 10
            break;                                                                       // warm 10
        }
    }
    if (!set)                                            // warm 10
        return false;                                    // warm 10
    u32 positionKey = points[(u32)index].mPositionKey;   // warm 10
    if (positionKey == kNoPosition)                       // warm 10
        return false;                                    // warm 10
    Position* position = nullptr;                        // warm 10
    for (s64 i = 0; i != set->mPositionCount; i++) {     // warm 10
        if (set->mPositions[i].mKey == positionKey) {    // warm 10
            position = &set->mPositions[i];              // warm 10
            break;                                       // warm 10
        }
    }
    if (!position)                                                               // warm 10
        return false;                                                            // warm 10
    if (position->mIsBlocked)                                                    // warm 10
        return false;                                                            // warm 10
    const u32* self = movement->mEntity ? &movement->mEntity->mHandle : &kNoEntity;  // warm 10
    if (position->mHandle == *self)                                              // warm 10
        return true;                                                             // warm 10
    return !position->mIsTaken;                                                  // warm 10
}
