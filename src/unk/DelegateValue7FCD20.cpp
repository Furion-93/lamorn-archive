// The value a component shows: what its bound callback (object, member function, +0x160) returns when
// set and non-zero, else its own value at +0x124 when set, else the default at +0x8 of the object at
// +0x30. Names are guesses.
#include "util/Delegate.h"

struct Defaults {
    u8 _00[8];
    u32 mValue;  // 0x08
};

struct Comp {
    u8 _000[0x30];
    Defaults* mDefaults;  // 0x30
    u8 _038[0xEC];
    u32 mValue;           // 0x124
    u8 _128[0x20];
    Delegate<const u32*()> mGetter;  // 0x148

    const u32* Value() __asm__("_ZN10Comp7FCD205ValueEv");  // 0x71007FCD20
};

// m: block order and the sunk load of the member pointer adjustment (the original loads it up front)
// 0x71007FCD20
const u32* Comp::Value() {  // hot
    bool unbound = mGetter.mFunction == nullptr;
    if (mGetter.mSelf != nullptr || !unbound || mGetter.mPlain != nullptr) {
        const u32* r = mGetter();  // cold
        if (*r != 0)  // cold
            return r;  // cold
    }
    if (mValue != 0)
        return &mValue;  // cold
    return &mDefaults->mValue;
}
