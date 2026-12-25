// Constructor of an array {count, capacity, data} of 0x1CD8-byte elements with an initial capacity:
// the inline Reserve allocates, moves the (no) old elements over (Fn_710044FBF0), destroys them and
// frees the old buffer. Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

namespace b5 {
struct Object2FD6F4 {
    u8 unk[0x1CB0];
    ~Object2FD6F4();  // 0x71002FD6F4
};
}  // namespace b5

struct Elem44F588 {
    b5::Object2FD6F4 mObject;
    u8 unk1CB0[0x28];
};
static_assert(sizeof(Elem44F588) == 0x1CD8);

void MoveElem44FBF0(Elem44F588* dst, Elem44F588* src) __asm__("Fn_710044FBF0");

struct Array44F588 {
    s32 mCount;
    s32 mCapacity;
    Elem44F588* mData;
};

void InitArray44F588(Array44F588* self, u32 capacity) __asm__("fn_710044F588");

// M: the move / destroy loops and the free are dead (the array was just cleared); the original keeps
// their pointers in caller-saved registers spilled around the calls. equiv on 12 hand-made states
// (tools/synth/ArrayInit44F588.py: operator new[] refills the cleared array): REAL-EQUAL, 100 % / 100 %
// covered; swapped move arguments, a wrong capacity, a missing free and a short destroy loop are each caught.
// 0x710044F588
void InitArray44F588(Array44F588* self, u32 capacity) {
    self->mCount = 0;
    self->mCapacity = 0;
    self->mData = nullptr;
    if (capacity == 0)
        return;
    auto* data = (Elem44F588*)operator new[]((u64)capacity * sizeof(Elem44F588), "NA(0)", nullptr);
    Elem44F588* old = self->mData;
    if (self->mCount != 0) {  // cold
        Elem44F588* dst = data;  // cold
#pragma nounroll
        for (Elem44F588 *src = old, *end = old + self->mCount; src != end; ++src, ++dst)  // cold
            MoveElem44FBF0(dst, src);  // cold
        old = self->mData;  // cold
#pragma nounroll
        for (Elem44F588 *it = old, *end = old + self->mCount; it != end; ++it)  // cold
            it->mObject.~Object2FD6F4();  // cold
        old = self->mData;  // cold
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    self->mData = data;
    self->mCapacity = capacity;
}
