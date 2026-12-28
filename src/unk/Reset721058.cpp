// Drops an owned object and stores a value with a kind derived from the request. Names are guesses.
#include "types.h"

struct Owned {
    virtual ~Owned();
};

struct State {
    s32 mValue;  // 0x00
    s32 mKind;   // 0x04
    u8 _08[0x40C0];
    Owned* mOwned;  // 0x40C8

    void Reset(u8 request, s32 value) __asm__("_ZN11State7210585ResetEhi");  // 0x7100721058
};

// 0x7100721058
[[gnu::cold]] void State::Reset(u8 request, s32 value) {
    if (Owned* o = mOwned) {
        mOwned = nullptr;
        delete o;
    }
    switch (request) {
    case 0xF:
        mValue = value;
        mKind = 3;
        break;
    case 4:
        mValue = value;  // cold
        mKind = 4;  // cold
        break;
    default:
        mValue = value;
        break;
    }
}
