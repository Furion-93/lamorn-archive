// Reads bytes of a file through a small LRU cache of loaded blocks (list at +0x50, most recent first):
// a cached block that overlaps the range gives its part and moves to the front; otherwise the least
// recent block is loaded again through the callback (at the range's offset rounded down to the block
// size at +0x48), put in front, and the range is looked up once more. -> 0, 4 when nothing overlaps,
// or the callback's error (5 counts as success). Names are guesses.
#include "types.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

struct Block1F1E48 {
    Block1F1E48* mPrev;  // 0x00
    Block1F1E48* mNext;  // 0x08
    u8* mData;           // 0x10
    u64 mCapacity;       // 0x18
    u64 mFile;           // 0x20
    u64 mOffset;         // 0x28
    u64 mSize;           // 0x30
};

struct BlockList1F1E48 {
    Block1F1E48* mHead;  // 0x00
    Block1F1E48* mTail;  // 0x08
    u64 mCount;          // 0x10

    void Remove(Block1F1E48* b) {
        if (mHead == b)
            mHead = b->mNext;
        if (mTail == b)
            mTail = b->mPrev;
        --mCount;
        if (b->mPrev)
            b->mPrev->mNext = b->mNext;
        if (b->mNext)
            b->mNext->mPrev = b->mPrev;
        b->mPrev = nullptr;
        b->mNext = nullptr;
    }

    void PushFront(Block1F1E48* b) {
        Block1F1E48* head = mHead;
        b->mPrev = nullptr;
        b->mNext = head;
        if (head)
            head->mPrev = b;
        ++mCount;
        if (mHead == head)
            mHead = b;
        if (!mTail)
            mTail = b;
    }
};

void PushBack1F2110(BlockList1F1E48* list, Block1F1E48* b) __asm__(
    "_Z22LinkListPushBack1F2110P14LinkList1F2110P14LinkNode1F2110");  // 0x71001F2110

using Load1F1E48 = u8 (*)(u64* loaded, u64 offset, u8* data, u64 capacity, void* ctx);

struct Cache1F1E48 {
    u8 _00[0x48];
    u64 mBlockSize;         // 0x48
    BlockList1F1E48 mList;  // 0x50
};

u8 Read1F1E48(Cache1F1E48* self, u64* read, u64 file, u64 offset, u8* dst, u64 size, Load1F1E48 load, void* ctx);

// 0x71001F1E48
u8 Read1F1E48(Cache1F1E48* self, u64* read, u64 file, u64 offset, u8* dst, u64 size, Load1F1E48 load,
              void* ctx) {  // cold
    u64 end = offset + size;  // cold
    for (Block1F1E48* b = self->mList.mHead; b; b = b->mNext) {  // cold
        if (b->mFile != file)  // cold
            continue;
        u64 lo = b->mOffset > offset ? b->mOffset : offset;
        u64 bend = b->mOffset + b->mSize;
        u64 hi = end < bend ? end : bend;
        if (hi > lo) {
            u64 n = hi - lo;  // cold
            CopyMemory(dst + (lo - offset), b->mData + (lo - b->mOffset), n);  // cold
            *read = n;  // cold
            self->mList.Remove(b);  // cold
            self->mList.PushFront(b);  // cold
            return 0;  // cold
        }
    }
    *read = 0;
    Block1F1E48* b = self->mList.mTail;
    self->mList.Remove(b);
    u64 loaded = 0;
    u64 start = offset & -self->mBlockSize;
    u8 r = load(&loaded, start, b->mData, b->mCapacity, ctx);
    bool ok = r == 0 || r == 5;
    if (ok) {
        b->mFile = file;
        b->mOffset = start;
        b->mSize = loaded;
    } else {
        b->mFile = (u64)-1;
        b->mOffset = 0;
        b->mSize = 0;
    }
    if (!ok) {
        b->mFile = (u64)-1;
        b->mOffset = 0;
        b->mSize = 0;
        PushBack1F2110(&self->mList, b);
        return r;
    }
    self->mList.PushFront(b);  // cold
    for (Block1F1E48* c = self->mList.mHead; c; c = c->mNext) {  // cold
        if (c->mFile != file)  // cold
            continue;
        u64 lo = c->mOffset > offset ? c->mOffset : offset;
        u64 cend = c->mOffset + c->mSize;
        u64 hi = end < cend ? end : cend;
        if (hi > lo) {
            u64 n = hi - lo;
            CopyMemory(dst + (lo - offset), c->mData + (lo - c->mOffset), n);
            *read = n;
            return 0;
        }
    }
    *read = 0;
    return 4;
}
