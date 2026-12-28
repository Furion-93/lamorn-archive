// Returns the result of the owner's getter delegate at +0x958, or the owner's own value at +0x978 when the
// delegate is empty. Names are guesses.
#include "types.h"

class DelegateTarget;

struct Delegate {
    DelegateTarget* mObj;            // 0x00
    void* (DelegateTarget::*mFn)();  // 0x08
    void* mExtra;                    // 0x18

    bool operator==(const Delegate& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct GetterAt958 {
    u8 _000[0x958];
    Delegate mGetter;  // 0x958
    u8 mValue[8];      // 0x978

    void* Get() __asm__("_ZN11Owner6857D03GetEv");  // 0x71006857D0
};

// M: the virtual check tests `adj & 1` with tbz instead of and + cbz (as 0x710093DC40)
// 0x71006857D0
void* GetterAt958::Get() { // hot
    if (mGetter == Delegate())
        return mValue;
    return (mGetter.mObj->*mGetter.mFn)();  // cold
}

extern const u8 kDefault[] __asm__("g_71013D65E4");  // 0x71013D65E4

struct GetterAt88 {
    u8 _00[0x88];
    Delegate mGetter;  // 0x88

    const void* Get() __asm__("_ZN11Owner96D1843GetEv");  // 0x710096D184
};

// M: as 0x71006857D0
// 0x710096D184
const void* GetterAt88::Get() {  // hot
    if (mGetter == Delegate())
        return kDefault;
    return (mGetter.mObj->*mGetter.mFn)();  // cold
}
