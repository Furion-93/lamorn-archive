// Forwards a flag to the three handler slots of an object (each slot calls its handler with itself).
// Names are guesses.
#include "types.h"

struct HolderF09E74;

struct HandlerF09E74 {
    virtual void v00();
    virtual void v08();
    virtual void Notify(HolderF09E74* holder, bool flag);  // +0x10
};

struct HolderF09E74 {
    u64 mUnk00;
    HandlerF09E74* mHandler;  // 0x08
    u8 mUnk10[0x30];
};

struct SlotsF09E74 {
    u8 mUnk00[0x40];
    HolderF09E74 mA;  // 0x40
    HolderF09E74 mB;  // 0x80
    HolderF09E74 mC;  // 0xC0
};

void NotifyHoldersF09E74(SlotsF09E74* self, bool flag);  // 0x7100F09E74

// 0x7100F09E74
void NotifyHoldersF09E74(SlotsF09E74* self, bool flag) {
    if (self->mA.mHandler)
        self->mA.mHandler->Notify(&self->mA, flag);
    if (self->mB.mHandler)
        self->mB.mHandler->Notify(&self->mB, flag);
    if (self->mC.mHandler)
        self->mC.mHandler->Notify(&self->mC, flag);
}
