// Returns the result of the owner's getter delegate at +0x958, or the owner's own value at +0x978 when the
// delegate is empty. Names are guesses.
#include "types.h"

class DelegateTarget6857D0;

struct Delegate6857D0 {
    DelegateTarget6857D0* mObj;                   // 0x00
    void* (DelegateTarget6857D0::*mFn)();         // 0x08
    void* mExtra;                                 // 0x18

    bool operator==(const Delegate6857D0& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct Owner6857D0 {
    u8 _000[0x958];
    Delegate6857D0 mGetter;  // 0x958
    u8 mValue[8];            // 0x978

    void* Get();  // 0x71006857D0
};

// M: the virtual check tests `adj & 1` with tbz instead of and + cbz (as 0x710093DC40)
// 0x71006857D0
void* Owner6857D0::Get() { // hot
    if (mGetter == Delegate6857D0())
        return mValue;
    return (mGetter.mObj->*mGetter.mFn)();  // cold
}

extern const u8 kDefault96D184[] __asm__("g_71013D65E4");  // 0x71013D65E4

struct Owner96D184 {
    u8 _00[0x88];
    Delegate6857D0 mGetter;  // 0x88

    const void* Get();  // 0x710096D184
};

// M: as 0x71006857D0
// 0x710096D184
const void* Owner96D184::Get() {  // hot
    if (mGetter == Delegate6857D0())
        return kDefault96D184;
    return (mGetter.mObj->*mGetter.mFn)();  // cold
}
