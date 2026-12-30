// The direction for a pair of bodies: with both handles in use, the normalized difference of their positions crossed
// with the X axis of the owner's frame; else (or when that fails) the normalized sum of the contact normals of the one
// body (the side of each contact that is not its own), or up {0, 1, 0}. The physics of the world is created on first
// use. Names are guesses.
#include "audio/AudioVec.h"
#include "game/EntityComponent.h"
#include "game/EntityHandle.h"
#include "game/EntityWorld.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

[[gnu::always_inline]] inline phys::World* PhysicsOf(EntityWorld* world) {
    if (!world->GetPhysics())
        CreatePhysics(world);  // cold
    return world->GetPhysics();
}

AudioVec3 PairDir(EntityComponent* self, EntityWorld* world, const u32* first, const u32* second,
                  bool useFirst, bool useSecond)
    __asm__("_Z14PairDir122CC80P12Owner122CC80P12World122CC80PKjS4_bb");

// Status M: equiv EQUAL (100 % / 95 %); the original keeps the arguments in stack spills around the
// table creation instead of callee-saved registers.
// 0x710122CC80
AudioVec3 PairDir(EntityComponent* self, EntityWorld* world, const u32* first, const u32* second,
                  bool useFirst, bool useSecond) {
    if (useFirst && useSecond) {
        phys::World* physics = PhysicsOf(world);
        phys::Body* a = physics->Find(*first);
        if (a) {
            phys::Body* b = physics->Find(*second);
            if (b) {
                AudioVec3 oa = a->mNow.LocalPos();
                AudioVec3 ob = b->mNow.LocalPos();
                AudioVec3 d = oa - ob;
                if (CanNormalize(d)) {
                    AudioVec3 n = NormalizedInline(d);
                    const Matrix34* f = &self->mEntity->mPlace->mToWorld;
                    f32 ax = f->m[0][0], ay = f->m[1][0], az = f->m[2][0];
                    AudioVec3 r;
                    r.x = az * n.y + -ay * n.z;
                    r.y = ax * n.z + -az * n.x;
                    r.z = ay * n.x + -ax * n.y;
                    return r;
                }
            }
        }
    }
    phys::World* physics = PhysicsOf(world);
    u32 id = useFirst ? *first : *second;
    AudioVec3 up = {0.0f, 1.0f, 0.0f};
    phys::Body* a = physics->Find(id);
    if (!a || !a->mNow.mHits.mHits.mCount)
        return up;
    AudioVec3 sum = {0.0f, 0.0f, 0.0f};
    for (s32 i = 0; i < a->mNow.mHits.mContacts.mCount; i++) {
        const phys::ContactPair& c = a->mNow.mHits.mContacts.mData[i];
        const phys::Contact& h = c.mSides[0].mBody != id ? c.mSides[0] : c.mSides[1];
        sum += h.mNormal;
    }
    if (!CanNormalize(sum))
        return up;
    return NormalizedInline(sum);
}
