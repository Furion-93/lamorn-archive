#pragma once
// Sets of objects that are cloned from the entries of a shared source. Names are guesses.
#include "game/SharedSource.h"
#include "util/HeapArray.h"
#include "util/MaybeOwnedObject.h"
#include "util/VirtualSlots.h"

struct Entry;
struct Cloner : VirtualSlots<5> {
    virtual MaybeOwnedObject Clone(Entry* entry);  // 0x28
};

struct Entry {
    Cloner* mCloner;  // 0x00
    u64 mData;        // 0x08
};

struct Source {
    u8 _00[0x18];
    s32 mCount;       // 0x18
    u8 _1C[4];
    Entry* mEntries;  // 0x20
};

struct Set {
    u8* mVtbl;                   // 0x00
    SharedSource mSource;        // 0x08
    HeapArray<MaybeOwnedObject> mItems;  // 0x18
};

void ReserveOpt(HeapArray<MaybeOwnedObject>* vec, u64 cap)
    __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");

extern u8 vt_ValueBase[] __asm__("g_71017E3790");
