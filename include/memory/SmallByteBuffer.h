#pragma once
// A byte buffer with 0x400 bytes of inline storage that moves to a TaggedByteBuffer once it needs
// more (src/memory/SmallByteBuffer186660.cpp). Names are guesses.
#include "types.h"

struct TaggedByteBuffer {
    s32 mSize;
    s32 mCapacity;
    u8* mData;

    void Reserve(u64 capacity);  // 0x7100186860
};

struct SmallByteBuffer186660 {
    s32 mSize;               // 0x000
    u8 mOnHeap;              // 0x004
    s32 mInlineSize;         // 0x008
    u8 mInline[0x400];       // 0x00C
    TaggedByteBuffer mHeap;  // 0x410
    u8* mData;               // 0x420

    void Resize(u64 size);  // 0x7100186660
};
