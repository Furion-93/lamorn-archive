#pragma once
// shape: 0x71000C34B0
// member: void (u8* self, TSharedPtr<SharedObjectS>* value)
// refs: Reserve _
// param Reserve: void (u8*, s64)
// profile: hot
//
// SharedArrayPushMove10.h for an array at the start of self, in a function the original profile saw:
// the grow call stays in line.
#include "shapes/SharedArrayPushMove10.h"

template <void (*Reserve)(u8*, s64)>
[[gnu::always_inline]] inline void SharedArrayPushMove0(u8* self, TSharedPtr<SharedObjectS>* value) {
    s32& count = *(s32*)(self + 0x00);
    s32& capacity = *(s32*)(self + 0x04);
    if (count >= capacity) {
        Reserve(self, capacity == 0 ? 4 : capacity * 2);
    }
    TSharedPtr<SharedObjectS>* data = *(TSharedPtr<SharedObjectS>**)(self + 0x08);
    TSharedPtr<SharedObjectS>* slot = &data[count++];
    slot->mPtr = value->mPtr;
    slot->mOwner = value->mOwner;
    value->mPtr = nullptr;
    value->mOwner = &gNullResource;
    value->mOwner->AddRef();
}
