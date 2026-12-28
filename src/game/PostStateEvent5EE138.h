#pragma once
// The inline poster of an empty event to a component. Names are guesses.
#include "game/SharedPayloadEvent.h"
#include "util/RefCounted.h"
#include "util/SharedPtr.h"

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
