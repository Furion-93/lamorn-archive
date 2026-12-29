// A registered slot entry: removes itself from its slot table (SlotEntryRemove.cpp), then drops the
// owner reference. Names are guesses.
#include "util/Atomic.h"
#include "util/RefCounted.h"

struct EntrySlot;
void RemoveSlotEntry(EntrySlot* slots, s32 id, u64 slot);  // 0x71001DD118

struct SlotEntryRef {
    EntrySlot* mSlots;    // 0x00
    RefCounted* mOwner;   // 0x08
    s32 mId;              // 0x10
    u32 mSlot;            // 0x14
};

void ReleaseSlotEntryRef(SlotEntryRef* r);  // 0x71001DD0B4

// 0x71001DD0B4
void ReleaseSlotEntryRef(SlotEntryRef* r) {
    if (r->mSlots)
        RemoveSlotEntry(r->mSlots, r->mId, r->mSlot);
    if (DropCount(&r->mOwner->mRefCount) <= 0)
        r->mOwner->Destroy();  // cold
}
