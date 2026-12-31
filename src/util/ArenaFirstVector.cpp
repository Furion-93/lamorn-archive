// A vector of 8-byte elements whose first buffer may come from a bump arena (when it has room); later
// buffers come from the heap. The arena buffer is never freed. Names are guesses.
#include "memory/Alloc.h"
#include "util/ArenaArray.h"
#include "util/CopyItems.h"
#include "util/HeapFreeSel.h"

struct ArenaFirstVector : ArenaArray<u64> {
    void Reserve(u64 capacity);  // 0x710045D3CC
};

// M: this and the capacity only move to callee-saved registers on the heap path
// 0x710045D3CC
void ArenaFirstVector::Reserve(u64 capacity) {
    if ((u64)mCapacity >= capacity)
        return;
    u64 bytes = capacity * sizeof(u64);
    u64* data;
    ShapeArena* arena;
    if (!mArenaData && (arena = mArena) && HasRoom(arena, bytes)) {
        data = (u64*)TakeFromArena<4>(arena, bytes);
        mArenaData = data;
    } else {
        data = bytes ? (u64*)HeapAllocArray(bytes) : nullptr;  // cold
    }
    u64* old = mData;
    if (mCount != 0)
        old = CopyItemsTo(this, data);  // cold
    if (mArenaData == old)
        mArenaData = this;
    else
        HeapFreeSel(old);  // inline HeapFreeSel
    mData = data;
    mCapacity = (s32)capacity;
}
