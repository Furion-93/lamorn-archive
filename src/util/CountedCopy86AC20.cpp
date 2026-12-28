// Copy assignment of a record holding a shared heap block (+0x08, its count at +0x08; the last
// release frees it) between two plain words (+0x00, +0x10) and a u32 (+0x18). Names are guesses.
#include "util/Heap.h"

struct Block {
    u8 _00[8];
    s32 mCount;  // 0x08
};

struct Record {
    u64 mUnk00;     // 0x00
    Block* mBlock;  // 0x08
    u64 mUnk10;     // 0x10
    u32 mUnk18;     // 0x18

    Record& operator=(const Record& o) __asm__("_ZN12Record86AC20aSERKS_");  // 0x710086AC20
};

// 0x710086AC20
Record& Record::operator=(const Record& o) {  // hot
    if (!mBlock || mBlock != o.mBlock) {
        if (mBlock) {
            if (__atomic_sub_fetch(&mBlock->mCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 100
                HeapFree(mBlock);  // cold
        }
        mBlock = o.mBlock;
        mUnk00 = o.mUnk00;
        mUnk10 = o.mUnk10;
        if (mBlock)
            __atomic_add_fetch(&mBlock->mCount, 1, __ATOMIC_SEQ_CST);
    } else {
        mUnk00 = o.mUnk00;  // count 10
        mUnk10 = o.mUnk10;  // count 10
    }
    mUnk18 = o.mUnk18;
    return *this;
}
