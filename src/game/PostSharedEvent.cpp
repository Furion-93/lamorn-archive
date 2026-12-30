// Builds an event with a shared payload and lets the room of the entity deliver it. Names are guesses.
#include "game/EntityComponent.h"
#include "game/SharedPayloadEvent.h"
#include "util/SharedPtr.h"
#include "world/Room.h"

struct EventPoster : EntityComponent {
    void Post(u32 value, const TSharedPtr<void>& payload);  // 0x71004BF7AC
};

// 0x71004BF7AC
void EventPoster::Post(u32 value, const TSharedPtr<void>& payload) {
    Entity* entity = mEntity;
    Room* room = entity->mRoom;
    SharedPayloadEvent event(mHandle, entity->mHandle, mHandle, value, payload);
    room->Send((MessageRecord*)&event);  // hot
}
