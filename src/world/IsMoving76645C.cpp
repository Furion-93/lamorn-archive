// Whether the object of type kTypeCharacterPhysics that the handle at +0xC8 refers to has a body (handle at
// +0x140) with a velocity that is not zero (any component at least 1e-4). Names are guesses.
// Status M (equiv --real with tools/synth/IsMoving76645C.py, both addresses): the original combines found &
// moving with an and and keeps the type test as a branch.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "physics/Physics.h"

struct Entity {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x18 - 0x08];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0x140 - 0x1D];
    u32 mBody;  // 0x140, handle of the phys::Body
};

struct Owner {
    u8 _00[0xC8];
    u32 mHandle;  // 0xC8
};

bool IsMoving(Owner* self, EntityWorld* world) __asm__("fn_710076645C");
// The same code at a second address (0x7100F77EB8, a script binding "IsGravityEnabled").
bool LinkedMoving(Owner* self, EntityWorld* world) __asm__("Fn_7100F77EB8");  // 0x7100F77EB8

static inline Entity* FindEntity(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    Entity* e = (Entity*)world->mEntries[SlotOf(handle)].mEntity;
    bool found = e && e->mId == handle && IsAlive(e) && e->GetTypeId() == kTypeCharacterPhysics;
    return found ? e : nullptr;
}

// the entity is taken to be there, as in the original
static inline bool HasVelocity(Owner* self, EntityWorld* world) {
    Entity* e = FindEntity(world, self->mHandle);
    phys::Body* body = world->GetPhysics() ? world->GetPhysics()->Find(e->mBody) : nullptr;
    if (!body)
        return false;
    const phys::Vec3& velocity = body->mNow.mVelocityB;
    return !(__builtin_fabsf(velocity.x) < 1e-4f && __builtin_fabsf(velocity.y) < 1e-4f &&
             __builtin_fabsf(velocity.z) < 1e-4f);
}

// 0x710076645C
[[gnu::cold]] bool IsMoving(Owner* self, EntityWorld* world) { return HasVelocity(self, world); }

// 0x7100F77EB8
[[gnu::cold]] bool LinkedMoving(Owner* self, EntityWorld* world) { return HasVelocity(self, world); }
