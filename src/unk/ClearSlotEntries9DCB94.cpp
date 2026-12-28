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

struct SlotItem3512D4 {
    u64 mUnk00[0x38 / 8];
};

void ReleaseItem3512D4(SlotItem3512D4* item) __asm__("Fn_710029F348");  // 0x710029F348

struct SlotEntries3512D4 {
    s32 mCount;               // 0x00
    SlotItem3512D4 mItems[1];   // 0x08
};

void ClearSlotEntries3512D4(SlotEntries3512D4* self) __asm__("Fn_71003512D4");  // 0x71003512D4

// 0x71003512D4
[[gnu::cold]] void ClearSlotEntries3512D4(SlotEntries3512D4* self) {  // hot
    SlotItem3512D4* it = Opaque(self->mItems);
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++, it++)  // warm 10
        ReleaseItem3512D4(it);  // warm 10
    self->mCount = 0;
}

struct SlotItem5E6074 {
    u64 mUnk00[0x108 / 8];
};

void ReleaseItem5E6074(SlotItem5E6074* item) __asm__("Fn_7100881670");  // 0x7100881670

struct SlotEntries5E6074 {
    s32 mCount;               // 0x00
    SlotItem5E6074 mItems[1];   // 0x08
};

void ClearSlotEntries5E6074(SlotEntries5E6074* self) __asm__("Fn_71005E6074");  // 0x71005E6074

// 0x71005E6074
[[gnu::cold]] void ClearSlotEntries5E6074(SlotEntries5E6074* self) {  // hot
    SlotItem5E6074* it = Opaque(self->mItems);
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++, it++)  // warm 10
        ReleaseItem5E6074(it);  // warm 10
    self->mCount = 0;
}
