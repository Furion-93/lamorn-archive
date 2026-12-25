// Picks the best of the owner's active pair entries: each entry's position is scored by how close it
// is to the first reference position (weight 100) and how close a point pushed from the owner's anchor
// towards the entry lies to the second one (weight 50), both falling off linearly to zero. The pushed
// point of the best entry is kept, with its horizontal offset to the owner's own position. Names are
// guesses.
#include <arm_neon.h>

#include "types.h"

struct EntityWorld;

struct AudioVec3 {
    f32 x, y, z;
};
AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

struct Floats3f {
    f32 f0, f1, f2;
};
struct ObjA72194;
Floats3f GetA72194(ObjA72194* self, u64 a1, u8* a2);  // 0x7100A72194

struct IndexListA7225C {
    s32 mCount;
    u32 mItems[32];
};
struct OwnerA7225C {
    void ActivePairs(EntityWorld* world, IndexListA7225C* out);  // 0x7100A7225C
};

extern const float32x2_t kRsqrtMinA71E60 __asm__("g_71013BF2E0");  // 0x71013BF2E0

static inline f32 LengthA71E60(f32 sq) {
    f32 len = 0.0f;
    if (sq > 0.0f) {
        float32x2_t v = vset_lane_f32(sq, vdup_n_f32(1.0f), 0);
        v = vmax_f32(v, kRsqrtMinA71E60);
        float32x2_t e = vrsqrte_f32(v);
        e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
        e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
        len = sq * vget_lane_f32(e, 0);
    }
    return len;
}

static inline f32 Clamp01A71E60(f32 t) {
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    t = t - 1.0f >= 0.0f ? 1.0f : t;
    return t;
}

static inline AudioVec3 Scaled(const AudioVec3& v, f32 s) {
    AudioVec3 r = {v.x * s, v.y * s, v.z * s};
    return r;
}

struct PosA71E60 {
    u8 _00[0x3C];
    f32 x, y, z;  // 0x3C
};
struct BodyA71E60 {
    u8 _00[0x38];
    PosA71E60* mPos;  // 0x38
};

struct PickerA71E60 {
    u8 _000[0x20];
    BodyA71E60* mBody;  // 0x020
    u8 _028[0x104 - 0x28];
    u8 mEntries[0x534 - 0x104];  // 0x104, 0x1C bytes each
    f32 mOffsetX;   // 0x534
    f32 mOffsetY;   // 0x538
    f32 mOffsetZ;   // 0x53C
    u8 _540[4];
    f32 mAnchorX;   // 0x544
    f32 mAnchorY;   // 0x548
    f32 mAnchorZ;   // 0x54C
    f32 mRange;     // 0x550
    f32 mPush;      // 0x554
    f32 mPickX;     // 0x558
    f32 mPickY;     // 0x55C
    f32 mPickZ;     // 0x560

    void Pick(EntityWorld* world);
};

// M: register choice and loop form differ (the original keeps the index as a byte offset from the list and
// the best entry in memory); REAL-EQUAL with tools/synth/PickPairA71E60.py. Cold like an untrained
// function in the original: its clamps stay fcsel.
// 0x7100A71E60
[[gnu::cold]] void PickerA71E60::Pick(EntityWorld* world) {
    BodyA71E60* target = *(BodyA71E60**)(*(u8**)((u8*)world + 0x6F0268) + 0x20);
    if (!target)
        return;
    f32 range = mRange;
    AudioVec3 d;
    IndexListA7225C list;
    list.mCount = 0;
    ((OwnerA7225C*)this)->ActivePairs(world, &list);
    s64 n = list.mCount;
    if (n == 0)
        return;
    PosA71E60* a = target->mPos;
    BodyA71E60* body = mBody;
    PosA71E60* b = body->mPos;
    f32 range1 = range * 2.0f + -17.0f;
    f32 push = mPush + -9.0f;
    f32 ax = a->x, ay = a->y, az = a->z;
    f32 bx = b->x, by = b->y, bz = b->z;
    f32 anchorX = mAnchorX, anchorY = mAnchorY, anchorZ = mAnchorZ;
    s32 best = -1;
    f32 bestScore = 0.0f;
    f32 bestX = 0.0f, bestY = 0.0f, bestZ = 0.0f;
    for (s64 i = 0; i != n; i++) {
        s32 index = (s32)list.mItems[i];
        Floats3f p = GetA72194((ObjA72194*)this, (u64)world, mEntries + index * 0x1C);
        d.x = anchorX - p.f0;
        d.y = 0.0f;
        d.z = anchorZ - p.f2;
        AudioVec3 dir = SafeNormalized(&d);
        f32 dx = p.f0 - ax;
        f32 dy = p.f1 - ay;
        f32 dz = p.f2 - az;
        f32 t1 = Clamp01A71E60(1.0f - LengthA71E60(dy * dy + dx * dx + dz * dz) / range1);
        AudioVec3 step = Scaled(dir, push);
        f32 qx = anchorX + step.x;
        f32 qy = anchorY + step.y;
        f32 qz = anchorZ + step.z;
        f32 ex = qx - bx;
        f32 ey = qy - by;
        f32 ez = qz - bz;
        f32 score = 0.0f + t1 * 100.0f;
        f32 t2 = Clamp01A71E60(1.0f - LengthA71E60(ey * ey + ex * ex + ez * ez) / range1);
        score = score + t2 * 50.0f;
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
    mPickX = bestX;
    mPickY = bestY;
    mPickZ = bestZ;
    PosA71E60* own = body->mPos;
    mOffsetX = bestX - own->x;
    mOffsetY = 0.0f;
    mOffsetZ = bestZ - own->z;
}
