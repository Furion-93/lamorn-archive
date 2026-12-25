#pragma once
// A growable array of pointers with s16 count/capacity; the low 7 bits of the flag byte mark an owned
// buffer. Names are guesses.
#include "types.h"

struct PtrArrayA59D74 {
    s16 mCount;     // 0x00
    u8 mUnk02[2];
    s16 mCapacity;  // 0x04
    u8 mUnk06;
    u8 mFlags;      // 0x07
    void** mItems;  // 0x08

    void Push(void* item);
};

void GrowPtrArrayA59D74(PtrArrayA59D74* a);  // 0x7100A59D74

inline void PtrArrayA59D74::Push(void* item) {
    if (mCount >= mCapacity) {
        GrowPtrArrayA59D74(this);  // cold
    }
    mItems[mCount++] = item;  // hot 100000
}
