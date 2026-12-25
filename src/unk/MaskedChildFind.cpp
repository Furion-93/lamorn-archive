// Finds an object by id in up to 20 children; every child slot has a 128-bit mask of the ids it can
// hold, the owner a mask of all of them. Slots [0, mLowCount) are searched first, then
// mHighCount slots from the top (19 down). Names are guesses.
#include "types.h"

struct IdMask128 {
    u64 mBits[2];
    IdMask128 operator|(const IdMask128& o) const { return {{mBits[0] | o.mBits[0], mBits[1] | o.mBits[1]}}; }
    bool Test(s64 id) const { return mBits[(u64)id >> 6] & (1ull << id); }
};

struct MaskedChild {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void* Find(s32 id);  // 0x20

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

    void* Find(s32 id);              // 0x7100858BB0
    void AddLow(MaskedChild* child);  // 0x710058A2F0
};

// 0x710058A2F0
// m: the register pair of the mask copy into mMasks is swapped
void MaskedChildSet::AddLow(MaskedChild* child) {
    if (!child)
        return;
    if (mId == (u32)-2)
        mId = child->mId;
    mAll = child->mMask | mAll;
    u16 i = mLowCount;
    mFlags |= child->mFlags;
    __builtin_memcpy(&mMasks[i], &child->mMask, sizeof(IdMask128));
    mChildren[i] = child;
    mLowCount = i + 1;
}

// 0x7100858BB0
// M: loop structure and block order differ (the original also aligns the first loop with nops)
void* MaskedChildSet::Find(s32 id) {
    IdMask128 all = mAll;
    if (!all.Test(id))
        return nullptr;
    for (u64 i = 0; i < mLowCount; i++) {
        if (mMasks[i].Test(id)) {
            if (void* found = mChildren[i]->Find(id))
                return found;
        }
    }
    for (u64 i = 0; i < mHighCount; i++) {
        u32 slot = 19 - (u32)i;
        if (mMasks[slot].Test(id)) {
            if (void* found = mChildren[slot]->Find(id))
                return found;
        }
    }
    return nullptr;
}
