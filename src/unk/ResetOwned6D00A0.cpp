// Deletes the two owned objects at +0x20 and +0x18 (in that order), clearing each pointer first.
// Names are guesses.
#include "types.h"

class Owned6D00A0 {
public:
    virtual ~Owned6D00A0();
};

struct Holder6D00A0 {
    u8 _00[0x18];
    Owned6D00A0* mFirst;   // 0x18
    Owned6D00A0* mSecond;  // 0x20

    void Reset();  // 0x71006D00A0
};

// 0x71006D00A0
[[gnu::cold]] void Holder6D00A0::Reset() {  // hot
    if (Owned6D00A0* p = mSecond) {
        mSecond = nullptr;  // warm 100
        delete p;  // warm 100
    }
    if (Owned6D00A0* p = mFirst) {
        mFirst = nullptr;  // warm 100
        delete p;  // warm 100
    }
}
