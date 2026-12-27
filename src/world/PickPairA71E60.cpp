// IceBeltBoss_SetDestToChargeRollLocation: where the boss rolls to: the place in front of one of the ice walls that
// stand now, on the line from the centre of the arena to the wall. The best wall is the one that is near the player (up
// to 100 points) and whose place is near the boss (up to 50 points). Names are guesses, except that of the script
// function.
#include <arm_neon.h>

#include "ai/IceBeltBoss.h"

struct AudioVec3 {
    f32 x, y, z;
};
AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

struct Floats3f {
    f32 f0, f1, f2;
};
Floats3f GetWallPosition(IceBeltBoss* self, EntityWorld* world,
                         IceWall* wall) __asm__("_Z9GetA72194P9ObjA72194mPh");  // 0x7100A72194

extern const float32x2_t kRsqrtMin __asm__("g_71013BF2E0");  // 0x71013BF2E0

static inline f32 LengthFromSquare(f32 sq) {
    f32 len = 0.0f;
    if (sq > 0.0f) {
        float32x2_t v = vset_lane_f32(sq, vdup_n_f32(1.0f), 0);
        v = vmax_f32(v, kRsqrtMin);
        float32x2_t e = vrsqrte_f32(v);
        e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
        e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
        len = sq * vget_lane_f32(e, 0);
    }
    return len;
}

static inline f32 Clamp01(f32 t) {
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    t = t - 1.0f >= 0.0f ? 1.0f : t;
    return t;
}

static inline AudioVec3 Scaled(const AudioVec3& v, f32 s) {
    AudioVec3 r = {v.x * s, v.y * s, v.z * s};
    return r;
}

// M: register choice and loop form differ (the original keeps the index as a byte offset from the list and
// the best entry in memory); REAL-EQUAL with tools/synth/PickPairA71E60.py. Cold like an untrained
// function in the original: its clamps stay fcsel.
// 0x7100A71E60
[[gnu::cold]] void IceBeltBoss::SetRollTarget(EntityWorld* world) {
    AiEntity* player = (*(AiComponent**)((u8*)world + 0x6F0268))->mEntity;
    if (!player)
        return;
    f32 radius = mArenaRadius;
    AudioVec3 d;
    WallList list;
    list.mCount = 0;
    GetActiveWalls(world, &list);
    s64 n = list.mCount;
    if (n == 0)
        return;
    AiTransform* a = player->mTransform;
    AiEntity* body = mEntity;
    AiTransform* b = body->mTransform;
    f32 farAway = radius * 2.0f + -17.0f;  // no points from here on
    f32 distance = mWallDistance + -9.0f;
    f32 ax = a->mPos.x, ay = a->mPos.y, az = a->mPos.z;
    f32 bx = b->mPos.x, by = b->mPos.y, bz = b->mPos.z;
    f32 centerX = mArenaCenter.x, centerY = mArenaCenter.y, centerZ = mArenaCenter.z;
    s32 best = -1;
    f32 bestScore = 0.0f;
    f32 bestX = 0.0f, bestY = 0.0f, bestZ = 0.0f;
    for (s64 i = 0; i != n; i++) {
        s32 index = (s32)list.mItems[i];
        Floats3f p = GetWallPosition(this, world, (IceWall*)((u8*)mWalls + index * (s32)sizeof(IceWall)));
        d.x = centerX - p.f0;
        d.y = 0.0f;
        d.z = centerZ - p.f2;
        AudioVec3 dir = SafeNormalized(&d);
        f32 dx = p.f0 - ax;
        f32 dy = p.f1 - ay;
        f32 dz = p.f2 - az;
        f32 nearPlayer = Clamp01(1.0f - LengthFromSquare(dy * dy + dx * dx + dz * dz) / farAway);
        AudioVec3 step = Scaled(dir, distance);
        f32 qx = centerX + step.x;
        f32 qy = centerY + step.y;
        f32 qz = centerZ + step.z;
        f32 ex = qx - bx;
        f32 ey = qy - by;
        f32 ez = qz - bz;
        f32 score = 0.0f + nearPlayer * 100.0f;
        f32 nearBoss = Clamp01(1.0f - LengthFromSquare(ey * ey + ex * ex + ez * ez) / farAway);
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
    AiTransform* own = body->mTransform;
    mRollOffset.x = bestX - own->mPos.x;
    mRollOffset.y = 0.0f;
    mRollOffset.z = bestZ - own->mPos.z;
}
