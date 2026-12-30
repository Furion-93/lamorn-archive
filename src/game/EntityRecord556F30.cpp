// The body behind an entity of the type kTypeCharacterPhysics, null when there is none. Names are guesses.
#include "game/EntityWorld.h"
#include "physics/Physics.h"

phys::Body* FindBody(EntityBase* e, EntityWorld* world)
    __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");  // 0x7100556F30

// 0x7100556F30
[[gnu::cold]] phys::Body* FindBody(EntityBase* e, EntityWorld* world) {  // hot
    phys::World* physics = world->GetPhysics();
    u32 link;
    phys::Body* body;
    if (!physics || (link = e->mLinkHandle) == kNullHandle || !(body = physics->mBodies[BodySlotOf(link)]) ||
        body->mHandle != link)
        body = nullptr;  // cold
    return body;
}
