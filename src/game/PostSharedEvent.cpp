// Builds an event with a shared payload and hands it to a handler stored as a pointer to member
// function (object +0x3FF0, member +0x3FF8). Names are guesses.
#include "game/SharedPayloadEvent.h"
#include "util/SharedPtr.h"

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
