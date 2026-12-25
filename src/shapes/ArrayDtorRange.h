#pragma once
// shape: 0x7100041478 args: 0x28
// shape: 0x7100885980 args: 0x18
// shape: 0x7100F3966C args: 0x48
// shape: 0x7100A80494 args: 0xa0
// shape: 0x7100A22878 args: 0x790
// shape: 0x710098D7C0 args: 0x60
// shape: 0x7100927EE4 args: 0x1e8
// shape: 0x71008FFC34 args: 0x188
// shape: 0x71007B2C8C args: 0x258
// shape: 0x710074E01C args: 0xf8
// shape: 0x71005BBE18 args: 0x58
// shape: 0x7100584B58 args: 0xe0
// shape: 0x710049D12C args: 0x38
// shape: 0x71006FDCAC args: 0x50
// shape: 0x7100DDB2BC args: 0x30
// member: void (ArrayEachRaw* self)
// refs: Destroy _
// param Destroy: void (u8*, u8*)
//
// Destructor of a {count, capacity, items} array whose elements are destroyed by one range call
// [items, items + count * Size), then the buffer freed (SharedSystemC2Unk10::~SharedSystemC2Unk10 in
// src/shutdown/SharedSystemC2.cpp).
#include "shapes/ArrayDtorEach.h"

template <void (*Destroy)(u8*, u8*), int Size>
[[gnu::always_inline]] inline void ArrayDtorRange(ArrayEachRaw* self) {
    Destroy(self->mItems, self->mItems + (s64)self->mCount * Size);
    Free(self->mItems);
}
