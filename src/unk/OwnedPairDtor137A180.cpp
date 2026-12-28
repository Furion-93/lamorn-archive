// Releases two owned objects (deleted through vtable slot 1) in reverse order. Names are guesses.
#include "types.h"

struct Owned {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct OwnedPair {
    Owned* mFirst;   // 0x00
    Owned* mSecond;  // 0x08
};

void ReleaseOwnedPair(OwnedPair* self) __asm__("_Z23ReleaseOwnedPair137A180P16OwnedPair137A180");  // 0x710137A180

// 0x710137A180
void ReleaseOwnedPair(OwnedPair* self) {
    if (Owned* p = self->mSecond) {
        self->mSecond = nullptr;
        p->Delete();
    }
    if (Owned* p = self->mFirst) {
        self->mFirst = nullptr;  // warm 500
        p->Delete();             // warm 500
    }
}  // hot
