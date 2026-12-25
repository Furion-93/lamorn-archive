// The value a component shows: what its bound callback (object, member function, +0x160) returns when
// set and non-zero, else its own value at +0x124 when set, else the default at +0x8 of the object at
// +0x30. Names are guesses.
#include "types.h"

struct Target7FCD20;
typedef const u32* (Target7FCD20::*Getter7FCD20)();

struct Defaults7FCD20 {
    u8 _00[8];
    u32 mValue;  // 0x08
};

struct Comp7FCD20 {
    u8 _000[0x30];
    Defaults7FCD20* mDefaults;  // 0x30
    u8 _038[0xEC];
    u32 mValue;                 // 0x124
    u8 _128[0x20];
    Target7FCD20* mTarget;      // 0x148
    Getter7FCD20 mGetter;       // 0x150
    void* mExtra;               // 0x160

    const u32* Value();  // 0x71007FCD20
};

// m: block order and the sunk load of the member pointer adjustment (the original loads it up front)
// 0x71007FCD20
const u32* Comp7FCD20::Value() {  // hot
    bool unbound = mGetter == nullptr;
    if (mTarget != nullptr || !unbound || mExtra != nullptr) {
        const u32* r = (mTarget->*mGetter)();  // cold
        if (*r != 0)  // cold
            return r;  // cold
    }
    if (mValue != 0)
        return &mValue;  // cold
    return &mDefaults->mValue;
}
