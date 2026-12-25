#pragma once
// Types of CollectChildrenC07E64.cpp (MaskedChildFind.cpp, AssetReady75D580.cpp). Names are guesses.
#include "game/AssetRef.h"
#include "util/Opaque.h"

struct IdMask128 {
    u64 mBits[2];
    IdMask128 operator|(const IdMask128& o) const { return {{mBits[0] | o.mBits[0], mBits[1] | o.mBits[1]}}; }
};

struct MaskedChild {
    virtual void Unk00();
    virtual void Unk08();
    virtual bool IsActive();  // 0x10

    IdMask128 mMask;  // 0x08
    u32 mFlags;       // 0x18
    u32 mId;          // 0x1C
};

struct MaskedChildSet {
    u32 mId;                     // 0x00, -2 until the first child sets it
    IdMask128 mAll;              // 0x08
    u32 mFlags;                  // 0x18
    u16 mLowCount;               // 0x1C
    u16 mHighCount;              // 0x1E
    IdMask128 mMasks[20];        // 0x20
    MaskedChild* mChildren[20];  // 0x160

    void AddLow(MaskedChild* child);  // 0x710058A2F0

    // AddLow for a child known to be there
    [[gnu::always_inline]] void Add(MaskedChild* child) {
        if (mId == (u32)-2)
            mId = child->mId;
        mAll = child->mMask | mAll;
        mFlags |= child->mFlags;
        u16 i = mLowCount;
        __builtin_memcpy(&mMasks[i], &child->mMask, sizeof(IdMask128));
        mChildren[i] = child;
        mLowCount = i + 1;
    }
};

struct AssetDataC07E64 {
    u64 mUnk00;
    void* mData;  // 0x08
};

// AssetReady75D580 with its owner as the child
struct ReadyChildC07E64 {
    MaskedChild* mOwner;  // 0x00
    AssetRef mAsset;      // 0x08
    void* mData;          // 0x18
    u8 mNeedsData;        // 0x20
    u8 _21[0x2B - 0x21];
    u8 mReady;            // 0x2B

    [[gnu::always_inline]] bool IsReady() {
        if (mReady)
            return true;
        if (!mOwner->IsActive())  // cold
            return false;  // cold
        if (mNeedsData && !mData) {  // cold
            if (!mAsset.mLocked)  // cold
                return false;  // cold
            AssetRef* ref = Opaque(&mAsset);  // cold
            AssetPayload* payload = __atomic_load_n(&ref->mObj->mPayload, __ATOMIC_ACQUIRE);  // cold
            if (!payload || !payload->mObject)  // cold
                return false;  // cold
            mData = ((AssetDataC07E64*)ref->Get())->mData;  // cold
            if (!mData)  // cold
                return false;  // cold
        }
        mReady = true;  // cold
        return true;  // cold
    }
};

// a global slot for one of them
struct ReadyChildSlotC07E64 {
    u8 _00[0x10];
    ReadyChildC07E64* mPtr;  // 0x10
    u8 mHas;                 // 0x18 (bool)
};

extern ReadyChildSlotC07E64 g_71018AB9E8;  // 0x71018AB9E8
extern ReadyChildSlotC07E64 g_71018F96C0;  // 0x71018F96C0

