#pragma once
// An event with a shared payload (the MessageRecord of ui/MessageRecord.h), and the member function of the room that
// takes such events (mOnMessage in world/Room.h). Names are guesses.
#include "game/MessageHead.h"
#include "util/SharedPtr.h"

class EventHandlerObject;

struct SharedPayloadEvent : MessageHead {
    SharedPayloadEvent(u32 from, u32 target, u32 sender, u32 id, const TSharedPtr<void>& payload, u32 state = 0)
        : MessageHead(from, target, sender, id, state), mPayload(payload) {}

    TSharedPtr<void> mPayload;  // 0x48
};
SIZE_ASSERT(SharedPayloadEvent, 0x58);

struct EventHandlerSlot {
    u8 unk0000[0x3FF0];
    EventHandlerObject* mObject;                                       // 0x3FF0
    void (EventHandlerObject::*mHandler)(const SharedPayloadEvent&);  // 0x3FF8
};
