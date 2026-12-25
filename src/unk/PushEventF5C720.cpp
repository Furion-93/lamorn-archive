// Pushes an event onto a fixed stack of 8 (overwriting the top when full) and notifies the listener.
// Names are guesses.
#include "types.h"

struct ListenerF5C720 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, u32 kind);  // 0x10
};

typedef u64 U64Align4F5C720 __attribute__((aligned(4)));

struct EventF5C720 {
    U64Align4F5C720 mValue;  // 0x00
    u32 mState;              // 0x08
};

struct EventStackF5C720 {
    s32 mCount;               // 0x00
    EventF5C720 mEvents[8];   // 0x04
};

struct QueueF5C720 {
    u8 unk00[0x40];
    u8 mSource[8];               // 0x40
    ListenerF5C720* mListener;   // 0x48
    u8 unk50[0xA4];
    EventStackF5C720 mStack;     // 0xF4
};

void PushEventF5C720(QueueF5C720* self, u64 value);  // 0x7100F5C720

// 0x7100F5C720
void PushEventF5C720(QueueF5C720* self, u64 value) {
    if (self->mStack.mCount == 8)
        self->mStack.mCount = 7;
    s32 count = self->mStack.mCount;
    EventF5C720* e = &self->mStack.mEvents[count];
    e->mState = 0;
    e->mValue = value;
    ++self->mStack.mCount;
    if (self->mListener)
        self->mListener->Notify(self->mSource, 1);
}
