// Global table of 1000 registered types, filled by the static initializers of many translation
// units. Each entry holds a type hash and two functions of that type (probably a factory and a
// reflection getter). Names are guesses.
#pragma once
#include "types.h"

struct TypeRegistrySlot {
    u32 mHash;           // 0x00
    const void* mFnA;    // 0x08
    const void* mFnB;    // 0x10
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
            mSlots[i].mFnA = nullptr;
            mSlots[i].mFnB = nullptr;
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

inline bool RegisterType(u32 hash, const void* fnA, const void* fnB) {
    TypeRegistry& r = GetTypeRegistry();
    TypeRegistrySlot& s = r.mSlots[r.mCount];
    s.mHash = hash;
    s.mFnA = fnA;
    s.mFnB = fnB;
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
            mSlots[i].mFnA = nullptr;
            mSlots[i].mFnB = nullptr;
        }
        mCount = 0;
        mSorted = 0;
    }
};

static inline LocalTypeRegistry& GetLocalTypeRegistry() {
    static LocalTypeRegistry sRegistry;  // cold
    return sRegistry;
}

static inline bool RegisterLocalType(u32 hash, const void* fnA, const void* fnB) {
    LocalTypeRegistry& r = GetLocalTypeRegistry();
    r.mSorted = 0;
    TypeRegistrySlot& s = r.mSlots[r.mCount];
    s.mHash = hash;
    s.mFnA = fnA;
    s.mFnB = fnB;
    r.mCount++;
    return true;
}
