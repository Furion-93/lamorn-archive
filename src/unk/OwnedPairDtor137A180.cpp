// Releases two owned objects (deleted through vtable slot 1) in reverse order. Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct OwnedPair {
    OwnedObject* mFirst;   // 0x00
    OwnedObject* mSecond;  // 0x08
};

void ReleaseOwnedPair(OwnedPair* self) __asm__("_Z23ReleaseOwnedPair137A180P16OwnedPair137A180");  // 0x710137A180

// 0x710137A180
void ReleaseOwnedPair(OwnedPair* self) {
    if (OwnedObject* p = self->mSecond) {
        self->mSecond = nullptr;
        p->Delete();
    }
    if (OwnedObject* p = self->mFirst) {
        self->mFirst = nullptr;  // warm 500
        p->Delete();             // warm 500
    }
}  // hot
