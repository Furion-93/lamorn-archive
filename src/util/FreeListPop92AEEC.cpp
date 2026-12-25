// Takes a block from a free list; when the list is empty and growing is allowed, a new block comes
// from the allocation callback at +0x18 (size at +0x0, context at +0x8, tagged "NA(0)" / "uint8").
// Names are guesses.
#include "types.h"

typedef void* (*BlockAllocFn92AEEC)(void* context, u64 size, const char* name, const char* type);

struct FreeBlock92AEEC {
    FreeBlock92AEEC* mNext;
};

struct FreeList92AEEC {
    u64 mBlockSize;             // 0x00
    void* mContext;             // 0x08
    FreeBlock92AEEC* mFree;     // 0x10
    BlockAllocFn92AEEC mAlloc;  // 0x18

    void* Pop(bool grow);  // 0x710092AEEC
};

// M: the two cold null returns (growing not allowed / allocation failed) are placed in the
// opposite order at the end
// 0x710092AEEC
void* FreeList92AEEC::Pop(bool grow) {  // hot
    if (!mFree) {
        if (!grow)  // warm 1
            return nullptr;  // cold
        FreeBlock92AEEC* block = (FreeBlock92AEEC*)mAlloc(mContext, mBlockSize, "NA(0)", "uint8");  // warm 1
        if (block) {  // warm 1
            block->mNext = mFree;  // count 10
            mFree = block;  // count 10
        }
        if (!mFree)  // warm 1
            return nullptr;  // warm 1
    }
    FreeBlock92AEEC* block = mFree;
    mFree = block->mNext;
    return block;
}
