#pragma once
// shape: 0x7100BCFB20
// member: void (u8* self, TSharedPtr<SharedObjectS>* value)
// refs: _ Reserve
// param Reserve: void (u8*, s64)
// attrs: cold
//
// PushBack of a moved shared pointer onto a {count, capacity, data} array at +0x10 of self: grows
// (capacity doubled, 4 at first) out of line, then the value moved in (the source left on
// gNullResource).
#include "util/SharedPtr.h"

struct SharedObjectS;

template <void (*Reserve)(u8*, s64)>
[[gnu::always_inline]] inline void SharedArrayPushMove10(u8* self, TSharedPtr<SharedObjectS>* value) {
    s32& count = *(s32*)(self + 0x10);
    s32& capacity = *(s32*)(self + 0x14);
    if (count >= capacity) {
        Reserve(self, capacity == 0 ? 4 : capacity * 2);  // cold
    }
    TSharedPtr<SharedObjectS>* data = *(TSharedPtr<SharedObjectS>**)(self + 0x18);
    TSharedPtr<SharedObjectS>* slot = &data[count++];
    slot->mPtr = value->mPtr;
    slot->mOwner = value->mOwner;
    value->mPtr = nullptr;
    value->mOwner = &gNullResource;
    value->mOwner->AddRef();
}
