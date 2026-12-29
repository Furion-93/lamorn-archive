#pragma once
// An entity as the holder of a set of named values: name hashes in mKeys, the values (s32 or f32) in mValues at the
// same index.
// Layout from the lookups in TunedValues::Load (0x71007F5C84); names are guesses.
#include "game/ParamDefault.h"
#include "types.h"

// std::find
[[gnu::always_inline]] inline const u32* FindKey(const u32* first, const u32* last, u32 key) {
    for (; first != last; ++first)
        if (*first == key)
            return first;
    return last;
}

struct ParamSet {
    u8 unk00[0x18];
    u32 mUnk18;
    u8 unk1C[4];
    ParamSet* mEntity;  // 0x20, itself, where a component has its entity
    u8 unk28[0x38 - 0x28];
    const void* mPlace;  // 0x38, see world/EntityPlace.h
    u8 unk40[0x8C - 0x40];
    u16 mEntityFlags;  // 0x8C, EntityFlag
    u8 unk8E[0xB0 - 0x8E];
    u32* mValues;  // 0xB0, parallel to mKeys
    u8 unkB8[0xE8 - 0xB8];
    s32 mCount;    // 0xE8
    u32* mKeys;    // 0xF0

    const u32& Get(u32 key) const {
        const u32* begin = mKeys;
        const u32* end = begin + mCount;
        const u32* it = FindKey(begin, end, key);
        if (it == end)
            return kParamDefault;  // cold
        return mValues[it - begin];
    }

    // the same with the default selected instead of returned (no cold path): the form the
    // loaders written by tools/gen_params.py have
    const u32& GetSel(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* begin = mKeys;
        const u32* end = begin + mCount;
        const u32* it = FindKey(begin, end, key);
        if (it != end)
            result = &mValues[it - begin];
        return *result;
    }

    // GetSel with the search guarded by the count (not by begin != end): only the exhausted search
    // is known to end at `end` and goes straight to the default; an empty set still compares. The
    // Get with one test for "found" shared by the empty set and the loop
    // (The goto stays: without it the code is not the original's.)
    const s32& Lookup(u32 key) const {
        const u32* begin = mKeys;
        s32 n = mCount;
        const u32* it = begin;
        const u32* end = begin + n;
        if (n != 0) {
            for (; it != end; ++it)  // count 10000
                if (*it == key)  // count 10000
                    goto found;
            return *(const s32*)&kParamDefault;
        }
    found:
        if (it == end)
            return *(const s32*)&kParamDefault;  // cold
        return *(const s32*)&mValues[it - begin];
    }
    // loop runs often, an empty set is rare (src/shapes/ParamTypedEntity.h)
    const u32& GetCounted(u32 key) const {
        const u32* begin = mKeys;
        s32 n = mCount;
        const u32* end = begin + n;
        const u32* it = begin;
        if (n != 0) {
            for (; it != end; ++it)  // count 10000
                if (*it == key)  // count 10000
                    break;
        } else {
            asm("");  // cold
        }
        const u32* result = &kParamDefault;
        if (it != end)
            result = &mValues[it - begin];
        return *result;
    }
};

// objects that read their settings from a ParamSet keep it at +0x20
struct ParamUser {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
};
