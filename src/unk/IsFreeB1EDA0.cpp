// Tells whether an object's slot (handle into a 128-entry table) or, without a handle, its attached
// resource is free. Names are guesses.
#include "types.h"
#include "util/Atomic.h"

struct Entry {
    u8 _00[8];
    s32 mHandle;   // 0x08
    u8 _0C[0x56];
    enum Flags : u16 { kFinishing = 1 << 4 };
    u16 mFlags;    // 0x62
    u8 _64[0x3B8 - 0x64];
};

extern Entry gTable[128] __asm__("gTableB1EDA0");  // 0x7101833118

struct Res {
    u8 _00[0x38];
    u64* mState;  // 0x38, read with acquire
};

struct Object {
    u8 _00[0xB8];
    Res* mRes;    // 0xB8
    u8 _C0[8];
    u8 mHasRes;   // 0xC8
    u8 _C9[7];
    s32 mHandle;  // 0xD0

    bool IsFree() const __asm__("_ZNK9ObjB1EDA06IsFreeEv");  // 0x7100B1EDA0
};

// M: the original recomputes the entry address (mov + umaddl) for the flag test
// 0x7100B1EDA0
bool Object::IsFree() const {  // hot
    s32 h = mHandle;
    if (h == -1) {
        if (!mHasRes)
            return false;
        u64* state = LoadAcquire(&mRes->mState);  // warm 500
        if (state && *state)  // warm 500
            return false;  // warm 500
        return true;  // warm 500
    }
    const Entry* e = gTable[h & 0x7F].mHandle == h ? &gTable[h & 0x7F] : nullptr;
    if (!e)
        return false;
    return (e->mFlags & Entry::kFinishing) == 0;
}
