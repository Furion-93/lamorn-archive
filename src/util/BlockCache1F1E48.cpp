// Reads from a file through a cache of a few blocks, the one used last in front. When no block has the start of what is
// wanted, the block that was not used for the longest time is filled anew from the file. What a block has may be less
// than what is wanted. Returns 0, or 4 when the file has nothing there, or the error of reading. Names are guesses.
#include "types.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

enum : u8 { kReadOk = 0, kNothingThere = 4, kEndOfFile = 5 };  // kEndOfFile is no error (a guess at its meaning)
enum : u64 { kNoFile = ~0ull };

struct CachedBlock {
    CachedBlock* mPrev;  // 0x00
    CachedBlock* mNext;  // 0x08
    u8* mData;           // 0x10
    u64 mCapacity;       // 0x18
    u64 mFile;           // 0x20
    u64 mOffset;         // 0x28, in the file
    u64 mSize;           // 0x30

    [[gnu::always_inline]] void Set(u64 file, u64 offset, u64 size) {
        mFile = file;
        mOffset = offset;
        mSize = size;
    }
};

struct CachedBlockList {
    CachedBlock* mHead;  // 0x00
    CachedBlock* mTail;  // 0x08
    u64 mCount;          // 0x10

    void Remove(CachedBlock* block) {
        if (mHead == block)
            mHead = block->mNext;
        if (mTail == block)
            mTail = block->mPrev;
        --mCount;
        if (block->mPrev)
            block->mPrev->mNext = block->mNext;
        if (block->mNext)
            block->mNext->mPrev = block->mPrev;
        block->mPrev = nullptr;
        block->mNext = nullptr;
    }

    void PushFront(CachedBlock* block) {
        CachedBlock* head = mHead;
        block->mPrev = nullptr;
        block->mNext = head;
        if (head)
            head->mPrev = block;
        ++mCount;
        if (mHead == head)
            mHead = block;
        if (!mTail)
            mTail = block;
    }
};

void PushBack(CachedBlockList* list, CachedBlock* block) __asm__(
    "_Z22LinkListPushBack1F2110P14LinkList1F2110P14LinkNode1F2110");  // 0x71001F2110

using ReadBlockFn = u8 (*)(u64* outSize, u64 offset, u8* data, u64 capacity, void* context);

struct BlockCache {
    u8 _00[0x48];
    u64 mBlockSize;           // 0x48, a power of two
    CachedBlockList mBlocks;  // 0x50
};

u8 ReadThroughCache(BlockCache* self, u64* outSize, u64 file, u64 offset, u8* dst, u64 size, ReadBlockFn readBlock,
                    void* context) __asm__("_Z10Read1F1E48P11Cache1F1E48PmmmPhmPFhS1_mS2_mPvES3_");

// 0x71001F1E48
u8 ReadThroughCache(BlockCache* self, u64* outSize, u64 file, u64 offset, u8* dst, u64 size, ReadBlockFn readBlock,
                    void* context) {  // cold
    u64 end = offset + size;  // cold
    for (CachedBlock* block = self->mBlocks.mHead; block; block = block->mNext) {  // cold
        if (block->mFile != file)  // cold
            continue;
        u64 from = block->mOffset > offset ? block->mOffset : offset;
        u64 blockEnd = block->mOffset + block->mSize;
        u64 to = end < blockEnd ? end : blockEnd;
        if (to > from) {
            u64 count = to - from;  // cold
            CopyMemory(dst + (from - offset), block->mData + (from - block->mOffset), count);  // cold
            *outSize = count;  // cold
            self->mBlocks.Remove(block);  // cold
            self->mBlocks.PushFront(block);  // cold
            return kReadOk;  // cold
        }
    }
    *outSize = 0;
    CachedBlock* oldest = self->mBlocks.mTail;
    self->mBlocks.Remove(oldest);
    u64 loaded = 0;
    u64 start = offset & -self->mBlockSize;
    u8 result = readBlock(&loaded, start, oldest->mData, oldest->mCapacity, context);
    bool isLoaded = result == kReadOk || result == kEndOfFile;
    if (isLoaded)
        oldest->Set(file, start, loaded);
    else
        oldest->Set(kNoFile, 0, 0);
    if (!isLoaded) {
        oldest->Set(kNoFile, 0, 0);
        PushBack(&self->mBlocks, oldest);
        return result;
    }
    self->mBlocks.PushFront(oldest);  // cold
    for (CachedBlock* block = self->mBlocks.mHead; block; block = block->mNext) {  // cold
        if (block->mFile != file)  // cold
            continue;
        u64 from = block->mOffset > offset ? block->mOffset : offset;
        u64 blockEnd = block->mOffset + block->mSize;
        u64 to = end < blockEnd ? end : blockEnd;
        if (to > from) {
            u64 count = to - from;
            CopyMemory(dst + (from - offset), block->mData + (from - block->mOffset), count);
            *outSize = count;
            return kReadOk;
        }
    }
    *outSize = 0;
    return kNothingThere;
}
