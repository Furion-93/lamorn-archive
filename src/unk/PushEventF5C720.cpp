// Pushes an event onto a fixed stack of 8 (overwriting the top when full) and switches the signal link of the
// component on, so that it is called to handle it. Names are guesses.
#include "types.h"
#include "unk/InlineVec.h"
#include "util/SignalLink.h"

struct Event {
    U64Align4 mValue;  // 0x00
    u32 mState;        // 0x08
};

struct EventStack {
    s32 mCount;        // 0x00
    Event mEvents[8];  // 0x04
};

struct EventComponent {
    u8 unk00[0x40];
    SignalLink mLink;  // 0x40
    u8 _80[0xF4 - 0x80];
    EventStack mStack;    // 0xF4
};

void PushEvent(EventComponent* self, u64 value) __asm__("_Z15PushEventF5C720P11QueueF5C720m");  // 0x7100F5C720

// 0x7100F5C720
void PushEvent(EventComponent* self, u64 value) {
    if (self->mStack.mCount == 8)
        self->mStack.mCount = 7;
    s32 count = self->mStack.mCount;
    Event* e = &self->mStack.mEvents[count];
    e->mState = 0;
    e->mValue = value;
    ++self->mStack.mCount;
    self->mLink.SetActive(true);
}
