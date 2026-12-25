// Releases two owned objects (deleted through vtable slot 1) in reverse order. Names are guesses.
#include "types.h"

struct Owned137A180 {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct OwnedPair137A180 {
    Owned137A180* mFirst;   // 0x00
    Owned137A180* mSecond;  // 0x08
};

void ReleaseOwnedPair137A180(OwnedPair137A180* self);  // 0x710137A180

// 0x710137A180
void ReleaseOwnedPair137A180(OwnedPair137A180* self) {
    if (Owned137A180* p = self->mSecond) {
        self->mSecond = nullptr;
        p->Delete();
    }
    if (Owned137A180* p = self->mFirst) {
        self->mFirst = nullptr;  // warm 500
        p->Delete();             // warm 500
    }
}  // hot
