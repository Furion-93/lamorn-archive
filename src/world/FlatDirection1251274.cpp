// The direction from an entity to the world's tracked entity in the horizontal plane, normalized;
// zero when the offset is not finite or too short, nothing without a tracked entity. Names are guesses.
#include "graph/GraphMath.h"
#include "util/FastMath.h"

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

// not trivially copyable (returned through memory)
struct OptVec3_1251274 {
    Vec3 mValue;
    bool mHas;  // 0x0C

    OptVec3_1251274() {}
    OptVec3_1251274(const OptVec3_1251274& o) : mValue(o.mValue), mHas(o.mHas) {}
};

struct Placement1251274 {
    u8 unk00[0x3C];
    f32 mX;  // 0x3C
    f32 mY;  // 0x40
    f32 mZ;  // 0x44
};

struct Entity1251274 {
    u8 unk00[0x38];
    Placement1251274* mPlacement;  // 0x38
};

struct Tracker1251274 {
    u8 unk00[0x20];
    Entity1251274* mEntity;  // 0x20
};

struct World1251274 {
    u8 unk00[0x6F0268];
    Tracker1251274* mTracker;  // 0x6F0268
};

// NormalizedFast (graph/GraphMath.h) with the vector built as a whole
static inline Vec3 Normalized1251274(const Vec3& v) {
    float32x4_t q = {v.x, v.y, v.z, 0.0f};
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}

static inline Vec3 FlatDirection(const Placement1251274* a, const Placement1251274* b) {
    f32 dx = a->mX - b->mX;
    if (!IsFinite(dx))
        return {0.0f, 0.0f, 0.0f};
    f32 dz = a->mZ - b->mZ;
    if (!IsFinite(dz))
        return {0.0f, 0.0f, 0.0f};
    Vec3 d = {dx, 0.0f, dz};
    if (d.x * d.x + d.y * d.y + d.z * d.z < kSegmentEpsilon)
        return {0.0f, 0.0f, 0.0f};
    return Normalized1251274(d);
}

struct Self1251274 {
    OptVec3_1251274 FlatDirectionToTracked(const World1251274* world);

    u8 unk00[0x20];
    Entity1251274* mEntity;  // 0x20
};

// M: LLVM folds the zero lane of the squared low half and lays out the zero results inline (equiv: EQUAL)
// 0x7101251274
OptVec3_1251274 Self1251274::FlatDirectionToTracked(const World1251274* world) {
    OptVec3_1251274 r;
    Entity1251274* target = world->mTracker->mEntity;
    if (target == nullptr) {
        r.mHas = false;
        return r;
    }
    const Placement1251274* a = target->mPlacement;
    const Placement1251274* b = mEntity->mPlacement;
    r.mValue = FlatDirection(a, b);
    r.mHas = true;
    return r;
}
