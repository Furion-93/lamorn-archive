// Moves the camera from `start` towards `target` without going through walls, a step of Fn_71004A7928; the place it
// gets to is returned. The camera is a sphere that holds the corners of its near plane (radius at least 0.3). The way
// is done in steps of time along the velocity:
// - a step that hits something is halved until it is shorter than a fifth of the whole way; then the velocity is made
//   to slide along what was hit (along one plane; along two one after the other or, when they face each other, along
//   the line where they meet) and the time goes on
// - a start inside of something is pushed out along the normals, each time by a larger part of the radius
// - a step without a hit is the new place
// It ends after 19 sweeps, when the time is used up or when a slide no longer gets anywhere. Names are guesses.
// Status M (tools/synth/CameraSweep4AB4DC.py: INCONCLUSIVE, weak notes only (the query's stack slot next to
// the distance, a leftover float register), 97 / 96 % covered; push scale, slide sign, the shorter last
// step and the push table end come out DIFFERENT when broken). Not matching: register and frame layout.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "audio/SoundShape.h"
#include "camera/View.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/Product.h"

extern "C" f32 tanf(f32);

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kSamePlace __asm__("g_71013BEE0C");
extern const f32 kMinStep __asm__("g_71013BE7F0");
extern const f32 kMinRadius __asm__("g_71013BECC4");  // 0.3
extern const f32 kMinSlide __asm__("g_71013BEF18");
extern const f32 kPushFactors[5] __asm__("g_71013D7094");
extern const u32 kNoId __asm__("g_71013CB294");
extern const Matrix34 kIdentity __asm__("g_71013C0168");
extern const u8 vt_Sphere[] __asm__("g_710179FBD0");

struct HitSide {
    u8 _00[8];
    AudioVec3 mNormal;  // 0x08
    u8 _14[0x34 - 0x14];
    u32 mId;  // 0x34
    u8 _38[0x48 - 0x38];
};
static_assert(sizeof(HitSide) == 0x48);
struct Hit {
    HitSide mFirst;   // 0x00
    HitSide mSecond;  // 0x48
};

template <typename T, int N, int Pad>
struct InlineArray {
    s32 mCount;    // 0x00
    bool mFlag;    // 0x04
    u32 mUnk08;    // 0x08
    T mInline[N];  // 0x0C
    u8 _pad[Pad];
    u64 mArena;
    void* mBuffer;
    T* mData;
};
struct QueryEntry {
    u32 mWords[9];
};

struct alignas(16) SweepResult {
    InlineArray<QueryEntry, 1, 0> mA;       // 0x000
    InlineArray<Hit, 16, 4> mHits;          // 0x048
    InlineArray<AudioVec3, 48, 4> mPoints;  // 0x970
    u32 mUnkBD8;                            // 0xBD8
};
static_assert(__builtin_offsetof(SweepResult, mHits) == 0x48);
static_assert(__builtin_offsetof(SweepResult, mPoints) == 0x970);
static_assert(__builtin_offsetof(SweepResult, mUnkBD8) == 0xBD8);

struct Sphere {
    const void* mVtable;  // 0x00
    u64 mMask;            // 0x08
    u32 mIds[3];          // 0x10
    u32 mUnk1C;           // 0x1C
    u32 mUnk20;           // 0x20
    AudioVec3 mCenter;    // 0x24
    f32 mRadius;          // 0x30
    u32 mUnk34;           // 0x34
    bool mUnk38;          // 0x38
};

struct CollisionWorld;
struct SweepFilter {
    u8 _00[0x18];
    u64 mUnk18;  // 0x18
    u8 _20[8];
    u64 mUnk28;  // 0x28
};

static inline CollisionWorld*& CollisionOf(void* world) { return *(CollisionWorld**)((u8*)world + 0x6F02B8); }

// what a query answers besides nothing hit
enum { kStartsInside = 1, kHit = 2 };

void CreateCollision(void* world) __asm__("Fn_710017316C");
u32 SweepSphere(CollisionWorld* collision, Sphere* shape, const Matrix34* transform, u64 a3, u64 a4, u32 a5,
                AudioVec3* dir, f32* dist, SweepResult* out) __asm__("Fn_7100091E70");
AudioVec3 SafeNormalized(const AudioVec3* v) __asm__("_Z14SafeNormalizedPK9AudioVec3");
AudioVec3 Project(const AudioVec3* v, const AudioVec3* onto) __asm__("_Z13Project5CF5C4PK11Vec3_5CF5C4S1_");

[[gnu::always_inline]] inline void FreeBuffer(void* p) {
    if (p) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
        if (!owner)                                                                        // cold
            owner = gDefaultAllocator;                                                     // cold
        if (owner)                                                                         // cold
            owner->Free(p);                                                                // cold
    }
}

static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline f32 LengthSquared(const AudioVec3& v) { return v.y * v.y + v.x * v.x + v.z * v.z; }

AudioVec3 SweepCamera(
    SweepFilter* filter, void* world, const AudioVec3* target, const AudioVec3* start, const CameraLens* lens,
    f32 dt) __asm__("_Z17CameraSweep4AB4DCP10Self4AB4DCP11World4AB4DCPK9AudioVec3S5_PK12Camera4AB4DCf");  // 0x71004AB4DC

// 0x71004AB4DC
AudioVec3 SweepCamera(SweepFilter* filter, void* world, const AudioVec3* target, const AudioVec3* start,
                      const CameraLens* lens, f32 dt) {
    AudioVec3 from = *start;
    if (__builtin_fabsf(dt) < kEpsilon)
        return from;
    AudioVec3 velocity = {0.0f, 0.0f, 0.0f};
    if (dt > 0.0f) {
        f32 inverse = 1.0f / dt;
        velocity.x = inverse * (target->x - from.x);
        velocity.y = inverse * (target->y - from.y);
        velocity.z = inverse * (target->z - from.z);
    }
    if (__builtin_fabsf(from.x - target->x) < kSamePlace && __builtin_fabsf(from.y - target->y) < kSamePlace &&
        __builtin_fabsf(from.z - target->z) < kSamePlace)
        return from;

    AudioVec3 reached = from;
    AudioVec3 goal = *target;
    AudioVec3 move = {goal.x - reached.x, goal.y - reached.y, goal.z - reached.z};
    f32 minStep = __builtin_fmaxf(FastSqrt(LengthSquared(move)) / 5.0f, kMinStep);
    f32 halfHeight = lens->mNear * tanf(lens->mFov * 0.5f);
    f32 halfWidth = halfHeight * MainViewOf(world)->mCamera->mAspect;
    f32 corner = FastSqrt(halfHeight * halfHeight + halfWidth * halfWidth + lens->mNear * lens->mNear);
    f32 radius = kMinRadius - corner >= 0.0f ? kMinRadius : corner;

    AudioVec3 place = reached;
    f32 remaining = dt;
    f32 step = dt;
    u32 sweeps = 0;
    s32 pushes = 0;
    bool slid = false;
    bool again;
    do {
        AudioVec3 way = {goal.x - place.x, goal.y - place.y, goal.z - place.z};
        if (!CanNormalize(way))
            break;
        SweepResult result;
        result.mA.mCount = 0;
        result.mA.mFlag = false;
        result.mA.mUnk08 = 0;
        result.mA.mArena = 0;
        result.mA.mBuffer = nullptr;
        result.mA.mData = result.mA.mInline;
        result.mHits.mCount = 0;
        result.mHits.mFlag = false;
        result.mHits.mUnk08 = 0;
        result.mHits.mArena = 0;
        result.mHits.mBuffer = nullptr;
        result.mHits.mData = result.mHits.mInline;
        result.mPoints.mCount = 0;
        result.mPoints.mFlag = false;
        result.mPoints.mUnk08 = 0;
        result.mPoints.mArena = 0;
        result.mPoints.mBuffer = nullptr;
        result.mPoints.mData = result.mPoints.mInline;
        result.mUnkBD8 = 0xFFFFFFFF;
        float32x4_t q = ToVec4(way);
        float32x2_t sq = LengthSq2(q);
        float32x2_t e = Rsqrt2(sq);
        f32 dist = vget_lane_f32(vmul_f32(sq, e), 0);
        CollisionWorld* collision = CollisionOf(world);
        if (!collision) {
            CreateCollision(world);          // cold
            collision = CollisionOf(world);  // cold
        }
        AudioVec3 dir = FromVec4(vmulxq_lane_f32(q, e, 0));
        Sphere shape;
        shape.mVtable = vt_Sphere;
        shape.mMask = 0xFFFFFFFFFFFFFFFFull;
        shape.mIds[0] = kNoId;
        shape.mIds[1] = kNoId;
        shape.mIds[2] = kNoId;
        shape.mUnk1C = 0xFFFFFFFF;
        shape.mUnk20 = 0xFFFFFFFF;
        shape.mCenter = place;
        shape.mRadius = radius;
        shape.mUnk34 = 0;
        shape.mUnk38 = false;
        u32 answer = SweepSphere(collision, &shape, &kIdentity, filter->mUnk28, filter->mUnk18, 0xFFFFFFFF, &dir, &dist,
                                 &result);
        if (answer == kStartsInside || __builtin_fabsf(dist) < kEpsilon) {
            // inside: push out along the summed normals
            AudioVec3 sum = {0.0f, 0.0f, 0.0f};
            s32 normalCount = 0;
            for (Hit *hit = result.mHits.mData, *end = hit + result.mHits.mCount; hit != end; ++hit) {
                HitSide* side = &hit->mFirst;
                if (!(hit->mFirst.mId != 0xFFFFFFFF))  // cold
                    side = &hit->mSecond;              // cold
                sum.x += side->mNormal.x;
                sum.y += side->mNormal.y;
                sum.z += side->mNormal.z;
                ++normalCount;
            }
            if (normalCount != 0 && CanNormalize(sum)) {
                AudioVec3 normal = Normalized(&sum);
                f32 factor = pushes < 5 ? kPushFactors[pushes] : (f32)(pushes - 5) + 1.0f;
                f32 s = radius * (factor + factor);
                place.x += Product(normal.x, s);
                place.y += Product(normal.y, s);
                place.z += Product(normal.z, s);
                move.x = goal.x - place.x;
                move.y = goal.y - place.y;
                move.z = goal.z - place.z;
            }
            ++pushes;
        } else if (answer == kHit) {
            if (FastSqrt(LengthSquared(move)) >= minStep) {
                step *= 0.5f;
                pushes = 0;
            } else {
                // slide along the hit planes
                s32 planes = 3;
                AudioVec3 firstNormal, secondNormal;
                for (Hit *hit = result.mHits.mData, *last = hit + result.mHits.mCount; hit != last; ++hit) {
                    HitSide* side = &hit->mFirst;
                    if (!(hit->mFirst.mId != 0xFFFFFFFF))  // cold
                        side = &hit->mSecond;              // cold
                    if (planes == 3) {
                        firstNormal = side->mNormal;
                        planes = 1;
                    } else if (planes == 1) {
                        f32 along = Dot(firstNormal, side->mNormal);
                        if (__builtin_fabsf(-1.0f - along) < kEpsilon)
                            break;
                        if (!(__builtin_fabsf(1.0f - along) < kEpsilon)) {
                            secondNormal = side->mNormal;
                            planes = 2;
                        }
                    } else {
                        break;
                    }
                }
                if (planes == 1) {
                    f32 along = Dot(velocity, firstNormal);
                    velocity.x -= Product(firstNormal.x, along);
                    velocity.y -= Product(firstNormal.y, along);
                    velocity.z -= Product(firstNormal.z, along);
                    move = {step * velocity.x, step * velocity.y, step * velocity.z};
                    goal = {place.x + move.x, place.y + move.y, place.z + move.z};
                } else if (planes == 2) {
                    if (Dot(firstNormal, secondNormal) <= 0.0f) {
                        AudioVec3 cross = {firstNormal.y * secondNormal.z - secondNormal.y * firstNormal.z,
                                           firstNormal.z * secondNormal.x - secondNormal.z * firstNormal.x,
                                           firstNormal.x * secondNormal.y - secondNormal.x * firstNormal.y};
                        AudioVec3 axis = SafeNormalized(&cross);
                        velocity = Project(&velocity, &axis);
                        move = {step * velocity.x, step * velocity.y, step * velocity.z};
                        goal = {place.x + move.x, place.y + move.y, place.z + move.z};
                    } else {
                        f32 along = Dot(velocity, firstNormal);
                        if (along < 0.0f) {
                            velocity.x -= Product(firstNormal.x, along);
                            velocity.y -= Product(firstNormal.y, along);
                            velocity.z -= Product(firstNormal.z, along);
                            move = {step * velocity.x, step * velocity.y, step * velocity.z};
                            goal = {place.x + move.x, place.y + move.y, place.z + move.z};
                        }
                        along = Dot(velocity, secondNormal);
                        if (along < 0.0f) {
                            velocity.x -= Product(secondNormal.x, along);
                            velocity.y -= Product(secondNormal.y, along);
                            velocity.z -= Product(secondNormal.z, along);
                            move = {step * velocity.x, step * velocity.y, step * velocity.z};
                            goal = {place.x + move.x, place.y + move.y, place.z + move.z};
                        }
                    }
                }
                remaining -= step;
                slid = true;
                pushes = 0;
                step = remaining < dt ? remaining : dt;
            }
        } else {
            // free: the step is reached
            pushes = 0;
            remaining -= step;
            place = goal;
            reached = goal;
            move = {goal.x - goal.x, goal.y - goal.y, goal.z - goal.z};
        }
        again = false;
        if (remaining > 0.0f) {
            bool moves = FastSqrt(LengthSquared(move)) > kMinSlide;
            if (sweeps < 19 && (!slid || moves)) {
                again = true;
                move = {step * velocity.x, step * velocity.y, step * velocity.z};
                goal = {place.x + move.x, place.y + move.y, place.z + move.z};
            }
        }
        FreeBuffer(result.mPoints.mBuffer);
        FreeBuffer(result.mHits.mBuffer);
        FreeBuffer(result.mA.mBuffer);
        ++sweeps;
    } while (again);
    return reached;
}
