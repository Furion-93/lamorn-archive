// Whether the item an owner's selected slot points at is usable: the slot names a record (found in
// the world's record owners) and an item in it; the item must be enabled and either match the entity's
// current parameter value or not require it. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

extern const u32 kParamDefault;  // 0x71013CE3C0

struct SlotItem11F7A8 {
    u32 mKey;
    u8 mUnk04[0x10 - 0x04];
    u32 mValue;  // 0x10
    u8 mUnk14[0x4A - 0x14];
    u8 mDisabled;  // 0x4A
    u8 mUnk4B[2];
    u8 mAnyValue;  // 0x4D
    u8 mUnk4E[0x88 - 0x4E];
};

typedef SlotItem11F7A8* SlotItemPtrA4_11F7A8 __attribute__((aligned(4)));

struct SlotRecord11F7A8 {
    u32 mKey;
    u8 mUnk04[0x0C - 0x04];
    s32 mItemCount;  // 0x0C
    u32 mUnk10;
    SlotItemPtrA4_11F7A8 mItems;  // 0x14
};

struct SlotRecordOwner11F7A8 {
    u8 mUnk00[0x23624];
    SlotRecord11F7A8 mRecord;  // 0x23624
};

struct SlotRecordTable11F7A8 {
    u8 mUnk00[0x1068];
    s32 mCount;                        // 0x1068
    SlotRecordOwner11F7A8** mOwners;   // 0x1070
};

struct SlotWorld11F7A8 {
    u8 mUnk00[0x6F0260];
    SlotRecordTable11F7A8* mRecords;  // 0x6F0260
};

struct Slot11F7A8 {
    u8 mUnk00[0x08];
    u32 mRecordKey;  // 0x08
    u8 mUnk0C[0x44 - 0x0C];
    u32 mUnk44;    // 0x44
    u32 mItemKey;  // 0x48
    u8 mUnk4C[0x58 - 0x4C];
};

struct SlotComponent11F7A8 {
    u8 mUnk00[0x18];
    s32 mSlotCount;  // 0x18
    u32 mUnk1C;
    Slot11F7A8 mSlots[1];  // 0x20
    u8 mUnk78[0xD0F - 0x78];
    u8 mEnabled;  // 0xD0F
};

struct SlotParams11F7A8 {
    u8 mUnk00[0x18];
    u32 mValue;  // 0x18
};

struct SlotEntity11F7A8 {
    u8 mUnk00[0x20];
    SlotParams11F7A8* mParams;  // 0x20
    u8 mUnk28[0xA8 - 0x28];
    SlotComponent11F7A8* mSlots;  // 0xA8
};

struct SlotUser11F7A8 {
    bool IsItemUsable(SlotWorld11F7A8* world, SlotEntity11F7A8* entity);  // 0x710011F7A8

    u8 mUnk00[0x224];
    s32 mSlot;  // 0x224
};

// M: the original recomputes the slot address for every field and keeps the searches on byte counters
// 0x710011F7A8
bool SlotUser11F7A8::IsItemUsable(SlotWorld11F7A8* world, SlotEntity11F7A8* entity) {  // hot
    SlotComponent11F7A8* comp = entity->mSlots;
    if (!comp->mEnabled)
        return false;  // hot
    s32 index = mSlot;  // warm 10
    if (index < 0 || index >= comp->mSlotCount)  // warm 10
        return false;  // warm 10
    Slot11F7A8* slots = Opaque(comp->mSlots);  // warm 10
    if (slots[(u32)index].mUnk44 == 0xFFFFFFFF)  // warm 10
        return false;  // warm 10
    u32 recordKey = slots[(u32)index].mRecordKey;  // warm 10
    if (recordKey == 0xFFFFFFFF)  // warm 10
        return false;  // warm 10
    SlotRecordTable11F7A8* table = world->mRecords;  // warm 10
    SlotRecord11F7A8* record = nullptr;  // warm 10
    for (s64 i = 0; i != table->mCount; i++) {  // warm 10
        SlotRecord11F7A8* r = (SlotRecord11F7A8*)((u8*)table->mOwners[i] + Opaque((u64)0x23624));  // warm 10
        if (r->mKey == recordKey) {  // warm 10
            record = r;  // warm 10
            break;  // warm 10
        }
    }
    if (!record)  // warm 10
        return false;  // warm 10
    u32 itemKey = slots[(u32)index].mItemKey;  // warm 10
    if (itemKey == 0xFFFFFFFF)  // warm 10
        return false;  // warm 10
    SlotItem11F7A8* item = nullptr;  // warm 10
    for (s64 i = 0; i != record->mItemCount; i++) {  // warm 10
        if (record->mItems[i].mKey == itemKey) {  // warm 10
            item = &record->mItems[i];  // warm 10
            break;  // warm 10
        }
    }
    if (!item)  // warm 10
        return false;  // warm 10
    if (item->mDisabled)  // warm 10
        return false;  // warm 10
    const u32* value = entity->mParams ? &entity->mParams->mValue : &kParamDefault;  // warm 10
    if (item->mValue == *value)  // warm 10
        return true;  // warm 10
    return !item->mAnyValue;  // warm 10
}
