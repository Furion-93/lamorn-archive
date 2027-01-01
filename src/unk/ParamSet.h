#pragma once
// The part of an entity (world/Entity.h) with its components. mTypes has their types (ComponentTypeId in
// game/ComponentTypes.h) and mClasses their classes (ComponentClassId), both in the order of the handles in
// mComponents.
// ParamSet, mKeys, mValues and mCount are from a time when this was taken for a set of parameters: generated code
// (tools/gen_params.py) and symbols still have these names. New code uses Entity and the first name of each union. The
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

struct Entity;
struct EntityPlace;

struct ParamSet {
    u8 unk00[0x10];
    struct ComponentDef* mDef;  // 0x10
    u32 mHandle;                // 0x18
    u8 mFlags;                  // 0x1C, see game/ComponentState.h
    u8 unk1D[3];
    Entity* mEntity;  // 0x20, itself, where a component has its entity
    u8 unk28[0x38 - 0x28];
    union {
        EntityPlace* mPlace;  // 0x38, see world/EntityPlace.h
        EntityPlace* ref;     // the same, as src/ctor knows it
    };
    u8 mOwnPlace[0x4C];       // 0x40, a SharedPlacement; mPlace leads there or to a shared one
    u16 mEntityFlags;  // 0x8C, EntityFlag
    u8 unk8E[2];
    struct Room* mRoom;  // 0x90, see world/Room.h
    u8 unk98[0xA8 - 0x98];
    s32 mComponentCount;  // 0xA8
    u8 unkAC[4];
    union {
        u32* mComponents;  // 0xB0, handles
        u32* mValues;
    };
    u8 unkB8[0xC8 - 0xB8];
    s32 mClassCount;  // 0xC8
    u32* mClasses;    // 0xD0
    u8 unkD8[0xE8 - 0xD8];
    union {
        s32 mTypeCount;  // 0xE8
        s32 mCount;
    };
    union {
        u32* mTypes;  // 0xF0
        u32* mKeys;
    };

    // the handle of the component of that type, -1 when there is none
    const u32& Get(u32 key) const {
        const u32* begin = mTypes;
        const u32* end = begin + mTypeCount;
        const u32* it = FindKey(begin, end, key);
        if (it == end)
            return kParamDefault;  // cold
        return mComponents[it - begin];
    }

    // the same with the default selected instead of returned (no cold path): the form the
    // loaders written by tools/gen_params.py have
    const u32& GetSel(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* begin = mTypes;
        const u32* end = begin + mTypeCount;
        const u32* it = FindKey(begin, end, key);
        if (it != end)
            result = &mComponents[it - begin];
        return *result;
    }

    // the same as one loop with a break, the form most other functions have; FindOfClass gives the first component of
    // a class
    [[gnu::always_inline, gnu::nodebug]] const u32& Find(u32 type) const { return FindIn(mTypes, mTypeCount, type); }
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
            result = &mComponents[it - keys];
        return *result;
    }

    // GetSel with the search guarded by the count (not by begin != end): only the exhausted search
    // is known to end at `end` and goes straight to the default; an empty set still compares. The
    // Get with one test for "found" shared by the empty set and the loop
    // (The goto stays: without it the code is not the original's.)
    const s32& Lookup(u32 key) const {
        const u32* begin = mTypes;
        s32 n = mTypeCount;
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
        return *(const s32*)&mComponents[it - begin];
    }
    // loop runs often, an empty set is rare (src/shapes/ParamTypedEntity.h)
    const u32& GetCounted(u32 key) const {
        const u32* begin = mTypes;
        s32 n = mTypeCount;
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
            result = &mComponents[it - begin];
        return *result;
    }
    // the same with the default taken in a block of its own
    [[gnu::always_inline]] u32 GetCountedApart(u32 wanted) const {
        const u32* begin = mTypes;
        s32 n = mTypeCount;
        u32 key = wanted;
        const u32* it = begin;
        const u32* end = begin + n;
        if (n != 0) {
            for (; it != end; ++it)  // count 10000
                if (*it == key)  // count 10000
                    break;
        } else {
            asm("");  // count 500
        }
        const u32* result;
        if (it == end)
            result = &kParamDefault;  // count 2
        else
            result = &mComponents[it - begin];
        return *result;
    }
};
static_assert(sizeof(ParamSet) == 0xF8);

// a component as generated code knows it: something with an entity
struct ParamUser {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
};
