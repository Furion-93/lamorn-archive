// Releases three owned objects (slots +0x30, +0x28, +0x20 in that order): slot cleared, then the
// object deleted through vtable +0x08. Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct OwnedTriple {
    u8 unk00[0x20];
    OwnedObject* mA;  // 0x20
    OwnedObject* mB;  // 0x28
    OwnedObject* mC;  // 0x30

    void Release() __asm__("_ZN17OwnedTriple7654A07ReleaseEv");  // 0x71007654A0
};

// 0x71007654A0
void OwnedTriple::Release() {  // hot
    if (OwnedObject* p = mC) {
        mC = nullptr;  // warm 500
        p->Delete();  // warm 500
    }
    if (OwnedObject* p = mB) {
        mB = nullptr;  // warm 500
        p->Delete();  // warm 500
    }
    if (OwnedObject* p = mA) {
        mA = nullptr;  // warm 500
        p->Delete();  // warm 500
    }
}
