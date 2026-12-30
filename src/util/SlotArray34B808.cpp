// Heap array of records holding six optional owned objects each. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/MaybeOwnedObject.h"

struct SlotRecord {
    MaybeOwnedObject mSlot0;
    MaybeOwnedObject mSlot1;
    MaybeOwnedObject mSlot2;
    MaybeOwnedObject mSlot3;
    MaybeOwnedObject mSlot4;
    MaybeOwnedObject mSlot5;
    u64 mUnk60;
};
SIZE_ASSERT(SlotRecord, 0x68);

struct SlotArray34B808 {
    ~SlotArray34B808();  // 0x710034B808
    s32 mCount;
    SlotRecord* mData;  // 0x08
};

// 0x710034B808
SlotArray34B808::~SlotArray34B808() {  // hot
    SlotRecord* data = mData;
    if (mCount != 0) {  // warm 100
#pragma nounroll
        for (SlotRecord *it = data, *end = data + mCount; it != end; ++it) {  // warm 300
            if (it->mSlot5.mOwned)  // warm 100
                if (OwnedObject* o = it->mSlot5.mPtr)  // warm 30
                    o->Delete();  // warm 30
            if (it->mSlot4.mOwned)  // warm 100
                if (OwnedObject* o = it->mSlot4.mPtr)  // warm 30
                    o->Delete();  // warm 30
            if (it->mSlot3.mOwned)  // warm 100
                if (OwnedObject* o = it->mSlot3.mPtr)  // warm 30
                    o->Delete();  // warm 30
            if (it->mSlot2.mOwned)  // warm 100
                if (OwnedObject* o = it->mSlot2.mPtr)  // warm 30
                    o->Delete();  // warm 30
            if (it->mSlot1.mOwned)  // warm 100
                if (OwnedObject* o = it->mSlot1.mPtr)  // warm 30
                    o->Delete();  // warm 30
            if (it->mSlot0.mOwned)  // warm 100
                if (OwnedObject* o = it->mSlot0.mPtr)  // warm 30
                    o->Delete();  // warm 30
        }  // warm 100
        data = mData;  // warm 100
    }  // warm 100
    if (data)
        HeapFree(data);  // warm 500
}
