// Releases every slot entry reference of an inline array (count, entries) and empties it. Names are
// guesses.
#include "types.h"
#include "util/Opaque.h"

struct SlotEntryRef {
    void* mSlots;   // 0x00
    void* mOwner;   // 0x08
    s32 mId;        // 0x10
    u32 mSlot;      // 0x14
};

void ReleaseSlotEntryRef(SlotEntryRef* r);  // 0x71001DD0B4

struct SlotEntries9DCB94 {
    s32 mCount;               // 0x00
    SlotEntryRef mItems[1];   // 0x08
};

void ClearSlotEntries9DCB94(SlotEntries9DCB94* self);  // 0x71009DCB94

// 0x71009DCB94
[[gnu::cold]] void ClearSlotEntries9DCB94(SlotEntries9DCB94* self) {  // hot
    SlotEntryRef* it = Opaque(self->mItems);
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++, it++)  // warm 10
        ReleaseSlotEntryRef(it);  // warm 10
    self->mCount = 0;
}
