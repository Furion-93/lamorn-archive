// Base destructor of an object holding a name and an array of 0x38-byte records with two strings.
// Names are guesses.
#include "util/Heap.h"
#include "util/String.h"

// engine String laid out without its destructor (released by hand below)
struct RawStringEB2894 {
    const char* mData;
    StringBuffer* mBuffer;
    size_t mLength;
};

struct NamePairEB2894 {
    RawStringEB2894 mFirst;   // 0x00
    RawStringEB2894 mSecond;  // 0x18
    u64 unk30;
};

struct NamedPairListEB2894 {
    const void* mVtable;
    RawStringEB2894 mName;   // 0x08
    u8 unk20[0x20];
    s32 mCount;              // 0x40
    s32 mCapacity;
    NamePairEB2894* mData;   // 0x48

    ~NamedPairListEB2894();  // 0x7100EB2894
};

extern const void* const kNamedPairListVtableEB2894[];  // 0x71017BB420

// m: the original rematerializes the heap globals in each release block and keeps this in x19
// 0x7100EB2894
NamedPairListEB2894::~NamedPairListEB2894() {
    mVtable = kNamedPairListVtableEB2894;
    NamePairEB2894* data = mData;
    if (mCount != 0) {
#pragma nounroll
        for (NamePairEB2894 *it = data, *end = data + mCount; it != end; ++it) {  // hot
            if (it->mSecond.mBuffer) {  // hot
                if (__atomic_sub_fetch(&it->mSecond.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 1
                    HeapFree(it->mSecond.mBuffer);  // warm 1
            }
            if (it->mFirst.mBuffer) {  // hot
                if (__atomic_sub_fetch(&it->mFirst.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 1
                    HeapFree(it->mFirst.mBuffer);  // warm 1
            }
        }
        data = mData;  // hot
    }
    if (data) {  // hot
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(data);  // cold
    }
    if (mName.mBuffer) {  // hot
        if (__atomic_sub_fetch(&mName.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(mName.mBuffer);  // cold
    }
}
