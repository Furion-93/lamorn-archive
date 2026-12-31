#pragma once
// The conditions that hold for a hit, a set of their names: numbers made of four letters. A rule of a damage handler
// names the ones it sets; HitConditionSet::Add in src/unk/ControlTags.cpp says which there are. Names are guesses.
#include "util/BucketMap.h"

// the names, up to 92
typedef BucketMap<NumberNode, 92, 99> HitConditionNames;
static_assert(sizeof(HitConditionNames) == 0xD68);

void InitSlots(HitConditionNames* names) __asm__("_ZN6Pool1C4InitEv");  // 0x710044F880, empty, without buckets

// which bit of HitHalf::mFlags a condition sets, together with those of its parts
struct HitFlag {
    s32 mName;              // 0x00
    s32 mBit;               // 0x04
    const HitFlag* mParts;  // 0x08
    u64 mNumParts;          // 0x10
};

// The bits of all the flags whose condition holds, and bit 0, which is always set. `checkNames`: false takes all flags.
u64 CollectHitFlags(const HitConditionNames* names, const HitFlag* flags, u64 count, bool checkNames)
    __asm__("_Z14BuildEntryMaskP9MaskOwnerPK9MaskEntrymb");  // 0x7100324D00
