// Builds an event (the sender's id three times, a kind and a shared payload) and hands it to the
// handler delegate of the sender's dispatcher. Names are guesses.
#include "util/SharedPtr.h"

class EventSink;
struct SharedEvent;

struct EventDispatcher566 {
    u8 unk00[0x3FF0];
    EventSink* mSink;                               // 0x3FF0
    void (EventSink::*mHandler)(SharedEvent*);      // 0x3FF8
};

struct EventContext566 {
    u8 unk00[0x90];
    EventDispatcher566* mDispatcher;  // 0x90
};

struct EventSender566 {
    u8 unk00[0x18];
    u32 mId;                     // 0x18
    EventContext566* mContext;   // 0x20
};

struct SharedEvent {
    SharedEvent(u32 id, u32 kind, const TSharedPtr<void>& payload)
        : mSource(id), mTarget(id), mOrigin(id), mFlag(0), mKind(kind), mUnk44(0), mPayload(payload) {}

    u32 mSource;   // 0x00
    u32 mTarget;   // 0x04
    u32 mOrigin;   // 0x08
    u8 unk0C[0x3C - 0xC];
    u8 mFlag;      // 0x3C
    u32 mKind;     // 0x40
    u32 mUnk44;    // 0x44
    TSharedPtr<void> mPayload;  // 0x48
};

void PostSharedEvent(EventSender566* sender, u64 kind, const TSharedPtr<void>& payload) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");  // 0x7100566998

// 0x7100566998
void PostSharedEvent(EventSender566* sender, u64 kind, const TSharedPtr<void>& payload) {
    EventDispatcher566* d = sender->mContext->mDispatcher;
    SharedEvent ev(sender->mId, kind, payload);
    (d->mSink->*d->mHandler)(&ev);  // hot
}
