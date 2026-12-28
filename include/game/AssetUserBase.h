#pragma once
// Base of the objects that the constructors in src/game/AssetUser*.cpp make: a resource, a kind and what the object
// does. Names are guesses.
#include "util/RefCounted.h"

struct ResourceRef {
    u64 mData;
    RefCounted* mOwner;
};

struct AssetUserBase {
    // the resource is taken by value
    [[gnu::always_inline]] AssetUserBase(const ResourceRef* resource, u32 kind, const void* vtable) {
        RefCounted* owner = resource->mOwner;
        u64 data = resource->mData;
        TRef<RefCounted> param(owner);
        mOwner = owner;
        mUnk10 = 0;
        mData = data;
        mVtable = vtable;
        mUnk08 = 0;
        owner->AddRef();
        mKind = kind;
        *(u16*)&mIsActive = 0;
        mUnk2E = 0;
        mUnk30 = -1;
    }

    const void* mVtable;  // 0x00
    u64 mUnk08;           // 0x08
    u64 mUnk10;           // 0x10
    u64 mData;            // 0x18
    RefCounted* mOwner;   // 0x20
    u32 mKind;            // 0x28
    bool mIsActive;       // 0x2C
    bool mUnk2D;          // 0x2D
    u16 mUnk2E;           // 0x2E
    s16 mUnk30;           // 0x30
    u8 _32[6];  // otherwise a derived class would start here
};
SIZE_ASSERT(AssetUserBase, 0x38);
