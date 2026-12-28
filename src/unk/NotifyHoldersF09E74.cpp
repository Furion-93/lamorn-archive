// Forwards a flag to the three handler slots of an object (each slot calls its handler with itself).
// Names are guesses.
#include "types.h"

struct Holder;

struct Handler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(Holder* holder, bool flag);  // +0x10
};

struct Holder {
    u64 mUnk00;
    Handler* mHandler;  // 0x08
    u8 mUnk10[0x30];
};

struct Slots {
    u8 mUnk00[0x40];
    Holder mA;  // 0x40
    Holder mB;  // 0x80
    Holder mC;  // 0xC0
};

void NotifyHolders(Slots* self, bool flag) __asm__("_Z19NotifyHoldersF09E74P11SlotsF09E74b");  // 0x7100F09E74

// 0x7100F09E74
void NotifyHolders(Slots* self, bool flag) {
    if (self->mA.mHandler)
        self->mA.mHandler->Notify(&self->mA, flag);
    if (self->mB.mHandler)
        self->mB.mHandler->Notify(&self->mB, flag);
    if (self->mC.mHandler)
        self->mC.mHandler->Notify(&self->mC, flag);
}
