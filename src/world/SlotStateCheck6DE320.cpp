// Whether an object's slot entry (found by handle in a 2048-entry table of a large owner) is in state
// 1; without the table mode or the object's own flag every object passes. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct SlotEntry6DE320 {
    u32 mHandle;      // 0x000
    u8 unk004[0x148];
    s32 mState;       // 0x14C
};

struct SlotTable6DE320 {
    u8 unk00[0x10];
    SlotEntry6DE320* mEntries[0x800];  // 0x10, indexed by handle & 0x7FF
};

struct SlotObj6DE320 {
    u8 unk000[0x140];
    u32 mHandle;   // 0x140
    u8 unk144[0x7C];
    s32 mForce;    // 0x1C0
};

struct SlotSystem6DE320 {
    SlotTable6DE320* mTable;  // 0x000
    u8 unk008[0x66C - 8];
    s32 mMode;                // 0x66C
};

struct SlotOwner6DE320 {
    u8 unk000[0x6F02B8];
    SlotSystem6DE320 mSlots;  // 0x6F02B8

    bool IsActive(const SlotObj6DE320* obj);  // 0x71006DE320
};

// 0x71006DE320
bool SlotOwner6DE320::IsActive(const SlotObj6DE320* obj) {
    SlotSystem6DE320* slots = Opaque(&mSlots);
    if (slots->mMode == 0) {
        if (obj->mForce == 0)  // cold
            return true;  // cold
    }
    SlotTable6DE320* table = slots->mTable;
    if (!table)
        return false;
    u32 handle = obj->mHandle;
    if (handle == 0xFFFFFFFF)
        return false;
    SlotEntry6DE320* e = table->mEntries[handle & 0x7FF];
    if (!e || e->mHandle != handle)
        return false;
    return e->mState == 1;
}
