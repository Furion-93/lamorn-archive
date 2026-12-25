// Where another entity is, seen from one, when they hit each other: see HitSide in include/game/HitPair.h. Names are
// guesses.
#include "game/EntityLookup.h"
#include "game/HitSource.h"
#include "ui/ComponentLinks.h"
#include "util/FastMath.h"

using Vec = Collider::Vec;

extern const f32 kStandsStill __asm__("g_71013BEE0C");    // 0x71013BEE0C, 0.0001
extern const f32 kFrameTimes[] __asm__("g_71013BF400");   // 0x71013BF400, 1 / 60 and 1 / 30
extern const s32 gFrameRateMode __asm__("g_7101826D70");  // 0x7101826D70, 0: 30 frames per second
extern const f32 kFastSpeed2 __asm__("g_71013BEFB4");     // 0x71013BEFB4

// two components that know how they move; their names are not known
struct UnkB692D28B : CEntityComponent {
    enum : u32 { kType = 0xB692D28B, kName = 0x49AD3E69 };

    u8 _28[0x89C - 0x28];
    Vec mVelocity;  // 0x89C
};
OFFSET_ASSERT(UnkB692D28B, mVelocity, 0x89C);

struct UnkC7B43DA6 : CEntityComponent {
    enum : u32 { kType = 0xC7B43DA6 };

    u8 _28[0xC0 - 0x28];
    Delegate<OptionalValue<Vec>(StateContext* ctx)> mGetVelocity;  // 0xC0
};
OFFSET_ASSERT(UnkC7B43DA6, mGetVelocity, 0xC0);

[[gnu::always_inline]] static inline Collider* FindColliderOf(StateContext* ctx, const EntityInfo* entity) {
    return (Collider*)FindTypedEntityEven18((EntityWorld*)ctx, FindSiblingOfClass(entity, Collider::kClass),
                                            Collider::kClass);
}

[[gnu::always_inline]] static inline OptionalValue<Vec> FindVelocity(StateContext* ctx, const EntityInfo* entity) {
    OptionalValue<Vec> velocity;
    if (EntityBase* e = FindTypedEntityEven((EntityWorld*)ctx, FindSiblingOfClass(entity, UnkB692D28B::kName),
                                            UnkB692D28B::kType)) {
        velocity = ((UnkB692D28B*)e)->mVelocity;
        return velocity;
    }
    EntityBase* e = FindTypedEntityEven((EntityWorld*)ctx, FindSiblingOfClass(entity, UnkC7B43DA6::kType),
                                        UnkC7B43DA6::kType);
    if (e && ((UnkC7B43DA6*)e)->mGetVelocity)
        return ((UnkC7B43DA6*)e)->mGetVelocity(ctx);
    return velocity;
}

[[gnu::always_inline]] static inline f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

// Does the entity move so fast that it may get past the other one's middle within a frame? Then its position says
// little about the side.
// 0x71002FEAC0
bool GetFastVelocity(StateContext* ctx, const EntityInfo* entity, Vec* velocity, const EntityInfo* other) {
    OptionalValue<Vec> found = FindVelocity(ctx, entity);
    *velocity = {0.0f, 0.0f, 0.0f};
    if (!found.mValid)
        return false;
    f32 fast = kFastSpeed2;
    if (Collider* collider = FindColliderOf(ctx, other)) {
        Collider::Bounds bounds = collider->GetBounds(ctx);
        f32 size = Min(Min(bounds.mMax.x - bounds.mMin.x, bounds.mMax.y - bounds.mMin.y),
                       bounds.mMax.z - bounds.mMin.z);
        f32 perSecond =
            vget_lane_f32(vrecpe_f32(vset_lane_f32(kFrameTimes[gFrameRateMode == 0], vdup_n_f32(1.0f), 0)), 0);
        f32 speed = size * 0.5f * perSecond;
        fast = Min(kFastSpeed2, speed * speed);
    }
    const Vec& v = found.mValue;
    if (v.x * v.x + v.y * v.y + v.z * v.z < fast)
        return false;
    *velocity = v;
    return true;
}

[[gnu::always_inline]] static inline f32 Dot(const Vec& a, const Vec& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
[[gnu::always_inline]] static inline Vec Normalized(f32 x, f32 y, f32 z) {
    float32x4_t v = FastNormalize(x, y, z);
    return {vgetq_lane_f32(v, 0), vgetq_lane_f32(v, 1), vgetq_lane_f32(v, 2)};
}

// the side that the direction points to most, seen from the place; sides: those that may be the result
// 0x71002FEEA0
HitSide GetSideOf(const Vec& direction, const Matrix34& place, const u16& sides) __asm__("Fn_71002FEEA0");
HitSide GetSideOf(const Vec& direction, const Matrix34& place, const u16& sides) {
    const f32(*m)[4] = (const f32(*)[4])&place;
    Vec left = {m[0][0], m[1][0], m[2][0]};
    Vec up = {m[0][1], m[1][1], m[2][1]};
    Vec front = {m[0][2], m[1][2], m[2][2]};
    Vec frontLeft = Normalized(front.x + left.x, front.y + left.y, front.z + left.z);
    Vec frontRight = Normalized(front.x - left.x, front.y - left.y, front.z - left.z);

    HitSide side = (HitSide)-1;
    f32 most = -3.4028235e38f;
    auto test = [&](HitSide candidate, f32 value) __attribute__((always_inline)) {
        bool isMore = value > most;
        f32 newMost = isMore ? value : most;
        HitSide newSide = isMore ? candidate : side;
        if (sides & 1 << (s32)candidate) {
            most = newMost;
            side = newSide;
        }
    };
    test(HitSide::kTop, Dot(direction, up));
    test(HitSide::kUnder, -Dot(direction, up));
    test(HitSide::kFront, Dot(direction, front));
    test(HitSide::kBack, -Dot(direction, front));
    test(HitSide::kLeft, Dot(direction, left));
    test(HitSide::kRight, -Dot(direction, left));
    test(HitSide::kFrontLeft, Dot(direction, frontLeft));
    test(HitSide::kFrontRight, Dot(direction, frontRight));
    test(HitSide::kBackLeft, -Dot(direction, frontRight));
    test(HitSide::kBackRight, -Dot(direction, frontLeft));
    return __builtin_fabsf(most) < kAsGoodAsZero ? HitSide::kFront : side;
}

[[gnu::always_inline]] static inline Vec GetPosition(const EntityInfo* entity) {
    return *(const Vec*)((const u8*)entity->ref + 0x3C);  // behind the place and its scale
}

// the middle of the entity's collider, if it has one
[[gnu::always_inline]] static inline void ToMiddle(StateContext* ctx, const EntityInfo* entity, Vec* position) {
    OptionalValue<Collider::Bounds> bounds;
    if (Collider* collider = FindColliderOf(ctx, entity))
        bounds = collider->GetBounds(ctx);
    if (bounds.mValid) {
        const Collider::Bounds& b = bounds.mValue;
        *position = {(b.mMin.x + b.mMax.x) * 0.5f, (b.mMin.y + b.mMax.y) * 0.5f, (b.mMin.z + b.mMax.z) * 0.5f};
    }
}

// 0x71002FE760
HitSide GetHitSide(StateContext* ctx, const EntityInfo* entity, const EntityInfo* other, u32 useMiddle,
                   const u16& sides, OptionalPlace place, u32 unk2) {
    Matrix34 from;
    CopyBytes(&from, place.mValid ? &place.mMatrix : (const Matrix34*)entity->ref, sizeof(Matrix34));
    Vec direction;
    if (GetFastVelocity(ctx, entity, &direction, other)) {
        // the other one is where this one goes
    } else if (GetFastVelocity(ctx, other, &direction, entity)) {
        direction = {-direction.x, -direction.y, -direction.z};
    } else {
        Vec position = GetPosition(entity);
        Vec otherPosition = GetPosition(other);
        if (useMiddle == 1) {
            ToMiddle(ctx, entity, &position);
            ToMiddle(ctx, other, &otherPosition);
        }
        direction = {otherPosition.x - position.x, otherPosition.y - position.y, otherPosition.z - position.z};
    }
    if (__builtin_fabsf(direction.x) < kStandsStill && __builtin_fabsf(direction.y) < kStandsStill &&
        __builtin_fabsf(direction.z) < kStandsStill)
        return HitSide::kFront;
    return GetSideOf(direction, from, sides);
}
