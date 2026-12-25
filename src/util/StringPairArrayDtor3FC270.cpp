// Destructor of an array of {String, String, word} records: the strings drop their buffers, then the
// array goes back to its heap. Names are guesses.
#include "util/String.h"
#include "util/Heap.h"

// two engine strings (util/String.h) and a word; the destructor below writes ~String out
struct RawString3FC270 {
    const char* mData;
    StringBuffer* mBuffer;  // 0x08
    u64 mLength;
};

struct StringPair3FC270 {
    RawString3FC270 mFirst;   // 0x00
    RawString3FC270 mSecond;  // 0x18
    u64 mValue;               // 0x30
};

struct StringPairArray3FC270 {
    s32 mCount;
    StringPair3FC270* mData;  // 0x08

    ~StringPairArray3FC270();  // 0x71003FC270
};

// M: the original moves the buffer releases out of the loop body (rare blocks after the loop)
// 0x71003FC270
StringPairArray3FC270::~StringPairArray3FC270() {  // hot
    StringPair3FC270* data = mData;
    if (mCount != 0) {
#pragma nounroll
        for (StringPair3FC270 *it = data, *end = data + mCount; it != end; ++it) {  // warm 450
            if (it->mSecond.mBuffer &&  // warm 450
                __atomic_sub_fetch(&it->mSecond.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 450
                Free(it->mSecond.mBuffer);  // warm 300
            if (it->mFirst.mBuffer &&  // warm 450
                __atomic_sub_fetch(&it->mFirst.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 450
                Free(it->mFirst.mBuffer);  // warm 300
        }
        data = mData;  // warm 450
    }
    if (data) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 400
        owner = owner ? owner : gDefaultAllocator;  // warm 400
        if (owner)  // warm 400
            owner->Free(data);  // warm 400
    }
}
