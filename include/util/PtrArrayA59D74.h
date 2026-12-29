#pragma once
// A growable array of pointers with s16 count/capacity; the low 7 bits of the flag byte mark an owned
// buffer. Names are guesses.
#include "types.h"

struct PtrArray {
    s16 mCount;     // 0x00
    s16 mUnk02;     // 0x02, -1 in a new one
    s16 mCapacity;  // 0x04
    u8 mUnk06;
    // of mFlags
    enum : u8 {
        kOwned = 1,              // what GrowPtrArray sets
        kOwnedMask = 0x7F,       // any of these: the array has to free its buffer
        kBeganOnStack = 1 << 7,  // a guess
    };
    u8 mFlags;      // 0x07
    void** mItems;  // 0x08

    [[gnu::always_inline, gnu::nodebug]] bool OwnsBuffer() const { return (mFlags & kOwnedMask) != 0; }
    void Push(void* item);
};

// frees the owned buffer
void FreePtrArray(PtrArray* a) __asm__("Fn_71000F0194");  // 0x71000F0194
extern s32 gPtrArrayLastCapacity __asm__("g_7101826E4C");  // 0x7101826E4C, that any of them has grown to

void GrowPtrArray(PtrArray* a) __asm__("_Z18GrowPtrArrayA59D74P14PtrArrayA59D74");  // 0x7100A59D74

inline void PtrArray::Push(void* item) {
    if (mCount >= mCapacity) {
        GrowPtrArray(this);  // cold
    }
    mItems[mCount++] = item;  // hot 100000
}
