// build-flags: -fno-builtin-memcpy
// Inserts an item (moved in) at a position of an array of 0x88-byte items that hold two keyed shared
// pointers: grows when full, relocates the tail one slot back from the end (move-construct, then destroy
// the moved-from item) and move-constructs the new item in the gap. Returns the new item. Names are
// guesses.
#include "util/KeyedSharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, u64 size);

// copied as one block of 0x14 bytes
struct __attribute__((packed, aligned(4))) Mid {
    u64 mUnk00;
    u64 mUnk08;
    u32 mUnk10;
};

struct Item {
    u8 mHeader[0x50];
    TKeyedPtr<void> mFirst;   // 0x50
    Mid mMid;                 // 0x60
    TKeyedPtr<void> mSecond;  // 0x78

    Item(Item&& o)
        : mFirst((memcpy(mHeader, o.mHeader, sizeof(mHeader)), static_cast<TKeyedPtr<void>&&>(o.mFirst))),
          mMid(o.mMid), mSecond(static_cast<TKeyedPtr<void>&&>(o.mSecond)) {}
};
SIZE_ASSERT(Item, 0x88);

struct ItemArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Item* mItems;   // 0x08
};

void GrowItems(ItemArray* self) __asm__("Fn_71007452F0");  // 0x71007452F0

inline void* operator new(u64, void* p) noexcept { return p; }

Item* InsertItem(ItemArray* self, Item* pos, Item* value)
    __asm__("_Z16InsertItem744008P15ItemArray744008P10Item744008S2_");  // 0x7100744008

// 0x7100744008
Item* InsertItem(ItemArray* self, Item* pos, Item* value) {  // hot
    s64 index = pos - self->mItems;
    s64 count = self->mCount;
    if ((u32)(count + 1) > (u32)self->mCapacity)
        GrowItems(self);  // cold
#pragma nounroll
    for (s64 n = count - 1 - index; n >= 0; n--) {
        s64 i = n + index;  // count 10000
        s64 next = i + 1;  // count 10000
        Item* items = self->mItems;  // count 10000
        new (&items[next]) Item(static_cast<Item&&>(items[i]));  // count 10000
        self->mItems[i].~Item();  // count 10000
    }
    new (&self->mItems[index]) Item(static_cast<Item&&>(*value));
    self->mCount++;
    return &self->mItems[index];
}
