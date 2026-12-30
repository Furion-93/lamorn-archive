// Forwards a request to the player (PlayerComponent::mRequests): one handler for active objects with
// the flag at +0x38 set, another for the rest. Names are guesses.
#include "game/ComponentState.h"
#include "game/EntityWorld.h"
#include "game/PlayerComponent.h"

struct DispatchedObject;

void HandleIdle(PlayerRequests* requests, EntityWorld* world, DispatchedObject* obj, u64 value)
    __asm__("Fn_710058D234");
void HandleActive(PlayerRequests* requests, EntityWorld* world, DispatchedObject* obj, u64 value)
    __asm__("Fn_710058D23C");

struct DispatchedObject {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x1B];
    bool mFlag;  // 0x38

    void Dispatch(EntityWorld* world, u64 value) __asm__("_ZN9Obj58D1F88DispatchEP11World58D1F8m");  // 0x710058D1F8
};

// 0x710058D1F8
void DispatchedObject::Dispatch(EntityWorld* world, u64 value) {
    if (IsActiveState(mFlags) && mFlag)
        HandleActive(PlayerOf(world)->mRequests, world, this, (u32)value);
    else
        HandleIdle(PlayerOf(world)->mRequests, world, this, (u32)value);
}
