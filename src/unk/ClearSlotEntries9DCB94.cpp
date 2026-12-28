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

struct SlotEntries {
    s32 mCount;               // 0x00
    SlotEntryRef mItems[1];   // 0x08
};

void ClearSlotEntries(SlotEntries* self) __asm__("_Z22ClearSlotEntries9DCB94P17SlotEntries9DCB94");  // 0x71009DCB94

// 0x71009DCB94
[[gnu::cold]] void ClearSlotEntries(SlotEntries* self) {  // hot
    SlotEntryRef* it = Opaque(self->mItems);
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++, it++)  // warm 10
        ReleaseSlotEntryRef(it);  // warm 10
    self->mCount = 0;
}

struct SmallSlotItem {
    u64 mUnk00[0x38 / 8];
};

void ReleaseItem3512D4(SmallSlotItem* item) __asm__("Fn_710029F348");  // 0x710029F348

struct SmallSlotEntries {
    s32 mCount;               // 0x00
    SmallSlotItem mItems[1];  // 0x08
};

void ClearSlotEntries3512D4(SmallSlotEntries* self) __asm__("Fn_71003512D4");  // 0x71003512D4

// 0x71003512D4
[[gnu::cold]] void ClearSlotEntries3512D4(SmallSlotEntries* self) {  // hot
    SmallSlotItem* it = Opaque(self->mItems);
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++, it++)  // warm 10
        ReleaseItem3512D4(it);  // warm 10
    self->mCount = 0;
}

struct LargeSlotItem {
    u64 mUnk00[0x108 / 8];
};

void ReleaseItem5E6074(LargeSlotItem* item) __asm__("Fn_7100881670");  // 0x7100881670

struct LargeSlotEntries {
    s32 mCount;               // 0x00
    LargeSlotItem mItems[1];  // 0x08
};

void ClearSlotEntries5E6074(LargeSlotEntries* self) __asm__("Fn_71005E6074");  // 0x71005E6074

// 0x71005E6074
[[gnu::cold]] void ClearSlotEntries5E6074(LargeSlotEntries* self) {  // hot
    LargeSlotItem* it = Opaque(self->mItems);
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++, it++)  // warm 10
        ReleaseItem5E6074(it);  // warm 10
    self->mCount = 0;
}
