// Heap array of records holding six optional owned objects each. Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct SlotObj {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

// optional owned object: flag, then the pointer
struct OptOwned {
    u8 mHas;
    SlotObj* mObj;  // 0x08
};

struct SlotRecord {
    OptOwned mSlot0;
    OptOwned mSlot1;
    OptOwned mSlot2;
    OptOwned mSlot3;
    OptOwned mSlot4;
    OptOwned mSlot5;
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
            if (it->mSlot5.mHas)  // warm 100
                if (SlotObj* o = it->mSlot5.mObj)  // warm 30
                    o->Destroy();  // warm 30
            if (it->mSlot4.mHas)  // warm 100
                if (SlotObj* o = it->mSlot4.mObj)  // warm 30
                    o->Destroy();  // warm 30
            if (it->mSlot3.mHas)  // warm 100
                if (SlotObj* o = it->mSlot3.mObj)  // warm 30
                    o->Destroy();  // warm 30
            if (it->mSlot2.mHas)  // warm 100
                if (SlotObj* o = it->mSlot2.mObj)  // warm 30
                    o->Destroy();  // warm 30
            if (it->mSlot1.mHas)  // warm 100
                if (SlotObj* o = it->mSlot1.mObj)  // warm 30
                    o->Destroy();  // warm 30
            if (it->mSlot0.mHas)  // warm 100
                if (SlotObj* o = it->mSlot0.mObj)  // warm 30
                    o->Destroy();  // warm 30
        }  // warm 100
        data = mData;  // warm 100
    }  // warm 100
    if (data)
        HeapFree(data);  // warm 500
}
