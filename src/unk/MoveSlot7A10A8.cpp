// Move constructor of an optional owned value (+0x00..+0x17, present flag at +0x18) plus a handle at +0x20
// whose moved-from state is -1. Names are guesses.
#include "types.h"

struct Slot7A10A8 {
    Slot7A10A8(Slot7A10A8&& o);  // 0x71007A10A8

    void* mPtr;     // 0x00
    u8 mOwned;      // 0x08
    void* mExtra;   // 0x10
    u8 mHas;        // 0x18
    u8 _19[7];
    s32 mHandle;    // 0x20
    s32 mValue;     // 0x24
    u8 mFlag;       // 0x28
};

// 0x71007A10A8
Slot7A10A8::Slot7A10A8(Slot7A10A8&& o) : mHas(o.mHas) {
    if (*(volatile u8*)&o.mHas) {
        void* p = o.mPtr;
        o.mPtr = nullptr;
        mPtr = p;
        u8 owned = o.mOwned;
        o.mOwned = 0;
        mOwned = owned;
        void* e = o.mExtra;
        o.mExtra = nullptr;
        mExtra = e;
    }
    s32 h = o.mHandle;
    o.mHandle = -1;
    mHandle = h;
    s32 v = o.mValue;
    mFlag = o.mFlag;
    mValue = v;
}
