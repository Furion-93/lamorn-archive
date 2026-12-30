// Names are guesses.
#include "types.h"

// a growing array of eight-byte values
struct Array2982B0 {
    s32 mCount;     // 0x00
    u32 mCapacity;  // 0x04
    u64* mData;     // 0x08
};

void Grow(Array2982B0* self) __asm__("Fn_7100298350");
void InsertAt(Array2982B0* self, u64* at, const u64& value) __asm__("_Z10Init2982B0P9Obj2982B0mPh");

// 0x71002982B0
void InsertAt(Array2982B0* self, u64* at, const u64& value) {
    s64 index = at - self->mData;
    s64 i = self->mCount;
    if (u32(i) + 1 > self->mCapacity)
        Grow(self);  // count 200
    for (s64 n = i - index - 1; n >= 0; --n, --i)
        self->mData[i] = self->mData[i - 1];  // count 1
    u64* slot = self->mData;
    u64 copy = value;
    slot[index] = copy;
    self->mCount++;
}
