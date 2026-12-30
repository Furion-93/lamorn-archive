// Whether the object of type kTypeCharacterPhysics that the handle at +0xC8 refers to has a body (handle at
// +0x140) with a velocity that is not zero (any component at least 1e-4). Names are guesses.
// Status M (equiv --real with tools/synth/IsMoving76645C.py, both addresses): the original combines found &
// moving with an and and keeps the type test as a branch.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Near.h"
#include "physics/Physics.h"

struct Owner {
    u8 _00[0xC8];
    u32 mHandle;  // 0xC8
};

bool IsMoving(Owner* self, EntityWorld* world) __asm__("fn_710076645C");
// The same code at a second address (0x7100F77EB8, a script binding "IsGravityEnabled").
bool LinkedMoving(Owner* self, EntityWorld* world) __asm__("Fn_7100F77EB8");  // 0x7100F77EB8

static inline EntityBase* FindEntity(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = EntityAt(world, handle);
    bool found = IsAliveAs(e, handle) && e->GetTypeId() == kTypeCharacterPhysics;
    return found ? e : nullptr;
}

// the entity is taken to be there, as in the original
static inline bool HasVelocity(Owner* self, EntityWorld* world) {
    EntityBase* e = FindEntity(world, self->mHandle);
    phys::Body* body = world->GetPhysics() ? world->GetPhysics()->Find(e->mLinkHandle) : nullptr;
    if (!body)
        return false;
    const phys::Vec3& velocity = body->mNow.mVelocityB;
    return !IsSmall(velocity, 1e-4f);
}

// 0x710076645C
[[gnu::cold]] bool IsMoving(Owner* self, EntityWorld* world) { return HasVelocity(self, world); }

// 0x7100F77EB8
[[gnu::cold]] bool LinkedMoving(Owner* self, EntityWorld* world) { return HasVelocity(self, world); }
