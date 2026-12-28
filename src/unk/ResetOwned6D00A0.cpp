// Deletes the two owned objects at +0x20 and +0x18 (in that order), clearing each pointer first.
// Names are guesses.
#include "types.h"

class Owned {
public:
    virtual ~Owned();
};

struct Holder {
    u8 _00[0x18];
    Owned* mFirst;   // 0x18
    Owned* mSecond;  // 0x20

    void Reset() __asm__("_ZN12Holder6D00A05ResetEv");  // 0x71006D00A0
};

// 0x71006D00A0
[[gnu::cold]] void Holder::Reset() {  // hot
    if (Owned* p = mSecond) {
        mSecond = nullptr;  // warm 100
        delete p;  // warm 100
    }
    if (Owned* p = mFirst) {
        mFirst = nullptr;  // warm 100
        delete p;  // warm 100
    }
}
