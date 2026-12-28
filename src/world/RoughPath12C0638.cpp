// Makes a rough curve out of the path of a character, so that it does not move along straight lines (one that flies; a
// guess). Only a closed path is taken: its first and last point lie on the same mesh and it does not begin with a link.
// Every leg that is long enough gets points in between, at random distances from each other. Such a point is moved to
// the side at random: along one direction that is the same for the whole leg, more and more with the way, and along
// another one that is new for each point. Neither the move nor the way from the point before may go through something:
// the first one ends before what it hits, the second one slides along it. Names are guesses.
// Status M: registers and block layout differ. Hand-made states (tools/synth/RoughPath12C0638.py, equiv
// --real --no-step-in, list and math helpers native): 0 different, 98 %/98 % in 16 states (only weak notes on the
// stack behind a RayHit); a wrong hit point and a wrong total length show up as differences.
#include "ai/AiEntity.h"
#include "math/Vectors.h"
#include "physics/Raycast.h"
#include "world/Navigator.h"

void Free(void* ptr);  // 0x7100002A38

f32 Vec3Length(const AudioVec3* v);            // 0x7100482E10
AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

// ---- rays against the physics ----

struct World {
    u8 _000000[0x38];
    u8 mEntities[0x10];  // 0x38
};
phys::Body* FindBodyOf(World* world, AiEntity* entity, u32 index) __asm__("Fn_710058CB20");  // 0x710058CB20
// the bodies along a segment, except for one
void FindBodiesAlong(phys::World* physics, const Segment* segment, u32 ignored,
                     BodyCandidates* found) __asm__("Fn_7100B92B40");  // 0x7100B92B40

// ---- the list of points ----

template <typename T>
struct HeapArray {
    s32 mCount = 0;     // 0x00
    s32 mCapacity = 0;  // 0x04
    T* mData = nullptr;  // 0x08
};
struct Packed12;
void ReservePacked12HeapArray(HeapArray<Packed12>* list, size_t capacity);  // 0x710069FA00
void PushPoint(HeapArray<AudioVec3>* list, const AudioVec3* point) __asm__("fn_710069F8F8");  // 0x710069F8F8

[[gnu::always_inline]] static inline void Reserve(HeapArray<AudioVec3>* list, size_t capacity) {
    ReservePacked12HeapArray((HeapArray<Packed12>*)list, capacity);
}

struct Random {
    u32 mSeed;
    // each value from 0 to 1
    AudioVec3 NextVec3() __asm__("_ZN12Random91B1448NextVec3Ev");  // 0x710091B144
};
f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974

// ---- the character ----

struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);                               // 0x710031DF70
AiComponent* CastNavigation(EntityBase* component) __asm__("Fn_71007C0AA8");                       // 0x71007C0AA8
MovementComponent* FindMovement(AiComponent* navigation,
                                World* world) __asm__("_ZN17HandleOwner172AB07ResolveEP11EntityWorld");  // 0x7100172AB0

struct RoughPathProps {
    u8 _000[0x118];
    f32 mMinStep;        // 0x118
    f32 mMaxStep;        // 0x11C
    f32 mSidewaysStart;  // 0x120, how far to the side near the start of a leg
    f32 mSidewaysEnd;    // 0x124, the same after the longest step
    f32 mWobble;         // 0x128, how far at most in the other direction
};
struct PathMover {
    u8 _00[8];
    RoughPathProps* mProps;  // 0x08
    u8 _10[0x18 - 0x10];
    u32 mNavigation;  // 0x18, handle
    u8 _1C[0x50 - 0x1C];
    s32 mHasStart;  // 0x50
    u8 _54[0x110 - 0x54];
    AudioVec3 mStart;  // 0x110, comes before the path
};
AiEntity* GetEntityA(PathMover* self, World* world) __asm__("Fn_71012C0FD4");  // 0x71012C0FD4
AiEntity* GetEntityB(PathMover* self, World* world) __asm__("Fn_71007C0A80");  // 0x71007C0A80, the same code

struct Curve {
    static constexpr s32 kSpline = 3;

    u8 _00[8];
    u8 mFlags;  // 0x08, bit 0: closed
    u8 _09[0xAC - 0x09];
    f32 mLength;  // 0xAC
    s32 mMode;    // 0xB0
};
void MakeSpline(HeapArray<AudioVec3>* points, u32 isClosed,
                HeapArray<AudioVec3>* out) __asm__("Fn_7100492E90");             // 0x7100492E90
void SetPoints(Curve* curve, HeapArray<AudioVec3>* points) __asm__("Fn_7100341A94");  // 0x7100341A94

// what the body collides with, used as the filter of a ray
[[gnu::always_inline]] static inline const SurfaceFilter* FilterOf(const phys::Body* body) {
    return (const SurfaceFilter*)body->mNow.mCollidesWith;
}

[[gnu::always_inline]] static inline AiComponent* GetNavigation(PathMover* self, World* world) {
    return CastNavigation(FindAliveEntity31DF70((EntityTable*)world->mEntities, self->mNavigation));
}

// a random vector at right angles to dir
[[gnu::always_inline]] static inline void NextSideways(Random* random, const AudioVec3& dir, AudioVec3* out) {
    AudioVec3 r = random->NextVec3();
    r.x = r.x + r.x + -1.0f;
    r.y = r.y + r.y + -1.0f;
    r.z = r.z + r.z + -1.0f;
    f32 dot = r.x * dir.x + dir.y * r.y + r.z * dir.z;
    AudioVec3 along = vec::Scale(dir, dot);  // separate products: no fused ops
    *out = vec::Sub(r, along);
}

[[gnu::always_inline]] static inline AudioVec3 Add(const AudioVec3& a, const AudioVec3& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}

bool MakeRoughPath(PathMover* self, World* world, NavPath* path, Curve* out)
    __asm__("_Z16RoughPath12C0638P11Self12C0638P12World12C0638P11Path12C0638P10Out12C0638");  // 0x71012C0638

// false when the path is not closed or got no more points
// 0x71012C0638
bool MakeRoughPath(PathMover* self, World* world, NavPath* path, Curve* out) {
    if (path->mPoints[0].mLink != 0xFFFFFFFF)
        return false;
    s64 count = path->mCount;
    NavPoint* points = path->mPoints;
    if (points[0].mMeshId != points[count - 1].mMeshId)
        return false;
    AudioVec3 last = points[count - 1].GetWorldPos();
    HeapArray<AudioVec3> list;
    Reserve(&list, 0x40);
    f32 minStep = self->mProps->mMinStep;
    f32 maxStep = self->mProps->mMaxStep;
    if (self->mHasStart)
        PushPoint(&list, &self->mStart);
    Random* random = (Random*)GetEntityA(self, world)->mRoom;
    AudioVec3 previous = (const AudioVec3&)GetEntityB(self, world)->mTransform->mPos;
    f32 total = 0.0f;
    // a vector on its way to a function and the ids along a segment share one place on the stack
    union {
        AudioVec3 scratch;
        BodyCandidates found;
    };
    if (path->mCount >= 2) {
        f32 invRange = FastRecip(maxStep - minStep);
        f32 shortest = minStep + minStep;
        for (s64 i = 0; i < path->mCount - 1; i++) {
            NavPoint* point = &points[i];
            scratch = point->GetWorldPos();
            PushPoint(&list, &scratch);
            previous = list.mData[list.mCount - 1];
            AudioVec3 start = point->GetWorldPos();
            AudioVec3 end = (point + 1)->GetWorldPos();
            AudioVec3 leg = vec::Sub(end, start);
            f32 length = Vec3Length(&leg);
            if (!(length < shortest)) {
                f32 inv = 1.0f / length;
                AudioVec3 dir = {inv * leg.x, inv * leg.y, inv * leg.z};
                NextSideways(random, dir, &scratch);
                AudioVec3 side = SafeNormalized(&scratch);
                f32 usable = length - minStep;  // no point close to the end
                f32 travelled = 0.0f;
                f32 rest = usable;
                for (bool goesOn = !(rest < minStep); goesOn; goesOn = rest >= minStep) {
                    f32 longest = maxStep - rest >= 0.0f ? rest : maxStep;
                    f32 step = minStep + RandomRangeF(&random->mSeed, 0.0f, longest - minStep);
                    travelled = travelled + step;
                    AudioVec3 onLeg = Add(start, vec::Scale(dir, travelled));
                    f32 part = vec::Clamp(invRange * (travelled - minStep), 0.0f, 1.0f);
                    f32 sidewaysMax = self->mProps->mSidewaysEnd * part;
                    f32 sidewaysMin = self->mProps->mSidewaysStart;
                    sidewaysMax = vec::Max(sidewaysMin, sidewaysMax);
                    f32 sideways = RandomRangeF(&random->mSeed, sidewaysMin, sidewaysMax);
                    f32 wobble = RandomRangeF(&random->mSeed, 0.0f, self->mProps->mWobble);
                    NextSideways(random, dir, &scratch);
                    AudioVec3 other = SafeNormalized(&scratch);
                    AudioVec3 wanted = Add(onLeg, Add(vec::Scale(side, sideways), vec::Scale(other, wobble)));

                    // to the side, but not into anything
                    f32 radius = FindMovement(GetNavigation(self, world), world)->mNavigator->mRadius;
                    Segment seg;
                    seg.SetEnds(&onLeg, &wanted);
                    AudioVec3 pos = wanted;
                    {
                        SegmentHit hit;
                        phys::Body* body = FindBodyOf(world, GetNavigation(self, world)->mEntity, 0xFFFFFFFF);
                        if (body) {
                            found.mCount = 0;
                            FindBodiesAlong(GetPhysics(world), &seg, body->mHandle, &found);
                            if (found.mCount &&
                                CastSegment(GetPhysics(world), &found, &seg, FilterOf(body), &hit)) {
                                f32 room = hit.mDistance - radius;
                                room = room >= 0.0f ? room : 0.0f;
                                pos = Add(onLeg, vec::Scale(seg.mDir, room));
                            }
                        }
                    }

                    // from the point before, sliding along what is in the way
                    {
                        SegmentHit hit;
                        seg.SetEnds(&previous, &pos);
                        phys::Body* body = FindBodyOf(world, GetNavigation(self, world)->mEntity, 0xFFFFFFFF);
                        found.mCount = 0;
                        if (body)
                            FindBodiesAlong(GetPhysics(world), &seg, body->mHandle, &found);
                        if (body && found.mCount &&
                            CastSegment(GetPhysics(world), &found, &seg, FilterOf(body), &hit)) {
                            f32 into = -(hit.mNormal.y * seg.mDelta.y) - seg.mDelta.x * hit.mNormal.x -
                                       seg.mDelta.z * hit.mNormal.z;
                            // the distance is used as a part of the segment here, as in the original
                            AudioVec3 at = Add(seg.mStart, vec::Scale(seg.mDelta, hit.mDistance));
                            pos = Add(at, vec::Scale(hit.mNormal, into));
                            f32 half = hit.mDistance * 0.5f;
                            travelled = travelled - (half - step >= 0.0f ? step : half);
                        }
                    }
                    if (list.mCount >= list.mCapacity)
                        Reserve(&list, list.mCapacity == 0 ? 4 : list.mCapacity * 2);
                    list.mData[list.mCount++] = pos;
                    previous = list.mData[list.mCount - 1];
                    rest = usable - travelled;
                }
            }
            total = total + length;
        }
    }
    PushPoint(&list, &last);
    bool hasMore = list.mCount > path->mCount;
    if (hasMore) {
        HeapArray<AudioVec3> spline;
        MakeSpline(&list, out->mFlags & 1, &spline);
        out->mMode = Curve::kSpline;
        SetPoints(out, &spline);
        out->mLength = total;
        Free(spline.mData);
    }
    Free(list.mData);
    return hasMore;
}
