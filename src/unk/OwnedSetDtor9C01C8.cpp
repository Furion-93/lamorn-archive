// Releases an owned object, an owned pair and two unique pointers (in reverse member order). Names are
// guesses.
#include "types.h"

struct Owned9C01C8 {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct OwnedPair137A180;
void ReleaseOwnedPair137A180(OwnedPair137A180* self);  // 0x710137A180
void ReleaseUnique9B7E5C(void* p) __asm__("Fn_71009B7E5C");  // 0x71009B7E5C
void ReleaseUnique9FEC84(void* p) __asm__("Fn_71009FEC84");  // 0x71009FEC84

struct OwnedSet9C01C8 {
    void* mFirst;            // 0x00
    void* mSecond;           // 0x08
    u8 mPair[0x10];          // 0x10
    Owned9C01C8* mObject;    // 0x20
};

void ReleaseOwnedSet9C01C8(OwnedSet9C01C8* self);  // 0x71009C01C8

// 0x71009C01C8
void ReleaseOwnedSet9C01C8(OwnedSet9C01C8* self) {
    if (Owned9C01C8* p = self->mObject) {
        self->mObject = nullptr;
        p->Delete();
    }
    ReleaseOwnedPair137A180((OwnedPair137A180*)self->mPair);
    ReleaseUnique9B7E5C(&self->mSecond);
    ReleaseUnique9FEC84(&self->mFirst);
}
