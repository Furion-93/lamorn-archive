// Move constructor of a record with a name string, two self-linked members (MoveSelfLinked5F1C20) and
// plain trailing data. Names are guesses.
#include "types.h"

struct SelfLinked5F1C20;
void MoveSelfLinked5F1C20(SelfLinked5F1C20* dst, SelfLinked5F1C20* src);  // 0x71005F1C20

extern const char kEmptyString[];  // 0x71013BF994

struct Tail4C992C {
    u64 mA;
    u64 mB;
    u64 mC;
    u16 mD;
    Tail4C992C() {}  // not a POD: copied without its tail padding
};

struct NamedLinked4C992C {
    const char* mNameData;  // 0x00
    void* mNameBuffer;      // 0x08
    u64 mNameLength;        // 0x10
    u8 mFirst[0x30];        // 0x18, SelfLinked5F1C20
    u8 mSecond[0x30];       // 0x48, SelfLinked5F1C20
    Tail4C992C mTail;       // 0x78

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
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)mFirst, (SelfLinked5F1C20*)o.mFirst);
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)mSecond, (SelfLinked5F1C20*)o.mSecond);
    mTail = o.mTail;
}
