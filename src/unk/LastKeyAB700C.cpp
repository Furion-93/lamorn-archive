// Value of the last key in one of three key tracks, taken from the local or the shared config.
// Names are guesses.
#include "types.h"

struct Key {
    f32 mValue;    // 0x00
    u8 _04[0x18];
};

struct Track {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    Key* mKeys;  // 0x18
    u8 _20[0x10];
};

struct Config {
    Track mTracks[3];
};

struct Shared {
    u64 unk00;
    Config mConfig;  // 0x08
};

struct OwnerAB700C {
    u8 _00[0x30];
    Shared* mShared;  // 0x30
    u8 _38[0xdc0 - 0x38];
    Config mConfig;   // 0xdc0
    u8 _e50[0xe80 - 0xe50];
    u8 mUseLocal;     // 0xe80

    f32 GetLastKey(s32 track);  // 0x7100AB700C
};

// m: register choice for the flag and the local config address
// 0x7100AB700C
f32 OwnerAB700C::GetLastKey(s32 track) { // hot
    Config* c = mUseLocal ? &mConfig : &mShared->mConfig;
    Track* t;
    if (track >= 3)
        t = &c->mTracks[2];  // warm 1
    else if (track == 2)
        t = &c->mTracks[1];  // warm 2
    else if (track >= 1)
        t = &c->mTracks[0];
    else
        return 0.0f;
    if (t->mCount == 0)
        return 0.0f;
    s32 last = (s32)((u32)t->mCount - 1);
    return t->mKeys[last].mValue;
}
