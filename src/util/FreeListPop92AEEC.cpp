// Takes a block from a free list; when the list is empty and growing is allowed, a new block comes
// from the allocation callback at +0x18 (size at +0x0, context at +0x8, tagged "NA(0)" / "uint8").
// Names are guesses.
#include "types.h"

typedef void* (*BlockAllocFn)(void* context, u64 size, const char* name, const char* type);

struct FreeBlock {
    FreeBlock* mNext;
};

struct FreeList92AEEC {
    u64 mBlockSize;       // 0x00
    void* mContext;       // 0x08
    FreeBlock* mFree;     // 0x10
    BlockAllocFn mAlloc;  // 0x18

    void* Pop(bool grow);  // 0x710092AEEC
};

// M: the two cold null returns (growing not allowed / allocation failed) are placed in the
// opposite order at the end
// 0x710092AEEC
void* FreeList92AEEC::Pop(bool grow) {  // hot
    if (!mFree) {
        if (!grow)  // warm 1
            return nullptr;  // cold
        FreeBlock* block = (FreeBlock*)mAlloc(mContext, mBlockSize, "NA(0)", "uint8");  // warm 1
        if (block) {  // warm 1
            block->mNext = mFree;  // count 10
            mFree = block;  // count 10
        }
        if (!mFree)  // warm 1
            return nullptr;  // warm 1
    }
    FreeBlock* block = mFree;
    mFree = block->mNext;
    return block;
}
