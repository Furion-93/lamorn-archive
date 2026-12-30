// A byte buffer with 0x400 bytes of inline storage that moves to a TaggedByteBuffer once it needs
// more. Names are guesses.
#include "memory/SmallByteBuffer.h"
#include "util/DoubledCapacity.h"

// M: register allocation and the heap/switch blocks' spills differ (the original keeps this, the heap
// buffer and the constant 4 in callee-saved registers)
// 0x7100186660
void SmallByteBuffer186660::Resize(u64 size) {
    u8 onHeap = mOnHeap;  // hot 100000
    if (size > 0x400 && !onHeap) {
        mOnHeap = 1;  // warm 30
        mHeap.Reserve(size);  // warm 30
        s64 n = mInlineSize;  // warm 30
        if (n != 0) {  // warm 30
            const u8* src = mInline;  // warm 30
#pragma nounroll
            do {  // warm 30
                s32 count = mHeap.mSize;  // warm 30
                if (count >= mHeap.mCapacity)  // warm 30
                    mHeap.Reserve(DoubledCapacity(mHeap.mCapacity));  // cold
                mHeap.mSize = count + 1;  // warm 30
                mHeap.mData[count] = *src++;  // warm 30
            } while (--n);  // warm 30
        }
        mData = mHeap.mData;  // warm 30
        onHeap = mOnHeap;  // warm 30
    }
    if (onHeap) {
        if ((u64)mHeap.mCapacity < size)  // warm 40
            mHeap.Reserve(size);  // warm 2
        mHeap.mSize = (s32)size;  // warm 40
        mData = mHeap.mData;  // warm 40
    } else {
        mInlineSize = (s32)size;
    }
    mSize = (s32)size;
}
