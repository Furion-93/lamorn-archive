// Takes back the positions that a component has added to sets of positions: one, or two in different sets when its
// properties say so. Names are guesses.
#include "game/EntityComponent.h"
#include "world/PositionSet.h"
#include "world/RoomManager.h"

static constexpr u32 kNoSet = 0xFFFFFFFF;

struct AddedPositionsProps {
    u8 _00[0x32];
    u8 mHasSecond;  // 0x32
};

struct AddedPositions : ComponentWith<AddedPositionsProps> {
    void Remove(EntityWorld* world) __asm__("_ZN16Registrant8F2FE410UnregisterEP11World8F2FE4");  // 0x71008F2FE4

    u8 _38[0x94 - 0x38];
    u32 mFirstSet;   // 0x94, PositionSet::mKey, -1 for none
    u8 _98[4];
    u32 mSecondSet;  // 0x9C
    u8 _A0[8];
    u32 mFirstPosition;   // 0xA8, Position::mKey
    u32 mSecondPosition;  // 0xAC
    u8 _B0[0x12A - 0xB0];
    u8 mAreAdded;  // 0x12A
};

// 0x71008F2FE4
[[gnu::cold]] void AddedPositions::Remove(EntityWorld* world) {
    if (!mAreAdded)
        return;  // hot
    RoomManager* all = RoomsOf(world);  // warm 10
    u32 firstSet = mFirstSet;  // warm 10
    if (firstSet != kNoSet) {  // warm 10
        for (auto **it = all->mPositionSets, **end = it + all->mPositionSetCount; it != end; ++it) {  // warm 2000
            if ((*it)->mSet.mKey == firstSet) {  // warm 2000
                (*it)->RemovePosition(mFirstPosition);
                break;
            }
        }
    }
    if (mProps->mHasSecond) {  // warm 10
        u32 second = mSecondSet;  // warm 10
        if (second != kNoSet) {  // warm 10
            for (auto **it = all->mPositionSets, **end = it + all->mPositionSetCount; it != end; ++it) {  // warm 2000
                if ((*it)->mSet.mKey == second) {  // warm 2000
                    (*it)->RemovePosition(mSecondPosition);
                    break;
                }
            }
        }
    }
    mAreAdded = 0;  // warm 10
}
