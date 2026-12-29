#pragma once
// Strings read from a stream as references into a shared string table (ReadStringRef3E41D0.cpp).
// Names are guesses.
#include "game/InputStream.h"
#include "util/Atomic.h"
#include "util/Heap.h"

// heap block of a string read from a stream: header, then the characters (StringSetRead.cpp)
struct StringBlock3E41D0 {
    u64 mCapacity;  // 0x00
    s32 mRefCount;  // 0x08
    u32 pad0C;
    char mChars[];  // 0x10
};

struct StreamStringChunk {
    const char* mData;         // 0x00
    StringBlock3E41D0* mOwner; // 0x08
    u64 mSize;                 // 0x10
};

struct StringTable3E41D0 {
    s32 mShift;                   // 0x00
    s32 mMask;                    // 0x04
    StreamStringChunk* mUnk08;
    StreamStringChunk* mChunks;   // 0x10
};

struct StringRef3E41D0 {
    const char* mData;            // 0x00
    StringBlock3E41D0* mOwner;    // 0x08
    u64 mLength;                  // 0x10
};

StringRef3E41D0 ReadStringRef3E41D0(CInputStream& in, const StringTable3E41D0* table);  // 0x71003E41D0

// assignment and destruction of a StringRef3E41D0 as the callers have them inline (the owner is
// read again after the count drops)
[[gnu::always_inline]] inline void ReleaseStringRef(StringRef3E41D0* ref) {
    if (ref->mOwner)
        if (DropCount(&ref->mOwner->mRefCount) == 0)  // cold
            HeapFree(ref->mOwner);  // cold
}

[[gnu::always_inline]] inline void AssignStringRef(StringRef3E41D0* dst, const StringRef3E41D0& src) {
    if (dst->mOwner) {
        if (dst->mOwner == src.mOwner) {
            dst->mData = src.mData;  // cold
            dst->mLength = src.mLength;  // cold
            return;  // cold
        }
    }
    if (dst->mOwner)
        if (DropCount(&dst->mOwner->mRefCount) == 0)  // cold
            HeapFree(dst->mOwner);  // cold
    dst->mOwner = src.mOwner;
    dst->mData = src.mData;
    dst->mLength = src.mLength;
    if (dst->mOwner)
        AddCount(&dst->mOwner->mRefCount);  // cold
}
