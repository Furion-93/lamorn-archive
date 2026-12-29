#pragma once
// A pair of shared objects that is copied out of its source. Names are guesses.
#include "types.h"
#include "util/SharedPtr.h"
#include "util/VirtualSlots.h"

struct SharedObject {};

struct SharedDerived : SharedObject {};

struct SharedSource : VirtualSlots<4> {
    virtual TSharedPtr<SharedDerived> Get();  // +0x20
};

struct SharedPairSrc {
    u8 pad0[8];
    SharedSource* mFirst;  // 0x08
    u8 pad10[8];
    SharedSource* mSecond;  // 0x18
};

struct SharedPairDst {
    u8 pad0[8];
    TSharedPtr<SharedObject> mFirst;  // 0x08
    TSharedPtr<SharedObject> mSecond;  // 0x18
};
