// Whether the way of a character along its path is straight and near enough up to the end of the stretch that it is
// on, for example so that it can hurry. The end is given by the path's legs. Every step has to go about the same way
// as the first one and as the one before it, seen from above, and to end within the range of the character. At a point
// where it does something else (NavPoint::EndsLookAhead) the answer is yes. Without a range only the kinds of the next
// points count. What the answer is used for is a guess, as are the names.
// Status M: equiv covers 88 % / 89 % with 0 differences, no notes; ~428 lines differ.
#include "math/Vectors.h"
#include "world/Navigator.h"

extern const f32 kStraightCosineSq __asm__("g_71013BEA90");  // 0x71013BEA90

// whether one of the points around `point` has such a kind
bool IsNearSpecialPoint(Navigator* self, s32 point) __asm__("Fn_7100AF42D0");  // 0x7100AF42D0
bool IsWayStraight(Navigator* self, s32 point, f32 range, AudioVec3 pos) __asm__("fn_71002BE404");

// the direction from b to a, seen from above
[[gnu::always_inline]] static inline AudioVec3 FlatDirection(const AudioVec3& a, const AudioVec3& b) {
    AudioVec3 d = {a.x - b.x, 0.0f, a.z - b.z};
    if (CanNormalize(d))
        return NormalizedInline(d);
    return {0.0f, 0.0f, 0.0f};
}

[[gnu::always_inline]] static inline bool IsNonZero(const AudioVec3& v) {
    return v.x != 0.0f || v.y != 0.0f || v.z != 0.0f;
}

// the leg to a point behind `point`
[[gnu::always_inline]] static inline const PathLeg* FindLegBehind(const PathLegs& legs, s32 point) {
    for (const PathLeg *it = legs.mItems, *end = it + legs.mCount; it != end; it++) {
        if (it->mPoint > point)
            return it;
    }
    return &kNoPathLeg;
}

// 0x71002BE404
bool IsWayStraight(Navigator* self, s32 point, f32 range, AudioVec3 pos) {
    if (point < 0 || self->mLegs.mCount == 0)
        return false;
    if (!(range > 0.0f))
        return IsNearSpecialPoint(self, point);
    if (self->mPath.mCount - 1 <= point)
        return false;
    NavPoint* points = self->mPath.mPoints;
    if (points[point].EndsLookAhead())
        return true;
    const PathLeg* leg = FindLegBehind(self->mLegs, point);
    if (leg->mPoint == -1 && leg->mLast == -1)
        return false;
    s32 last = leg->mLast;
    AudioVec3 first = FlatDirection(points[point + 1].GetWorldPosInline(), points[point].GetWorldPosInline());
    bool hasDirection = IsNonZero(first);
    if (last <= point || !hasDirection)
        return false;
    f32 rangeSq = range * range;
    f32 firstLimit = vec::Dot(first, first) * kStraightCosineSq;
    AudioVec3 previous = first;
    for (s32 i = point + 1; i <= last; i++) {
        AudioVec3 step = FlatDirection(points[i].GetWorldPosInline(), points[i - 1].GetWorldPosInline());
        if (!IsNonZero(step))
            continue;
        AudioVec3 way = vec::Sub(points[i].GetWorldPosInline(), pos);
        if (!(vec::Dot(way, way) < rangeSq))
            return false;
        f32 stepSq = vec::Dot(step, step);
        if (!(vec::SignedSquare(vec::Dot(first, step)) > firstLimit * stepSq))
            return false;
        if (!(vec::SignedSquare(vec::Dot(previous, step)) >
              vec::Dot(previous, previous) * kStraightCosineSq * stepSq))
            return false;
        if (i == last)
            return true;
        previous = step;
    }
    return false;
}
