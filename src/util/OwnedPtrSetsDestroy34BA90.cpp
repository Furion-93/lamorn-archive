// Destroys a counted inline array of records holding six optionally owned objects (each released
// through its deleting destructor, last member first). Names are guesses.
#include "types.h"

struct Object34BA90 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtr34BA90 {
    u8 mOwned;              // 0x00
    Object34BA90* mObject;  // 0x08
};

struct OwnedSet34BA90 {
    OwnedPtr34BA90 mPtrs[6];  // 0x00
    u64 mUnk60;               // 0x60
};

struct OwnedSets34BA90 {
    s32 mCount;               // 0x00
    OwnedSet34BA90 mSets[1];  // 0x08

    void DestroyAll();  // 0x710034BA90
};

// M: the original keeps a byte offset next to the index and inverts the loop latch
// 0x710034BA90
void OwnedSets34BA90::DestroyAll() {
#pragma nounroll
    for (s64 i = 0; i < mCount; ++i) {  // warm 2000
        OwnedSet34BA90* set = (&mSets[i]);  // warm 2000
        for (s32 k = 5; k >= 0; --k) {  // warm 2000
            if (set->mPtrs[k].mOwned) {  // warm 2000
                if (set->mPtrs[k].mObject)  // warm 300
                    set->mPtrs[k].mObject->Delete();  // warm 400
            }
        }
    }
}
