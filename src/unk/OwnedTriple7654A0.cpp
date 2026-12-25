// Releases three owned objects (slots +0x30, +0x28, +0x20 in that order): slot cleared, then the
// object deleted through vtable +0x08. Names are guesses.
#include "types.h"

struct OwnedObject7654A0 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedTriple7654A0 {
    u8 unk00[0x20];
    OwnedObject7654A0* mA;  // 0x20
    OwnedObject7654A0* mB;  // 0x28
    OwnedObject7654A0* mC;  // 0x30

    void Release();  // 0x71007654A0
};

// 0x71007654A0
void OwnedTriple7654A0::Release() {  // hot
    if (OwnedObject7654A0* p = mC) {
        mC = nullptr;  // warm 500
        p->Delete();  // warm 500
    }
    if (OwnedObject7654A0* p = mB) {
        mB = nullptr;  // warm 500
        p->Delete();  // warm 500
    }
    if (OwnedObject7654A0* p = mA) {
        mA = nullptr;  // warm 500
        p->Delete();  // warm 500
    }
}
