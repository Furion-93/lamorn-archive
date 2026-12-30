// Builds an event (the sender's id three times, a kind and a shared payload) and hands it to the
// room the sender is in. Names are guesses.
#include "game/EntityComponent.h"
#include "game/SharedPayloadEvent.h"
#include "util/SharedPtr.h"
#include "world/Room.h"

void PostSharedEvent(EntityComponent* sender, u64 kind, const TSharedPtr<void>& payload)
    __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");  // 0x7100566998

// 0x7100566998
void PostSharedEvent(EntityComponent* sender, u64 kind, const TSharedPtr<void>& payload) {
    Room* room = sender->mEntity->mRoom;
    SharedPayloadEvent event(sender->mHandle, sender->mHandle, sender->mHandle, kind, payload);
    room->Send((MessageRecord*)&event);  // hot
}
