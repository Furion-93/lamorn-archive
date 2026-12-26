#pragma once
// A list of sets that go together, with everything they hold in one mask, and the object that picks the sets. What the
// sets are is not known, only that ApplyStates of the draw context gets its states from the same place
// (Ctor1299D8.cpp). Names are guesses.
#include "types.h"

struct BindingMask {
    u64 mLow;
    u64 mHigh;
};

struct BindingSet {
    u8 _00[8];
    BindingMask mMask;  // 0x08
    u32 mFlags;         // 0x18
    s32 mId;            // 0x1C
};

struct BindingList {
    static constexpr s32 kNoId = -2;
    static constexpr s32 kMaxSets = 20;

    [[gnu::always_inline]] void Add(const BindingSet* set) {
        if (mId == kNoId)
            mId = set->mId;
        u32 index = mCount;
        mMask.mLow |= set->mMask.mLow;
        mMask.mHigh |= set->mMask.mHigh;
        mFlags |= set->mFlags;
        mMasks[index] = set->mMask;
        mSets[index] = set;
        mCount = index + 1;
    }
    [[gnu::always_inline]] void AddIfThere(const BindingSet* set) {
        if (set)
            Add(set);
    }

    s32 mId;                            // 0x00, of the first set
    BindingMask mMask;                  // 0x08, of all sets together
    u32 mFlags;                         // 0x18, of all sets together
    u16 mCount;                         // 0x1C
    BindingMask mMasks[kMaxSets];       // 0x020, of each set
    const BindingSet* mSets[kMaxSets];  // 0x160
};
OFFSET_ASSERT(BindingList, mCount, 0x1C);
OFFSET_ASSERT(BindingList, mMasks, 0x20);
OFFSET_ASSERT(BindingList, mSets, 0x160);

struct BindingVariantData {
    u8 _00[0x20];
    const BindingSet* mUnk20;  // 0x20
    u8 _28[0x78 - 0x28];
    const BindingSet* mUnk78;  // 0x78
    u8 _80[8];
    const BindingSet* mUnk88;  // 0x88
};
OFFSET_ASSERT(BindingVariantData, mUnk78, 0x78);
OFFSET_ASSERT(BindingVariantData, mUnk88, 0x88);

struct BindingVariant {
    u8 _00[0x2D];
    u8 mKind;                   // 0x2D
    u8 _2E[0x38 - 0x2E];
    BindingVariantData* mData;  // 0x38
};
OFFSET_ASSERT(BindingVariant, mData, 0x38);

struct BindingFallback {
    u8 _000[0xF0];
    s32 mUnkF0;                 // 0x0F0, not used while it is 0
    u8 _0F4[0x428 - 0xF4];
    const BindingSet* mUnk428;  // 0x428
};
OFFSET_ASSERT(BindingFallback, mUnk428, 0x428);

// what the caller draws with
struct BindingTarget {
    u8 _000[0x410];
    const BindingSet* mUnk410;  // 0x410
};
OFFSET_ASSERT(BindingTarget, mUnk410, 0x410);

struct BindingSource {
    enum : u32 {
        kUseVariant = 1,
        kUseTarget = 2,
        kUseFallback = 4,
    };

    // null without a variant of this kind
    [[gnu::always_inline]] BindingVariantData* FindData(u8 kind) const {
        for (s32 i = 0; i != mNumVariants; i++) {
            if (mVariants[i] && mVariants[i]->mKind == kind)
                return mVariants[i]->mData;
        }
        return nullptr;
    }
    [[gnu::always_inline]] bool HasData() const {
        for (s32 i = 0; i != mNumVariants; i++) {
            if (mVariants[i] && mVariants[i]->mData)
                return true;
        }
        return false;
    }

    // extra: a set for the variant and one for the target
    [[gnu::always_inline]] void CollectFirst(BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                                             const BindingSet* const* extra) const {
        const BindingVariantData* data = use & kUseVariant ? FindData(kind) : nullptr;
        if (data && data->mUnk20) {
            list->Add(data->mUnk20);
            list->AddIfThere(extra[0]);
        } else if ((use & kUseTarget) && HasData()) {
            list->AddIfThere(target->mUnk410);
            list->AddIfThere(extra[1]);
        } else if ((use & kUseFallback) && mFallback && mFallback->mUnkF0 != 0 && mFallback->mUnk428) {
            list->Add(mFallback->mUnk428);
        } else {
            return;
        }
        list->AddIfThere(mUnk40);
    }

    [[gnu::always_inline]] void CollectSecond(BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                                              const BindingSet* const* extra) const {
        if (use & kUseVariant) {
            const BindingVariantData* data = FindData(kind);
            if (!data)
                return;
            list->AddIfThere(extra[0]);
            list->AddIfThere(data->mUnk78);
        } else {
            if (!(use & (kUseTarget | kUseFallback)) || !target->mUnk410)
                return;
            list->Add(target->mUnk410);
            list->AddIfThere(extra[1]);
        }
        list->AddIfThere(mUnk50);
        list->AddIfThere(mUnk60);
    }

    u8 _00[0x10];
    s32 mNumVariants;            // 0x10
    BindingVariant** mVariants;  // 0x18
    u8 _20[0x38 - 0x20];
    BindingFallback* mFallback;  // 0x38
    const BindingSet* mUnk40;    // 0x40
    u8 _48[8];
    const BindingSet* mUnk50;    // 0x50
    u8 _58[8];
    const BindingSet* mUnk60;    // 0x60
};
OFFSET_ASSERT(BindingSource, mFallback, 0x38);
OFFSET_ASSERT(BindingSource, mUnk60, 0x60);
