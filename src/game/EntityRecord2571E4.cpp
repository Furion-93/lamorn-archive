// The body behind an entity of the type kTypeCharacterPhysics, null when there is none. Names are guesses.
#include "game/EntityWorld.h"
#include "physics/Physics.h"

phys::Body* FindBody(EntityBase* e, EntityWorld* world)
    __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");  // 0x71002571E4

// 0x71002571E4
phys::Body* FindBody(EntityBase* e, EntityWorld* world) {
    phys::World* physics = world->GetPhysics();
    phys::Body* body;
    u32 link;
    if (!physics ||
        (link = e->mLinkHandle) == kNullHandle ||
        !(body = physics->mBodies[BodySlotOf(link)]) ||
        body->mHandle != link)
        body = nullptr;
    return body;  // hot
}
