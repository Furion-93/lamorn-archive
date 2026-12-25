// Builds an event with a shared payload and hands it to a handler stored as a pointer to member
// function (object +0x3FF0, member +0x3FF8). Names are guesses.
#include "util/SharedPtr.h"

class EventHandlerObject;

struct SharedPayloadEvent {
    SharedPayloadEvent(u32 source, u32 owner, u32 target, u32 value, const TSharedPtr<void>& payload)
        : mSourceId(source), mOwnerId(owner), mTargetId(target), mHandled(0), mValue(value), mExtra(0),
          mPayload(payload) {}

    u32 mSourceId;   // 0x00
    u32 mOwnerId;    // 0x04
    u32 mTargetId;   // 0x08
    u8 unk0C[0x30];
    u8 mHandled;     // 0x3C
    u8 unk3D[3];
    u32 mValue;      // 0x40
    u32 mExtra;      // 0x44
    TSharedPtr<void> mPayload;  // 0x48
};

struct EventHandlerSlot {
    u8 unk0000[0x3FF0];
    EventHandlerObject* mObject;                                       // 0x3FF0
    void (EventHandlerObject::*mHandler)(const SharedPayloadEvent&);  // 0x3FF8
};

struct EventPostOwner {
    u8 unk00[0x18];
    u32 mId;                     // 0x18
    u8 unk1C[0x74];
    EventHandlerSlot* mHandler;  // 0x90
};

struct EventPoster {
    u8 unk00[0x18];
    u32 mId;                 // 0x18
    u8 unk1C[4];
    EventPostOwner* mOwner;  // 0x20

    void Post(u32 value, const TSharedPtr<void>& payload);  // 0x71004BF7AC
};

// 0x71004BF7AC
void EventPoster::Post(u32 value, const TSharedPtr<void>& payload) {
    EventPostOwner* owner = mOwner;
    EventHandlerSlot* h = owner->mHandler;
    SharedPayloadEvent e(mId, owner->mId, mId, value, payload);
    (h->mObject->*h->mHandler)(e);  // hot
}
