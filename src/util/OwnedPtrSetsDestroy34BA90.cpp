// Destroys a counted inline array of records holding six optionally owned objects (each released
// through its deleting destructor, last member first). Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct OwnedPtr {
    u8 mOwned;             // 0x00
    OwnedObject* mObject;  // 0x08
};

struct OwnedSet {
    OwnedPtr mPtrs[6];  // 0x00
    u64 mUnk60;         // 0x60
};

struct OwnedSets {
    s32 mCount;         // 0x00
    OwnedSet mSets[1];  // 0x08

    void DestroyAll() __asm__("_ZN15OwnedSets34BA9010DestroyAllEv");  // 0x710034BA90
};

// M: the original keeps a byte offset next to the index and inverts the loop latch
// 0x710034BA90
void OwnedSets::DestroyAll() {
#pragma nounroll
    for (s64 i = 0; i < mCount; ++i) {  // warm 2000
        OwnedSet* set = (&mSets[i]);  // warm 2000
        for (s32 k = 5; k >= 0; --k) {  // warm 2000
            if (set->mPtrs[k].mOwned) {  // warm 2000
                if (set->mPtrs[k].mObject)  // warm 300
                    set->mPtrs[k].mObject->Delete();  // warm 400
            }
        }
    }
}
