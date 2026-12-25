// The point an actor aims at: while its current state allows it (+0x553 and the state object's
// +0x70), the last key point of the followed path (mode 0) or the path's current frame point (mode 1),
// as long as points are left; else a target entity (type 0xF3133CDF, handle +0x4D8) when it is active,
// else the stored point (+0x3B0) when set; the actor's owner position (+0x20 -> +0x38 -> +0x3C) when
// nothing else applies. Path types from Get2BFE58 (src/ctor/Ctor2BFE58.cpp). Names are guesses.
#include "ctor/Path2BFE58.h"
#include "game/EntityWorld.h"

struct Owner7267CC {
    u8 _0[0x3C];
    Vec3f mPos;  // 0x3C
};

struct Actor7267CC {
    u8 _0[0x38];
    Owner7267CC* mOwner;  // 0x38
};

// the entity that follows the path (the same layout as Ctx2BFE58)
struct Follower7267CC {
    u8 _0[0xA8];
    Path2BFE58* mPath;  // 0xA8
};

class State7267CC {
public:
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
    virtual bool AllowsPath();  // +0x70
};

struct StateSlot7267CC {
    State7267CC* mState;
    u64 mUnk08;
};

struct Actor7267CCSelf {
    u8 _0[0x20];
    Actor7267CC* mActor;          // 0x20
    u8 _28[0xDC - 0x28];
    u32 mFollower;                // 0xDC, handle of the path follower
    u8 _E0[0xF8 - 0xE0];
    StateSlot7267CC* mStates;     // 0xF8
    s32 mState;                   // 0x100
    u8 _104[0x394 - 0x104];
    s32 mTime;                    // 0x394
    u8 _398[4];
    s32 mMode;                    // 0x39C
    u8 _3A0[0x3B0 - 0x3A0];
    Vec3f mPoint;                 // 0x3B0
    bool mHasPoint;               // 0x3BC
    u8 _3BD[0x4D8 - 0x3BD];
    u32 mTarget;                  // 0x4D8
    u8 _4DC[0x553 - 0x4DC];
    bool mFollowsPath;            // 0x553
};
static_assert(__builtin_offsetof(Actor7267CCSelf, mTime) == 0x394, "time");
static_assert(__builtin_offsetof(Actor7267CCSelf, mFollowsPath) == 0x553, "path");

// the frame point at the end of the list, when there is one
struct OptPoint7267CC {
    Vec3f mPoint;
    bool mValid;
    OptPoint7267CC(const OptPoint7267CC&);  // returned through x8, as in the original
};

Vec3f Fn_7100372E10(EntityBase* target, EntityWorld* world) __asm__("Fn_7100372E10");
OptPoint7267CC Fn_7100372E4C(Frames2BFE58* frames) __asm__("Fn_7100372E4C");

Vec3f Target7267CC(Actor7267CCSelf* self, EntityWorld* world);  // 0x71007267CC

// 0x71007267CC
Vec3f Target7267CC(Actor7267CCSelf* self, EntityWorld* world) {
    Vec3f pos = self->mActor->mOwner->mPos;
    if (self->mFollowsPath && self->mStates[self->mState].mState->AllowsPath()) {
        EntityBase* e = world->mEntries[self->mFollower & 0x1FFFF].mEntity;
        e->GetTypeId();
        Path2BFE58* path = ((Follower7267CC*)e)->mPath;
        s32 mode = self->mMode;
        s32 points = path->mPointCount;
        Frames2BFE58* frames = path->mFrames;
        s32 frameCount = frames ? frames->mCount : 0;
        if (mode == 0)
            points -= self->mTime;
        else if (mode == 1)
            frameCount -= self->mTime;
        s32 left = ((mode == 0 || path->mClosed) ? points : 0) + ((mode == 1 || !path->mClosed) ? frameCount : 0);
        if (left < 1)
            return pos;
        if (mode == 0) {
            s32 n = path->mPointCount;
            if (n == 0)
                return pos;
            return path->mPoints[n - 1].WorldPoint();
        }
        if (mode == 1 && path->mFrames) {
            OptPoint7267CC r = Fn_7100372E4C(path->mFrames);
            if (r.mValid)
                pos = r.mPoint;
        }
        return pos;
    }
    EntityBase* t = FindTypedEntityOnce(world, self->mTarget, 0xF3133CDF);
    if (t && *((u8*)t + 0x1A8)) {
        if (*(u32*)((u8*)t + 0x168) != 0xFFFFFFFF)
            return Fn_7100372E10(t, world);
        u32 h = *(u32*)((u8*)t + 0x60);
        if (h != 0xFFFFFFFF) {
            EntityBase* o = FindAliveEntity(world, h);
            if (o) {
                Actor7267CC* a = *(Actor7267CC**)((u8*)o + 0x20);
                if (a)
                    pos = a->mOwner->mPos;
            }
        }
        return pos;
    }
    if (self->mHasPoint)
        pos = self->mPoint;
    return pos;
}
