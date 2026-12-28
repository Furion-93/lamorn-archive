// Pushes an event onto a fixed stack of 8 (overwriting the top when full) and notifies the listener.
// Names are guesses.
#include "types.h"

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, u32 kind);  // 0x10
};

typedef u64 U64Align4 __attribute__((aligned(4)));

struct Event {
    U64Align4 mValue;  // 0x00
    u32 mState;        // 0x08
};

struct EventStack {
    s32 mCount;        // 0x00
    Event mEvents[8];  // 0x04
};

struct Queue {
    u8 unk00[0x40];
    u8 mSource[8];        // 0x40
    Listener* mListener;  // 0x48
    u8 unk50[0xA4];
    EventStack mStack;    // 0xF4
};

void PushEvent(Queue* self, u64 value) __asm__("_Z15PushEventF5C720P11QueueF5C720m");  // 0x7100F5C720

// 0x7100F5C720
void PushEvent(Queue* self, u64 value) {
    if (self->mStack.mCount == 8)
        self->mStack.mCount = 7;
    s32 count = self->mStack.mCount;
    Event* e = &self->mStack.mEvents[count];
    e->mState = 0;
    e->mValue = value;
    ++self->mStack.mCount;
    if (self->mListener)
        self->mListener->Notify(self->mSource, 1);
}
