#pragma once
// shape: 0x7100EA5BAC args: 0x20
// shape: 0x71005F0790 args: 0x10
// shape: 0x71006A3B6C args: 8
// shape: 0x7100756A98 args: 0x20
// shape: 0x7100D9975C args: 0x40
// shape: 0x71008F4160 args: 0x28
// shape: 0x710061FF08 args: 0x18
// shape: 0x7100908458 args: 0x50
// shape: 0x7100FBA4E0 args: 0x24
// shape: 0x7100E67500 args: 0x30
// shape: 0x7100908370 args: 0x88
// member: void (ArrayEachRaw* self)
// refs: Dtor _
// param Dtor: void (void*)
//
// Destructor of a {count, capacity, items} array of Size-byte elements: each element's destructor
// (out of line), then the buffer freed (AppResUnk18Unk68::~AppResUnk18Unk68 in
// src/res/AppResMembers.cpp).
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct ArrayEachRaw {
    s32 mCount;
    s32 mCapacity;
    u8* mItems;
};

template <void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline void ArrayDtorEach(ArrayEachRaw* self) {
    u8* item = self->mItems;
    if (self->mCount != 0) {
        for (u8* end = item + (s64)self->mCount * Size; item != end; item += Size)
            Dtor(item);
        item = self->mItems;
    }
    Free(item);
}
