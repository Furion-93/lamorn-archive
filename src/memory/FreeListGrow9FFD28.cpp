// Adds blocks to a free list through the list's allocation callback (tagged "NA(0)" / "uint8").
// Names are guesses.
#include "types.h"

typedef void* (*AllocFn9FFD28)(void* ctx, u64 size, const char* tag, const char* type);

struct FreeBlock9FFD28 {
    FreeBlock9FFD28* mNext;
};

struct FreeList9FFD28 {
    u64 mBlockSize;           // 0x00
    void* mCtx;               // 0x08
    FreeBlock9FFD28* mHead;   // 0x10
    AllocFn9FFD28 mAlloc;     // 0x18

    void Grow(u32 count);  // 0x71009FFD28
};

// M: block layout only (the original tests the count with cbnz and returns first, the loop ends with
// a branch back to that ret; no profile marker reproduces it)
// 0x71009FFD28
void FreeList9FFD28::Grow(u32 count) {
#pragma nounroll
    for (; count != 0; count--) {  // hot
        FreeBlock9FFD28* b = (FreeBlock9FFD28*)mAlloc(mCtx, mBlockSize, "NA(0)", "uint8");  // hot
        if (b) {  // hot
            b->mNext = mHead;  // hot
            mHead = b;  // hot
        }
    }
}
