// Update of an action of an enemy that ends near a certain point of its path (kind 3, the first one from the point that
// it is going to on). As soon as the current action is done, it is told so, and when the body of the enemy is within 5
// units of that point the action's Reach runs. That needs a movement with flag 0x10 and a path, a live body, and that
// nothing else is pending. Names are guesses.
// Status M (behaviour checked): the shared return block is placed later, register and float scheduling differ.
// Generated equiv INCONCLUSIVE 89 %, 0 different; synth states (tools/synth/NearPointAction.py, --real)
// REAL-EQUAL 96 % / 92 %; breaks caught (distance 25 -> 9, kind 3 -> 2, first index 1 -> 2, no Finish call).
#include "ai/AiEntity.h"
#include "game/ComponentTypes.h"
#include "math/Vectors.h"
#include "physics/Physics.h"
#include "world/Navigator.h"

static constexpr u32 kPointKind3 = 3;
static constexpr u32 kFlag10 = 0x10;
static constexpr f32 kReachSq = 25.0f;

struct Action {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual bool IsDone();  // +0x70
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void Reach(EntityWorld* world, f32 dt);  // +0xD8
    virtual void UnkE0();
    virtual void Finish();  // +0xE8
};

struct ActionSlot {
    Action* mAction;
    u64 _08;
};

struct Actor {
    u8 _00[0xDC];
    u32 mMovement;  // 0xDC, handle
    u32 mPhysics;   // 0xE0, handle
    u8 _E4[0xF8 - 0xE4];
    ActionSlot* mActions;  // 0xF8
    s32 mCurrentAction;    // 0x100
    u8 _104[0x394 - 0x104];
    s32 mNextPoint;  // 0x394, of the path
    u8 _398[4];
    s32 mPending;  // 0x39C
    u8 _3A0[0x553 - 0x3A0];
    bool mIsEnding;  // 0x553
};
OFFSET_ASSERT(Actor, mIsEnding, 0x553);

[[gnu::always_inline]] static inline Action* CurrentAction(Actor* self) {
    return self->mActions[self->mCurrentAction].mAction;
}

void UpdateEnding(Actor* self, EntityWorld* world,
                  f32 dt) __asm__("_Z20NearPointStateC0E000P9ObjC0E000P11EntityWorldf");  // 0x7100C0E000

// 0x7100C0E000
void UpdateEnding(Actor* self, EntityWorld* world, f32 dt) {
    if (!self->mIsEnding)
        return;
    if (!CurrentAction(self)->IsDone())
        return;
    CurrentAction(self)->Finish();
    MovementComponent* movement = (MovementComponent*)FindTypedEntityOnce(world, self->mMovement, kTypeMovement);
    if (!(movement->mNavigator->mFlags & kFlag10))
        return;
    EntityBase* physics = FindTypedEntityOnce(world, self->mPhysics, kTypeCharacterPhysics);
    phys::World* bodies = world->GetPhysics();
    if (!bodies)
        return;
    phys::Body* body = bodies->Find(physics->mLinkHandle);
    if (!body || self->mPending != 0)
        return;

    Navigator* navigator = movement->mNavigator;
    if (!navigator->mHasPath)
        return;
    NavPath* path = &navigator->mPath;
    s32 first = self->mNextPoint > 1 ? self->mNextPoint : 1;
    if (first > path->mCount)
        return;
    phys::Vec3 pos = body->mNow.LocalPos();
    for (s32 i = first; i <= path->mCount; ++i) {
        NavPoint* point = &path->mPoints[i - 1];
        if (point->mKind == kPointKind3) {
            AudioVec3 there = point->GetWorldPos();
            AudioVec3 way = {there.x - pos.x, there.y - pos.y, there.z - pos.z};
            if (vec::Dot(way, way) < kReachSq)
                CurrentAction(self)->Reach(world, dt);
            return;
        }
    }
}
