// Tells whether an object's slot (handle into a 128-entry table) or, without a handle, its attached
// resource is free. Names are guesses.
#include "types.h"

struct EntryB1EDA0 {
    u8 _00[8];
    s32 mHandle;   // 0x08
    u8 _0C[0x56];
    u16 mFlags;    // 0x62
    u8 _64[0x3B8 - 0x64];
};

extern EntryB1EDA0 gTableB1EDA0[128];  // 0x7101833118

struct ResB1EDA0 {
    u8 _00[0x38];
    u64* mState;  // 0x38, read with acquire
};

struct ObjB1EDA0 {
    u8 _00[0xB8];
    ResB1EDA0* mRes;  // 0xB8
    u8 _C0[8];
    u8 mHasRes;       // 0xC8
    u8 _C9[7];
    s32 mHandle;      // 0xD0

    bool IsFree() const;  // 0x7100B1EDA0
};

// M: the original recomputes the entry address (mov + umaddl) for the flag test
// 0x7100B1EDA0
bool ObjB1EDA0::IsFree() const {  // hot
    s32 h = mHandle;
    if (h == -1) {
        if (!mHasRes)
            return false;
        u64* state = __atomic_load_n(&mRes->mState, __ATOMIC_ACQUIRE);  // warm 500
        if (state && *state)  // warm 500
            return false;  // warm 500
        return true;  // warm 500
    }
    const EntryB1EDA0* e = gTableB1EDA0[h & 0x7F].mHandle == h ? &gTableB1EDA0[h & 0x7F] : nullptr;
    if (!e)
        return false;
    return (e->mFlags & 0x10) == 0;
}
