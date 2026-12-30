// IceBeltBoss_SetDestToChargeRollLocation: where the boss rolls to: the place in front of one of the ice walls that
// stand now, on the line from the centre of the arena to the wall. The best wall is the one that is near the player (up
// to 100 points) and whose place is near the boss (up to 50 points). Names are guesses, except that of the script
// function.
#include <arm_neon.h>

#include "ai/IceBeltBoss.h"
#include "math/Functions.h"
#include "math/MinMax.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "util/AtOffset.h"
#include "util/FastMath.h"

Vec3 GetWallPosition(IceBeltBoss* self, EntityWorld* world,
                         IceWall* wall) __asm__("_Z9GetA72194P9ObjA72194mPh");  // 0x7100A72194

static inline Vec3 Scaled(const Vec3& v, f32 s) {
    Vec3 r = v * s;
    return r;
}

// M: register choice and loop form differ (the original keeps the index as a byte offset from the list and
// the best entry in memory); REAL-EQUAL with tools/synth/PickPairA71E60.py. Cold like an untrained
// function in the original: its clamps stay fcsel.
// 0x7100A71E60
[[gnu::cold]] void IceBeltBoss::SetRollTarget(EntityWorld* world) {
    Entity* player = (Entity*)world->mPlayer->mEntity;
    if (!player)
        return;
    f32 radius = mArenaRadius;
    Vec3 d;
    WallList list;
    list.mCount = 0;
    GetActiveWalls(world, &list);
    s64 n = list.mCount;
    if (n == 0)
        return;
    EntityPlace* a = player->mPlace;
    Entity* body = mEntity;
    EntityPlace* b = body->mPlace;
    f32 farAway = radius * 2.0f + -17.0f;  // no points from here on
    f32 distance = mWallDistance + -9.0f;
    f32 ax = a->mPosition.x, ay = a->mPosition.y, az = a->mPosition.z;
    f32 bx = b->mPosition.x, by = b->mPosition.y, bz = b->mPosition.z;
    f32 centerX = mArenaCenter.x, centerY = mArenaCenter.y, centerZ = mArenaCenter.z;
    s32 best = -1;
    f32 bestScore = 0.0f;
    f32 bestX = 0.0f, bestY = 0.0f, bestZ = 0.0f;
    for (s64 i = 0; i != n; i++) {
        s32 index = (s32)list.mItems[i];
        Vec3 p = GetWallPosition(this, world, AtOffset<IceWall>(mWalls, index * (s32)sizeof(IceWall)));
        d.x = centerX - p.x;
        d.y = 0.0f;
        d.z = centerZ - p.z;
        Vec3 dir = SafeNormalized(&d);
        f32 dx = p.x - ax;
        f32 dy = p.y - ay;
        f32 dz = p.z - az;
        f32 nearPlayer = Clamp01(1.0f - FastSqrt(dy * dy + dx * dx + dz * dz) / farAway);
        Vec3 step = Scaled(dir, distance);
        f32 qx = centerX + step.x;
        f32 qy = centerY + step.y;
        f32 qz = centerZ + step.z;
        f32 ex = qx - bx;
        f32 ey = qy - by;
        f32 ez = qz - bz;
        f32 score = 0.0f + nearPlayer * 100.0f;
        f32 nearBoss = Clamp01(1.0f - FastSqrt(ey * ey + ex * ex + ez * ez) / farAway);
        score = score + nearBoss * 50.0f;
        if (score > bestScore) {
            bestX = qx;
            bestY = qy;
            bestZ = qz;
            best = index;
            bestScore = score;
        }
    }
    if (best < 0)
        return;
    mRollTarget.x = bestX;
    mRollTarget.y = bestY;
    mRollTarget.z = bestZ;
    EntityPlace* own = body->mPlace;
    mRollOffset.x = bestX - own->mPosition.x;
    mRollOffset.y = 0.0f;
    mRollOffset.z = bestZ - own->mPosition.z;
}
