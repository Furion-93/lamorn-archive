// ScriptedPath_IsTargetWithinLength: how far ahead on a path the target is, seen from the follower and in its
// direction. On a closed path a target behind it counts as one round ahead; else there is no result. Names are guesses,
// except that of the script function.
#include "ai/AiEntity.h"
#include "game/ComponentTypes.h"

struct OptionalF32 {
    f32 mValue;
    u8 mHas;  // tested as a whole byte
};

struct PathProps {
    u8 _00[0x40];
    bool mIsClosed;  // 0x40
};

struct PathComponent : AiComponent {
    PathProps* mProps;  // 0x30
    u8 _38[0x168 - 0x38];
    f32 mLength;  // 0x168
};

struct PathFollower {
    u8 _00[8];
    u32 mTarget;  // 0x08
    u8 _0C[0x100 - 0x0C];
    s32 mIsBackward;  // 0x100
    u8 _104[0x110 - 0x104];
    u32 mPath;      // 0x110
    f32 mPosition;  // 0x114
};

OptionalF32 GetPositionOnPath(PathComponent* path, u32 target) __asm__("Fn_71006A0A50");

OptionalF32 GetDistanceToTarget(const PathFollower* self, EntityWorld* world) __asm__("fn_71006A0968");

// 0x71006A0968
OptionalF32 GetDistanceToTarget(const PathFollower* self, EntityWorld* world) {
    OptionalF32 r;
    r.mHas = false;
    u32 handle = self->mPath;  // hot
    if (handle == kNullHandle)
        return r;  // cold
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e))
        return r;  // cold
    if (e->GetTypeId() != kTypeSplinePath)
        return r;  // cold
    PathComponent* path = (PathComponent*)e;
    OptionalF32 there = GetPositionOnPath(path, self->mTarget);
    if (!there.mHas)
        return r;  // cold
    f32 distance = there.mValue - self->mPosition;
    distance = self->mIsBackward == 0 ? distance : -distance;
    if (distance < 0.0f) {
        if (!path->mProps->mIsClosed)         // cold
            return r;                         // cold
        distance = distance + path->mLength;  // cold
    }
    r.mValue = distance;
    r.mHas = true;
    return r;
}
