// A holder of owned items (the count comes from its description) on top of a base that keeps an
// intrusive reference and a heap-allocated shared counter. Names are guesses.
#include "util/Heap.h"

class HeldItem {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08, deleting destructor
};

// intrusive count at +0x28
class CountedResource {
public:
    virtual void Unk00();
    virtual void Destroy();  // +0x08
    u8 mUnk08[0x20];
    s32 mRefCount;  // 0x28
};

// a heap block shared by its holders: count at +8, freed when it drops to 0
struct SharedCounter {
    u64 mUnk00;
    s32 mCount;  // 0x08
};

struct HeldItemsDesc {
    u8 mUnk00[0x18];
    u16 mCount;  // 0x18
};

class ResourceHolderBase {
public:
    virtual ~ResourceHolderBase() {
        if (CountedResource* r = mResource) {
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
                r->Destroy();  // cold
            mResource = nullptr;
        }
        if (mCounter) {
            if (__atomic_sub_fetch(&mCounter->mCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 2
                HeapFree(mCounter);  // warm 2
        }
    }

    u8 mUnk08[8];
    SharedCounter* mCounter;     // 0x10
    u8 mUnk18[0x20];
    CountedResource* mResource;  // 0x38
};

class OwnedItemsHolder : public ResourceHolderBase {
public:
    ~OwnedItemsHolder() override;  // 0x7100466C3C

    u8 mUnk40[8];
    HeldItemsDesc* mDesc;  // 0x48
    u8 mUnk50[8];
    HeldItem** mItems;     // 0x58
};

// 0x7100466C3C
OwnedItemsHolder::~OwnedItemsHolder() {
    if (HeldItem** items = mItems) {  // hot
        mItems = nullptr;
#pragma nounroll
        for (u64 i = 0; i < mDesc->mCount; i++) {
            if (items[i])
                items[i]->Delete();
        }
    }
}  // inline ~ResourceHolderBase
