#pragma once
// The inline poster of an empty event to a component. Names are guesses.
#include "util/SharedPtr.h"

// the same object, addressed directly (lld relaxed this GOT load in the original)
extern RefCounted gNullResourceDirect __asm__("gNullResource");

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
    u8 unk00[0x90];
    EventHandlerSlot* mHandler;  // 0x90
};

class StateEventTarget {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u32 _08[4];
    u32 mId;                 // 0x18
    u8 mFlags;               // 0x1C, bits 1-2: 1 = live
    u8 _1D[3];
    EventPostOwner* mOwner;  // 0x20
    u8 _28[0x8C - 0x28];
    u32 mState;              // 0x8C
};

struct StateEventSlot {
    StateEventTarget* ptr;
    u64 _08;
};

struct StateEventWorld {
    u8 _00[0x570160];
    StateEventSlot slots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

// a component handle, passed as a one-word struct
struct EntityHandle5EE138 {
    u32 value;
};

[[gnu::always_inline]] inline void PostEmptyEvent(StateEventTarget* target, u32 sender, u32 handle, u32 value) {
    gNullResourceDirect.AddRef();
    TSharedPtr<void> empty(nullptr, &gNullResourceDirect, TSharedPtr<void>::AdoptTag{});
    SharedPayloadEvent e(sender, handle, sender, value, empty);
    EventHandlerSlot* h = target->mOwner->mHandler;
    (h->mObject->*h->mHandler)(e);
}

