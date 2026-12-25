// Drops the two records an object registered with the objects it names by id (found in the world's
// list of big objects), once. Names are guesses.
#include "types.h"

struct RecordOwner506F94 {
    u8 mUnk00[0x23624];
    u32 mId;  // 0x23624
};

void EraseRecord506F94(RecordOwner506F94* owner, u32 key);  // 0x7100506F94

struct OwnerList8F2FE4 {
    u8 _00[0x1068];
    s32 mCount;                    // 0x1068
    RecordOwner506F94** mItems;    // 0x1070
};

struct World8F2FE4 {
    u8 _00[0x6F0260];
    OwnerList8F2FE4* mOwners;  // 0x6F0260
};

struct Info8F2FE4 {
    u8 _00[0x32];
    u8 mHasSecond;  // 0x32
};

struct Registrant8F2FE4 {
    u8 _00[0x30];
    Info8F2FE4* mInfo;  // 0x30
    u8 _38[0x94 - 0x38];
    u32 mOwnerId;       // 0x94
    u8 _98[4];
    u32 mOwnerId2;      // 0x9C
    u8 _A0[8];
    u32 mKey;           // 0xA8
    u32 mKey2;          // 0xAC
    u8 _B0[0x12A - 0xB0];
    u8 mRegistered;     // 0x12A

    void Unregister(World8F2FE4* world);  // 0x71008F2FE4
};

// 0x71008F2FE4
[[gnu::cold]] void Registrant8F2FE4::Unregister(World8F2FE4* world) {
    if (!mRegistered)
        return;  // hot
    OwnerList8F2FE4* list = world->mOwners;  // warm 10
    u32 id = mOwnerId;  // warm 10
    if (id != 0xFFFFFFFF) {  // warm 10
        for (RecordOwner506F94 **it = list->mItems, **end = it + list->mCount; it != end; ++it) {  // warm 2000
            if ((*it)->mId == id) {  // warm 2000
                EraseRecord506F94(*it, mKey);
                break;
            }
        }
    }
    if (mInfo->mHasSecond) {  // warm 10
        u32 id2 = mOwnerId2;  // warm 10
        if (id2 != 0xFFFFFFFF) {  // warm 10
            for (RecordOwner506F94 **it = list->mItems, **end = it + list->mCount; it != end; ++it) {  // warm 2000
                if ((*it)->mId == id2) {  // warm 2000
                    EraseRecord506F94(*it, mKey2);
                    break;
                }
            }
        }
    }
    mRegistered = 0;  // warm 10
}
