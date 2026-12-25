// build-flags: -fno-builtin-memcpy
// Inserts an item (moved in) at a position of an array of 0x88-byte items that hold two keyed shared
// pointers: grows when full, relocates the tail one slot back from the end (move-construct, then destroy
// the moved-from item) and move-constructs the new item in the gap. Returns the new item. Names are
// guesses.
#include "util/KeyedSharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, u64 size);

// copied as one block of 0x14 bytes
struct __attribute__((packed, aligned(4))) Mid744008 {
    u64 mUnk00;
    u64 mUnk08;
    u32 mUnk10;
};

struct Item744008 {
    u8 mHeader[0x50];
    TKeyedPtr<void> mFirst;   // 0x50
    Mid744008 mMid;           // 0x60
    TKeyedPtr<void> mSecond;  // 0x78

    Item744008(Item744008&& o)
        : mFirst((memcpy(mHeader, o.mHeader, sizeof(mHeader)), static_cast<TKeyedPtr<void>&&>(o.mFirst))),
          mMid(o.mMid), mSecond(static_cast<TKeyedPtr<void>&&>(o.mSecond)) {}
};
SIZE_ASSERT(Item744008, 0x88);

struct ItemArray744008 {
    s32 mCount;          // 0x00
    s32 mCapacity;       // 0x04
    Item744008* mItems;  // 0x08
};

void GrowItems744008(ItemArray744008* self) __asm__("Fn_71007452F0");  // 0x71007452F0

inline void* operator new(u64, void* p) noexcept { return p; }

Item744008* InsertItem744008(ItemArray744008* self, Item744008* pos, Item744008* value);  // 0x7100744008

// 0x7100744008
Item744008* InsertItem744008(ItemArray744008* self, Item744008* pos, Item744008* value) {  // hot
    s64 index = pos - self->mItems;
    s64 count = self->mCount;
    if ((u32)(count + 1) > (u32)self->mCapacity)
        GrowItems744008(self);  // cold
#pragma nounroll
    for (s64 n = count - 1 - index; n >= 0; n--) {
        s64 i = n + index;  // count 10000
        s64 next = i + 1;  // count 10000
        Item744008* items = self->mItems;  // count 10000
        new (&items[next]) Item744008(static_cast<Item744008&&>(items[i]));  // count 10000
        self->mItems[i].~Item744008();  // count 10000
    }
    new (&self->mItems[index]) Item744008(static_cast<Item744008&&>(*value));
    self->mCount++;
    return &self->mItems[index];
}
