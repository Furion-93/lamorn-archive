// The first free entry of a table with 20 entries. Names are guesses.
#include "types.h"

struct SlotTable {
    static constexpr u64 kNumSlots = 20;

    struct Slot {
        [[gnu::always_inline]] bool IsFree() const { return !mUnk00 && !mUnk08; }

        void* mUnk00;
        void* mUnk08;
    };

    u64 _00;
    Slot mSlots[kNumSlots];  // 0x08
};

struct SlotOwner {
    u8 _00[0x30];
    SlotTable* mTable;  // 0x30
};

u64 FindFreeSlot(const SlotOwner* self) __asm__("Fn_710076253C");

// 0x710076253C, the number of entries when none is free
u64 FindFreeSlot(const SlotOwner* self) {
    const SlotTable* table = self->mTable;
    #pragma clang loop unroll(full)
    for (u64 i = 0; i < SlotTable::kNumSlots; i++) {
        if (table->mSlots[i].IsFree())
            return i;
    }
    return SlotTable::kNumSlots;
}
