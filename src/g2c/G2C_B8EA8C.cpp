// Adds a pointer at the end of an array. Names are guesses.
#include "memory/GameMemory.h"
#include "types.h"
#include "memory/SmallAllocator.h"
#include "util/Bytes.h"

struct PointerArray {
    // the allocator may give more than asked for
    [[gnu::always_inline]] void Grow(s32 more) {
        s32 size = 0;
        void** data = (void**)AllocGameMemory((more + mCapacity) * 8, kZeroed, 15, &size);
        void** old = mData;
        mCapacity = size >> 3;
        if (old) {
            CopyMemory(data, old, mCount << 3);
            FreeGameMemory(old);
        }
        mData = data;
    }

    void** mData;   // 0x00
    s32 mCount;     // 0x08
    s32 mCapacity;  // 0x0C
};

struct PointerArrayOwner {
    u8 _00[0x60];
    PointerArray mItems;  // 0x60
};

void AddItem(PointerArrayOwner* self, void* item) __asm__("Fn_7100B8EA8C");

// 0x7100B8EA8C
void AddItem(PointerArrayOwner* self, void* item) {
    // a quarter more, but at least four; then the array's own growth, which has nothing left to do
    PointerArray& items = self->mItems;
    if (items.mCapacity <= items.mCount) {
        s32 quarter = items.mCount >> 2;
        items.Grow(quarter < 5 ? 4 : quarter);
    }
    if (items.mCount == items.mCapacity) {
        s32 quarter = items.mCapacity >> 2;
        items.Grow(quarter < 2 ? 1 : quarter);
    }
    items.mData[items.mCount++] = item;
}
