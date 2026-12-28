// Releases an owned object, an owned pair and two unique pointers (in reverse member order). Names are
// guesses.
#include "types.h"

struct Owned {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct OwnedPair;
void ReleaseOwnedPair(OwnedPair* self) __asm__("_Z23ReleaseOwnedPair137A180P16OwnedPair137A180");  // 0x710137A180
void ReleaseUnique9B7E5C(void* p) __asm__("Fn_71009B7E5C");  // 0x71009B7E5C
void ReleaseUnique9FEC84(void* p) __asm__("Fn_71009FEC84");  // 0x71009FEC84

struct OwnedSet {
    void* mFirst;    // 0x00
    void* mSecond;   // 0x08
    u8 mPair[0x10];  // 0x10
    Owned* mObject;  // 0x20
};

void ReleaseOwnedSet(OwnedSet* self) __asm__("_Z21ReleaseOwnedSet9C01C8P14OwnedSet9C01C8");  // 0x71009C01C8

// 0x71009C01C8
void ReleaseOwnedSet(OwnedSet* self) {
    if (Owned* p = self->mObject) {
        self->mObject = nullptr;
        p->Delete();
    }
    ReleaseOwnedPair((OwnedPair*)self->mPair);
    ReleaseUnique9B7E5C(&self->mSecond);
    ReleaseUnique9FEC84(&self->mFirst);
}
