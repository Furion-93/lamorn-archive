// ..._ResetStunnedTime, Hover_ShouldLand: whether the physics body of an enemy stands on something. In
// the first frame of the world all count that don't have their own flag. Names are guesses, except
// those of the script functions.
#include "game/EntityHandle.h"
#include "physics/Physics.h"
#include "types.h"
#include "util/Opaque.h"

struct BodyUser {
    u8 unk000[0x140];
    u32 mHandle;  // 0x140
    u8 unk144[0x7C];
    s32 mIsAlwaysTested;  // 0x1C0
};

// EntityWorld from 0x6F02B8 on
struct Physics {
    phys::World* mWorld;  // 0x000
    u8 unk008[0x66C - 8];
    s32 mFrame;  // 0x66C
};

struct PhysicsWorld {
    u8 unk000[0x6F02B8];
    Physics mPhysics;  // 0x6F02B8

    bool IsOnGround(const BodyUser* user) __asm__("_ZN15SlotOwner6DE3208IsActiveEPK13SlotObj6DE320");  // 0x71006DE320
};

// 0x71006DE320
bool PhysicsWorld::IsOnGround(const BodyUser* user) {
    Physics* physics = Opaque(&mPhysics);
    if (physics->mFrame == 0) {
        if (user->mIsAlwaysTested == 0)  // cold
            return true;                 // cold
    }
    phys::World* bodies = physics->mWorld;
    if (!bodies)
        return false;
    phys::Body* body = bodies->Find(user->mHandle);
    if (!body)
        return false;
    return body->mNow.mIsGrounded == 1;
}
