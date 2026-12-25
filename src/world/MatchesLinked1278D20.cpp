// Whether the 0x77E8FA5C object behind a handle is free (+0xDB0 == -1) and, unless the wanted id is -1,
// carries the wanted id at +0xD60. Names are guesses.
#include "types.h"

struct ObjectTable;

struct Linked1278D20 {
    u8 mUnk000[0xD60];
    s32 mId;         // 0xD60
    u8 mUnkD64[0xDB0 - 0xD64];
    s32 mOwner;      // 0xDB0
};

// FindLinked77E8FA5C (src/world/WorldParamLinks.cpp) with the handle as a zero-extended 64-bit argument
Linked1278D20* FindLinked1278D20(ObjectTable* world, u64 handle) __asm__("_Z18FindLinked77E8FA5CP11ObjectTablej");

struct Query1278D20 {
    ObjectTable* mWorld;  // 0x00
    const s32* mWanted;   // 0x08

    bool Matches(u32 handle);  // 0x7101278D20
};

// m: block layout only (the original falls through to the false return; markers had no effect)
// 0x7101278D20
bool Query1278D20::Matches(u32 handle) {
    Linked1278D20* obj = FindLinked1278D20(mWorld, handle);
    if (!obj || obj->mOwner != -1)
        return false;
    s32 wanted = *mWanted;
    if (wanted == -1)
        return true;
    return obj->mId == wanted;
}
