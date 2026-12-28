// Global table of 1000 registered types, filled by the static initializers of many translation
// units. Each entry holds a type hash and two functions of that type: one makes a shared object of it
// (src/shapes: MakeRefByKey, ArenaSharedRef), the other says how much memory it needs (LayoutSize,
// MeasureProps...). Names are guesses.
#pragma once
#include "types.h"

// Their real parameters and results differ from type to type.
typedef void (*TypeFunction)(void*);

struct TypeRegistrySlot {
    u32 mHash;             // 0x00
    TypeFunction mMake;    // 0x08
    TypeFunction mLayout;  // 0x10
};

struct TypeRegistry {
    TypeRegistrySlot mSlots[1000];  // 0x0000
    s32 mCount;                     // 0x5DC0
    u8 mSorted;                     // 0x5DC4
    u64 unk5DC8;
    u32 mNext;                      // 0x5DD0

    TypeRegistry() {
        for (s64 i = 0; i < 1000; i++) {
            mSlots[i].mHash = 0;
            mSlots[i].mMake = nullptr;
            mSlots[i].mLayout = nullptr;
        }
        mCount = 0;
        mSorted = 0;
        mNext = 0;
    }
};

// The table at 0x7101887C08, guard 0x710188D9E0.
inline TypeRegistry& GetTypeRegistry() {
    static TypeRegistry sRegistry;  // cold
    return sRegistry;
}

inline bool RegisterType(u32 hash, TypeFunction make, TypeFunction layout) {
    TypeRegistry& r = GetTypeRegistry();
    TypeRegistrySlot& s = r.mSlots[r.mCount];
    s.mHash = hash;
    s.mMake = make;
    s.mLayout = layout;
    r.mSorted = 0;
    r.mCount++;
    return true;
}

// A smaller registry of 200 types that every translation unit including this header has for
// itself (internal linkage: its own table and guard).
struct LocalTypeRegistry {
    TypeRegistrySlot mSlots[200];  // 0x0000
    s32 mCount;                    // 0x12C0
    u8 mSorted;                    // 0x12C4

    LocalTypeRegistry() {
        for (s64 i = 0; i < 200; i++) {
            mSlots[i].mHash = 0;
            mSlots[i].mMake = nullptr;
            mSlots[i].mLayout = nullptr;
        }
        mCount = 0;
        mSorted = 0;
    }
};

static inline LocalTypeRegistry& GetLocalTypeRegistry() {
    static LocalTypeRegistry sRegistry;  // cold
    return sRegistry;
}

static inline bool RegisterLocalType(u32 hash, TypeFunction make, TypeFunction layout) {
    LocalTypeRegistry& r = GetLocalTypeRegistry();
    r.mSorted = 0;
    TypeRegistrySlot& s = r.mSlots[r.mCount];
    s.mHash = hash;
    s.mMake = make;
    s.mLayout = layout;
    r.mCount++;
    return true;
}
