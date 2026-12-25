// Drops a reference on every node of a pointer array (freeing a node and its buffer with the last
// one), then frees the owned block. Names are guesses.
#include "types.h"

void operator delete(void* p) noexcept;

struct RefNode6B27F8 {
    void* mData;    // 0x00
    u32 mUnk08;
    s32 mRefCount;  // 0x0C
};

struct RefNodes6B27F8 {
    void* mBlock;            // 0x00
    u8 _08[0x14 - 0x08];
    s32 mCount;              // 0x14
    RefNode6B27F8** mNodes;  // 0x18

    void Clear();  // 0x71006B27F8
};

// M: block layout only (the original enters the loop at its top and leaves it with a b)
// 0x71006B27F8
void RefNodes6B27F8::Clear() {
    if (mNodes) {  // hot
#pragma nounroll
        for (s64 i = 0; i < mCount; i++) {
            RefNode6B27F8* n = mNodes[i];
            if (--n->mRefCount == 0) {
                if (n->mData)  // cold
                    operator delete(n->mData);  // warm 500
                operator delete(n);  // cold
            }
            mNodes[i] = nullptr;
        }
    }
    if (void* p = mBlock) {
        mBlock = nullptr;  // warm 500
        operator delete(p);  // warm 500
    }
}
