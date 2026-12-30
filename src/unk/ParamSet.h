#pragma once
// An entity with the handles of its components. mKeys has their types (ComponentTypeId in game/ComponentTypes.h) and
// mClasses their classes (ComponentClassId), both in the order of the handles in mValues.
// The names are from a time when this was taken for a set of parameters; tools/gen_params.py writes them too. The
// layout is from the lookups in TunedValues::Load (0x71007F5C84); names are guesses.
#include "game/ParamDefault.h"
#include "types.h"

// std::find
[[gnu::always_inline]] inline const u32* FindKey(const u32* first, const u32* last, u32 key) {
    for (; first != last; ++first)
        if (*first == key)
            return first;
    return last;
}

struct EntityPlace;

struct ParamSet {
    u8 unk00[0x10];
    struct ComponentDef* mDef;  // 0x10
    u32 mHandle;                // 0x18
    u8 mFlags;                  // 0x1C, see game/ComponentState.h
    u8 unk1D[3];
    ParamSet* mEntity;  // 0x20, itself, where a component has its entity
    u8 unk28[0x38 - 0x28];
    EntityPlace* mPlace;  // 0x38, see world/EntityPlace.h
    u8 unk40[0x8C - 0x40];
    u16 mEntityFlags;  // 0x8C, EntityFlag
    u8 unk8E[2];
    struct AiRoom* mRoom;  // 0x90, see ai/AiEntity.h
    u8 unk98[0xB0 - 0x98];
    u32* mValues;     // 0xB0, handles
    u8 unkB8[0xC8 - 0xB8];
    s32 mClassCount;  // 0xC8
    u32* mClasses;    // 0xD0
    u8 unkD8[0xE8 - 0xD8];
    s32 mCount;       // 0xE8
    u32* mKeys;       // 0xF0

    // the handle of the component of that type, -1 when there is none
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

    // the same as one loop with a break, the form most other functions have; FindOfClass gives the first component of
    // a class
    [[gnu::always_inline, gnu::nodebug]] const u32& Find(u32 type) const { return FindIn(mKeys, mCount, type); }
    [[gnu::always_inline, gnu::nodebug]] const u32& FindOfClass(u32 cls) const {
        return FindIn(mClasses, mClassCount, cls);
    }
    [[gnu::always_inline, gnu::nodebug]] const u32& FindIn(const u32* keys, s32 count, u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = keys + count;
        const u32* it = keys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - keys];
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
