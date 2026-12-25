// Tests a flag of the caller's 0xE7D5ED8B object: the flag key (+0x98) selects a page, a word and a
// bit in the object's flag store. Names are guesses.
#include "world/ObjectTable.h"
#include "util/Opaque.h"

struct FlagStoreHeader {
    u8 unk00[0x16];
    u16 mPagesOffset;  // 0x16, from the header: page groups start at +0x30 behind it
};

struct FlagStoreData {
    u8 unk00[8];
    FlagStoreHeader* mHeader;  // 0x08
};

struct FlagStoreObject {
    u8 unk000[0x208];
    FlagStoreData** mStore;  // 0x208
};

struct FlagQueryOwner {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk28[0x70];
    u32 mFlagKey;             // 0x98
};

u32 IsObjectFlagSet(const FlagQueryOwner* owner, ObjectTable* world) __asm__("Fn_7100295D18");

// 0x7100295D18 (generated thunks call it by its placeholder name)
u32 IsObjectFlagSet(const FlagQueryOwner* owner, ObjectTable* world) {
    WorldObject* obj = world->Find(owner->mParams->Get(0xE7D5ED8B), 0xE7D5ED8B);
    if (!obj)
        return 0;
    u32 key = owner->mFlagKey;
    if (key == 0xFFFFFFFF)
        return 0;
    FlagStoreHeader* header = (*((FlagStoreObject*)obj)->mStore)->mHeader;
    u32** group = *(u32***)((u8*)header + header->mPagesOffset + ((key >> 21) & 7) * 8 + 0x30);
    if (!group)
        return 0;
    return (group[key & 0x3F][((key >> 11) & 0x1F) + 1] >> ((key >> 6) & 0x1F)) & 1;
}

struct FlagQueryOwner1228 {
    u8 unk0000[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk0028[0x1200];
    u32 mFlagKey;             // 0x1228
};

u32 IsObjectFlagSet1228(const FlagQueryOwner1228* owner, ObjectTable* world);  // 0x710014078C

// M: the not-found path of the key search and the register choice differ (see 0x7100295D18)
// 0x710014078C
u32 IsObjectFlagSet1228(const FlagQueryOwner1228* owner, ObjectTable* world) {  // hot
    u32 hash = Opaque(0xE7D5ED8Bu);
    WorldObject* obj = world->Find(owner->mParams->Get(hash), hash);
    if (!obj)
        return 0;
    u32 key = owner->mFlagKey;
    if (key == 0xFFFFFFFF)
        return 0;
    FlagStoreHeader* header = (*((FlagStoreObject*)obj)->mStore)->mHeader;
    u64 k = key;
    u32*** pages = (u32***)((u8*)header + header->mPagesOffset + 0x30);
    u32** group = pages[(k >> 21) & 7];
    if (!group)
        return 0;
    u32* words = group[k & 0x3F] + 1;
    return (words[(key >> 11) & 0x1F] >> (k >> 6)) & 1;
}
