// Positioning_, MeleeCombat_ and RangedCombat_UpdateNavigationTarget: whether the position that an enemy's behaviour
// has chosen can be used: the choice names a set of positions and a position in it, which must not be blocked, and
// taken by nobody or by the enemy itself. Names are guesses, except those of the script functions.
#include "types.h"
#include "util/Opaque.h"
#include "world/PositionSet.h"
#include "world/RoomManager.h"

extern const u32 kNoEntity __asm__("kParamDefault");  // 0x71013CE3C0

struct PositionChoice {
    u8 mUnk00[0x08];
    u32 mSetKey;  // 0x08
    u8 mUnk0C[0x44 - 0x0C];
    u32 mUnk44;        // 0x44
    u32 mPositionKey;  // 0x48
    u8 mUnk4C[0x58 - 0x4C];
};

struct PositionChoices {
    u8 mUnk00[0x18];
    s32 mChoiceCount;  // 0x18
    u32 mUnk1C;
    PositionChoice mChoices[1];  // 0x20
    u8 mUnk78[0xD0F - 0x78];
    u8 mIsOn;  // 0xD0F
};

struct EntityRef {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18
};

struct PositionUser {
    u8 mUnk00[0x20];
    EntityRef* mEntity;  // 0x20
    u8 mUnk28[0xA8 - 0x28];
    PositionChoices* mChoices;  // 0xA8
};

struct PositionLogic {
    bool CanUsePosition(EntityWorld* world, PositionUser* entity) __asm__(
        "_ZN14SlotUser11F7A812IsItemUsableEP15SlotWorld11F7A8P16SlotEntity11F7A8");  // 0x710011F7A8

    u8 mUnk00[0x224];
    s32 mChoice;  // 0x224
};

// M: the original recomputes the slot address for every field and keeps the searches on byte counters
// 0x710011F7A8
bool PositionLogic::CanUsePosition(EntityWorld* world, PositionUser* entity) {  // hot
    PositionChoices* all = entity->mChoices;
    if (!all->mIsOn)
        return false;                                                                    // hot
    s32 index = mChoice;                                                                 // warm 10
    if (index < 0 || index >= all->mChoiceCount)                                         // warm 10
        return false;                                                                    // warm 10
    PositionChoice* choices = Opaque(all->mChoices);                                     // warm 10
    if (choices[(u32)index].mUnk44 == 0xFFFFFFFF)                                        // warm 10
        return false;                                                                    // warm 10
    u32 setKey = choices[(u32)index].mSetKey;                                            // warm 10
    if (setKey == 0xFFFFFFFF)                                                            // warm 10
        return false;                                                                    // warm 10
    RoomManager* rooms = RoomsOf(world);                                                 // warm 10
    PositionSet* set = nullptr;                                                          // warm 10
    for (s64 i = 0; i != rooms->mPositionSetCount; i++) {                                // warm 10
        PositionSet* r = (PositionSet*)((u8*)rooms->mPositionSets[i] + Opaque((u64)0x23624));  // warm 10
        if (r->mKey == setKey) {                                                         // warm 10
            set = r;                                                                     // warm 10
            break;                                                                       // warm 10
        }
    }
    if (!set)                                            // warm 10
        return false;                                    // warm 10
    u32 positionKey = choices[(u32)index].mPositionKey;  // warm 10
    if (positionKey == 0xFFFFFFFF)                       // warm 10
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
    const u32* self = entity->mEntity ? &entity->mEntity->mHandle : &kNoEntity;  // warm 10
    if (position->mHandle == *self)                                              // warm 10
        return true;                                                             // warm 10
    return !position->mIsTaken;                                                  // warm 10
}
