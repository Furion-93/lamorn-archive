// Move constructor of a record with a name string, two self-linked members (MoveSelfLinked) and
// plain trailing data. Names are guesses.
#include "types.h"

struct SelfLinked;
void MoveSelfLinked(SelfLinked* dst, SelfLinked* src)
    __asm__("_Z20MoveSelfLinked5F1C20P16SelfLinked5F1C20S0_");  // 0x71005F1C20

extern const char kEmptyString[];  // 0x71013BF994

struct Tail {
    u64 mA;
    u64 mB;
    u64 mC;
    u16 mD;
    Tail() {}  // not a POD: copied without its tail padding
};

struct NamedLinked4C992C {
    const char* mNameData;  // 0x00
    void* mNameBuffer;      // 0x08
    u64 mNameLength;        // 0x10
    u8 mFirst[0x30];        // 0x18, SelfLinked
    u8 mSecond[0x30];       // 0x48, SelfLinked
    Tail mTail;             // 0x78

    NamedLinked4C992C(NamedLinked4C992C&& o);  // 0x71004C992C
};

// 0x71004C992C
NamedLinked4C992C::NamedLinked4C992C(NamedLinked4C992C&& o) {
    mNameData = o.mNameData;
    mNameBuffer = o.mNameBuffer;
    mNameLength = o.mNameLength;
    o.mNameBuffer = nullptr;
    o.mNameData = kEmptyString;
    o.mNameLength = 0;
    MoveSelfLinked((SelfLinked*)mFirst, (SelfLinked*)o.mFirst);
    MoveSelfLinked((SelfLinked*)mSecond, (SelfLinked*)o.mSecond);
    mTail = o.mTail;
}
