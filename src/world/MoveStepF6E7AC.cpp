// Moves a body with one shape for up to one step (physics/ShapeDriver.h), from where it is to `wanted`:
//   1. Its shape is swept along the way (SweepShape). When it hits something it stops a bit before it: by a gap across
//      the surface, so further back the flatter it runs into it. Only if it has room there at all.
//   2. Its mover tells how it is turned after the part of the time that took. A sphere beside the middle of the body
//      stays where it is while the body turns.
//   3. FixPose can push it out of what it overlaps at the end, or refuse the step.
//   4. The body is put there, its velocity is turned along what it hit, and whether it is on the ground is updated.
// The result has the time that was used and the hits; the caller goes on with the rest. Without a way to go only the
// overlaps where it is are collected. Names are guesses.
#include <arm_neon.h>

#include "physics/ShapeDriver.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32);

namespace phys {

// bodies that the shape goes through from now on, and its hits on the others
struct IgnoredHits {
    BodyList mBodies;  // 0x000
    CastHits mHits;    // 0x208
};
static_assert(sizeof(IgnoredHits) == 0xDE8);
struct OptionalIgnoredHits {
    IgnoredHits mValue;
    bool mHas;  // 0xDE8
    u8 _DE9[7];
};
static_assert(sizeof(OptionalIgnoredHits) == 0xDF0);

struct OptionalDirection {
    Vec3 mValue;
    bool mHas;  // 0x0C
};

// the way of the middle of the shape
struct ShapeWay {
    Vec3 mWay;
    bool mIsBesideBody;  // 0x0C, the shape is a sphere that is not in the middle of the body
    u8 _0D[7];
};

// what is known of the sweep; the functions it is given to use its parts
struct Sweep {
    CastHits mHits;  // 0x000
    u8 _BE0[4];
    f32 mDistance;     // 0xBE4
    CastState mState;  // 0xBE8
    Matrix mTo;        // 0xBEC
    Matrix mFrom;      // 0xC1C
    u32 mSelf;         // 0xC4C, handle of the body
};
static_assert(__builtin_offsetof(Sweep, mSelf) == 0xC4C);

struct FixedPose {
    enum Kind : u32 { kFits = 0, kMoved = 1, kRefused = 2 };

    Kind mKind;    // 0x00
    Matrix mPose;  // 0x04, for kMoved
    u8 _34[4];
    CastHits mHits;  // 0x38
};
static_assert(sizeof(FixedPose) == 0xC18);

// where it was deflected
struct Deflection {
    Vec3 mPoint;
    Vec3 mNormal;
    bool mHasChanged;  // 0x18, the velocity is another one
};

// where the step ends
struct StepEnd {
    Pose mPose;        // 0x00
    CastState mState;  // 0x1C
    f32 mWayLength;    // 0x20
    f32 mDistance;     // 0x24, how much of it was possible
    f32 mTimePart;     // 0x28, the same as a part of 1
    u8 _2C[4];
    CastHits mHits;                // 0x30
    OptionalIgnoredHits mIgnored;  // 0xC10
};
static_assert(__builtin_offsetof(StepEnd, mIgnored) == 0xC10);
static_assert(sizeof(StepEnd) == 0x1A00);

struct GroundStep {
    u64 mUnk00;
    StepEnd mEnd;
    bool mIsFree;  // 0x1A08, nothing was hit
    u8 _1A09[7];
};
static_assert(sizeof(GroundStep) == 0x1A10);

struct ShapeStep {
    f32 mTime;  // 0x0000
    u8 _04[4];
    CastHits mHits;                // 0x0008
    OptionalIgnoredHits mIgnored;  // 0x0BE8
    Vec3 mPoint;                   // 0x19D8, see Deflection
    Vec3 mNormal;                  // 0x19E4
    bool mWasDeflected;            // 0x19F0
    u8 _19F1[3];
    bool mHasMoved;  // 0x19F4
};
static_assert(__builtin_offsetof(ShapeStep, mPoint) == 0x19D8);
static_assert(__builtin_offsetof(ShapeStep, mHasMoved) == 0x19F4);

void FreeIgnoredHits(OptionalIgnoredHits* ignored) __asm__("Fn_7100F71520");  // 0x7100F71520
void CopyIgnoredHits(OptionalIgnoredHits* to,
                     const OptionalIgnoredHits* from) __asm__("_Z10Init33F8D0P9Obj33F8D0Ph");  // 0x710033F8D0

ShapeWay GetShapeWay(Body* body, Pose* wanted) __asm__("_Z9GetF6E48CP9ObjF6E48CPh");  // 0x7100F6E48C
// what of the hits lets the body through
OptionalIgnoredHits FindIgnored(
    ShapeDriver* driver, World* world, Body* body, OptionalDirection* dir,
    CastHits* hits) __asm__("_Z10Init33F9D4P9Obj33F9D4PhS1_S1_S1_mmmffffffff");  // 0x710033F9D4
// the normal of what stops the body, against its way
u32 GetHitNormal(World* world, u32* self, CastHits* hits, CastState* state,
                 Vec3* normal) __asm__("_Z10Init946DC0P9Obj946DC0PhS1_S1_S1_");  // 0x7100946DC0
// whether the shape of the body (or `shape`) with this gap around it touches nothing
bool HasRoom(World* world, Body* body, Matrix* at, f32 gap) __asm__("Fn_7100F71730");  // 0x7100F71730
bool HasRoom(World* world, Body* body, Shape* shape, Matrix* at, u64 collidesWith,
             f32 gap) __asm__("Fn_7100F71960");                                                  // 0x7100F71960
FixedPose FixPose(World* world, Body* body, Shape* shape, Matrix* at) __asm__("Fn_710022DB90");  // 0x710022DB90
TSharedPtr<Shape> MakeWiderShape(Body* body, f32 by) __asm__("_Z10Init2C3970P9Obj2C3970f");      // 0x71002C3970
Quat RotationToQuat(const Matrix* m) __asm__("_Z14RotationToQuatRK8Matrix34");                   // 0x7100088B58
// turns the velocity along what was hit
Deflection Deflect(Body* body, Pose* pose, CastHits* hits, u8* a4,
                   f32 time) __asm__("_Z10InitF70F28P9ObjF70F28PhS1_S1_f");  // 0x7100F70F28
GroundStep FindGround(ShapeDriver* driver, World* world,
                      Body* body) __asm__("_Z10Init33F120P9Obj33F120mPh");  // 0x710033F120
void UpdateGrounded(World* world, Body* body,
                    CastHits* hits) __asm__("_Z10InitF70CCCP9ObjF70CCCPhS1_");  // 0x7100F70CCC
// how the ground under the body moves it in this step
Vec3 GetGroundMotion(World* world,
                     MotionState* motion) __asm__("_Z17PointMotion19C3D0P15BodyTable19C3D0P12Object19C3D0");

extern const f32 kGap __asm__("g_71013BEF18");             // 0x71013BEF18, 1e-3, between it and what it hits
extern const f32 kMinusGap __asm__("g_71013BE634");        // 0x71013BE634
extern const f32 kRoomGap __asm__("g_71013BE7F0");         // 0x71013BE7F0, 5e-4
extern const f32 kPi __asm__("g_71013BED30");              // 0x71013BED30
extern const f32 kInvTwoPi __asm__("g_71013BEE04");        // 0x71013BEE04
extern const f32 kMinusTwoPi __asm__("g_71013BEC34");      // 0x71013BEC34
extern const f32 kTwoPi __asm__("g_71013BE478");           // 0x71013BE478
extern const f32 kMinusPi __asm__("g_71013BEB2C");         // 0x71013BEB2C
extern const f32 kCos2 __asm__("g_71013BE5A4");            // 0x71013BE5A4, the series of the cosine
extern const f32 kCos4 __asm__("g_71013BE69C");            // 0x71013BE69C
extern const f32 kCos6 __asm__("g_71013BE6E4");            // 0x71013BE6E4
extern const f32 kCos8 __asm__("g_71013BEF78");            // 0x71013BEF78
extern const f32 kSmall __asm__("g_71013BEEAC");           // 0x71013BEEAC, 1e-5
extern const f32 kMinusSmall __asm__("g_71013BEB9C");      // 0x71013BEB9C
extern const u32 gSteppingLayers __asm__("g_7101827618");  // 0x7101827618, bits of Surface::mUnk10
static constexpr f32 kFloatEpsilon = 1.1920929e-07f;

}  // namespace phys

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

namespace phys {

ShapeStep MoveShape(ShapeDriver* driver, World* world, Body* body, Pose* wanted, u8* a4,
                    f32 dt) __asm__("fn_7100F6E7AC");

namespace {

[[gnu::always_inline]] inline bool IsSmall(f32 x) { return __builtin_fabsf(x) < kSmall; }
[[gnu::always_inline]] inline bool IsNumber(f32 x) { return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0; }
[[gnu::always_inline]] inline bool CanNormalize(const Vec3& v) {
    return IsNumber(v.x) && IsNumber(v.y) && IsNumber(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}
[[gnu::always_inline]] inline f32 LengthSq(const Vec3& v) { return v.y * v.y + v.x * v.x + v.z * v.z; }
[[gnu::always_inline]] inline f32 Clamp01(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}
[[gnu::always_inline]] inline f32 ClampSigned(f32 x) {
    x = -1.0f - x >= 0.0f ? -1.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}

struct Direction {
    Vec3 mDir;
    f32 mLength;
};
[[gnu::always_inline]] inline Direction Normalized(const Vec3& v) {
    float32x4_t q = vcombine_f32(vset_lane_f32(v.y, vdup_n_f32(v.x), 1), vset_lane_f32(v.z, vdup_n_f32(0.0f), 0));
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t sq = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    sq = vpadd_f32(sq, sq);
    float32x2_t r = vrsqrte_f32(sq);
    r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
    r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
    q = vmulxq_lane_f32(q, r, 0);
    return {{vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)}, vget_lane_f32(vmul_f32(sq, r), 0)};
}

// q * v * q^-1
[[gnu::always_inline]] inline Vec3 Rotate(const Quat& q, const Vec3& v) {
    f32 tw = q.x * v.x + v.y * q.y + q.z * v.z;
    f32 tx = q.w * v.x + v.z * q.y - v.y * q.z;
    f32 ty = q.w * v.y + v.x * q.z - v.z * q.x;
    f32 tz = q.w * v.z + v.y * q.x - v.x * q.y;
    return {tx * q.w + q.x * tw - ty * q.z + q.y * tz, ty * q.w + q.y * tw - tz * q.x + q.z * tx,
            tz * q.w + q.z * tw - tx * q.y + q.x * ty};
}

[[gnu::always_inline]] inline void AddHits(CastHits* from, CastHits* to) {
    AddHits((CastResult*)from, (CastResult*)to);
}

[[gnu::always_inline]] inline void MoveIgnoredHits(OptionalIgnoredHits* to, OptionalIgnoredHits* from) {
    if (from->mHas) {
        BodyList& bodies = to->mValue.mBodies;
        BodyList& fromBodies = from->mValue.mBodies;
        bodies.mCount = fromBodies.mCount;
        if (to->mHas) {
            s64 n = fromBodies.mCount;
            if (n)
                __builtin_memcpy(bodies.mBodies, fromBodies.mBodies, n * 4);
            fromBodies.mCount = 0;
            MoveCastResult((CastResult*)&to->mValue.mHits, (CastResult*)&from->mValue.mHits);
        } else {
            s32 n = fromBodies.mCount;
            if (n >= 1)
                __builtin_memcpy(bodies.mBodies, fromBodies.mBodies, (u64)(s64)n * 4);
            fromBodies.mCount = 0;
            to->mValue.mHits.InitMove(from->mValue.mHits);
            to->mHas = true;
        }
    } else {
        if (to->mHas)
            FreeIgnoredHits(to);  // cold
        to->mHas = false;
    }
}
[[gnu::always_inline]] inline void Free(OptionalIgnoredHits* ignored) {
    if (ignored->mHas)
        ignored->mValue.mHits.Free();
}

// whether the shape, and its wider copy, have room at `at`
[[gnu::always_inline]] inline bool HasRoomForAll(ShapeDriver* driver, World* world, Body* body, Matrix* at) {
    if (HasRoom(world, body, at, kRoomGap))
        return true;
    if (!driver->mWideCollidesWith)
        return false;
    bool hasRoom = false;
    TSharedPtr<Shape> wider;
    GetWiderShape(&wider, body, driver->mWiderBy);
    if (wider.mPtr != TSharedPtr<Shape>().mPtr)
        hasRoom = HasRoom(world, body, wider.mPtr, at, driver->mWideCollidesWith, kRoomGap);
    return hasRoom;
}

// how far before the hit it must stop so that there is a gap across the surface
[[gnu::always_inline]] inline f32 GetWayBack(const Vec3& dir, const Vec3& normal, f32 distance) {
    f32 normalLength = FastSqrt(LengthSq(normal));
    f32 angle = 0.0f;
    f32 dirLengthSq = LengthSq(dir);
    if (dirLengthSq > 0.0f && normalLength > kFloatEpsilon) {
        f32 dirLength = dirLengthSq * FastRsqrt(dirLengthSq);
        if (dirLength > kFloatEpsilon) {
            Vec3 back = {-dir.x, -dir.y, -dir.z};
            f32 c = (normal.x * back.x + normal.y * back.y + normal.z * back.z) / (normalLength * dirLength);
            angle = acosf(ClampSigned(c));
        }
    }
    if (__builtin_fabsf(angle) > kPi) {
        f32 turns = (f32)(s32)(angle * kInvTwoPi);
        angle = turns * kMinusTwoPi + angle;
        f32 below = angle + kMinusTwoPi;
        f32 above = angle + kTwoPi;
        f32 wrapped = kMinusPi - angle >= 0.0f ? above : angle;
        angle = angle + kMinusPi >= 0.0f ? below : wrapped;
    }
    f32 a2 = angle * angle;
    f32 a4 = a2 * a2;
    f32 a6 = a2 * a4;
    f32 a8 = a2 * a6;
    f32 cosine = 1.0f + a2 * kCos2 + a4 * kCos4 + a6 * kCos6 + a8 * kCos8;
    return cosine > 0.0f ? kGap * FastRecip(cosine) : distance;
}

}  // namespace

// M: equiv on tools/synth/MoveStepF6E7AC.py: 0 different at 81 % / 83 %, only weak notes (the original also
// copies three padding bytes after mWasDeflected from its stack; garbage in the stack buffers the stubs get),
// 16 of 24 mutants strong; frame, blocks and spills differ
// 0x7100F6E7AC
ShapeStep MoveShape(ShapeDriver* driver, World* world, Body* body, Pose* wanted, u8* a4, f32 dt) {
    MotionState* motion = &body->mNext;
    const Vec3 startPos = motion->LocalPos();
    const Quat startRot = motion->mRot;
    Sweep sweep;
    sweep.mFrom = ToMatrix(startRot, startPos);
    sweep.mSelf = body->mHandle;
    Vec3 pos = wanted->mPos;
    Quat rot = wanted->mRot;
    sweep.mTo = ToMatrix(rot, pos);
    const Vec3 bodyWay = {pos.x - startPos.x, pos.y - startPos.y, pos.z - startPos.z};
    const ShapeWay shapeWay = GetShapeWay(body, wanted);
    const bool isBesideBody = shapeWay.mIsBesideBody;
    sweep.mHits.Init();
    sweep.mDistance = 0.0f;
    sweep.mState = kFree;
    OptionalIgnoredHits ignored;
    ignored.mHas = false;
    const Vec3 way = isBesideBody ? shapeWay.mWay : bodyWay;
    f32 wayLength;
    f32 timePart;
    CastState endState;
    if (!CanNormalize(way)) {
        CastHits overlaps;
        overlaps.Init();
        endState = kFree;
        if (FindOverlaps(world, &body->mIgnored, body, motion->mShape, motion->mCollidesWith, &sweep.mTo,
                         (CastResult*)&overlaps) &&
            motion->mFilter->Check(world, 0, wanted, &sweep.mSelf, (CastResult*)&overlaps, (CastResult*)&sweep.mHits)) {
            endState = kHits;
            sweep.mState = kHits;
            s64 n = sweep.mHits.mContacts.mCount;
            for (s64 i = 0; i < n; ++i) {
                ContactPair* pair = &sweep.mHits.mContacts.mData[i];
                Contact* own = pair->mSides[0].mBody == sweep.mSelf ? &pair->mSides[0] : &pair->mSides[1];
                if (!IsSmall(own->mDepth)) {
                    endState = kOverlaps;
                    sweep.mState = kOverlaps;
                    break;
                }
            }
            OptionalDirection none;
            none.mHas = false;
            OptionalIgnoredHits found = FindIgnored(driver, world, body, &none, &sweep.mHits);
            MoveIgnoredHits(&ignored, &found);
            Free(&found);
        }
        overlaps.Free();
        wayLength = 0.0f;
        timePart = 1.0f;
    } else {
        const Direction direction = Normalized(way);
        const Vec3 dir = direction.mDir;
        wayLength = direction.mLength;
        sweep.mDistance = wayLength + kGap;
        sweep.mState = SweepShape(driver, world, body, &motion->mShape, &sweep.mFrom, &dir, wanted,
                                  (CastResult*)&sweep.mHits, &sweep.mDistance);
        u32 hasNormal;
        if (sweep.mState == kFree) {
            hasNormal = 0;
            sweep.mDistance = sweep.mDistance + kMinusGap;
            timePart = 1.0f;
        } else {
            {
                OptionalDirection along;
                along.mValue = dir;
                along.mHas = true;
                OptionalIgnoredHits found = FindIgnored(driver, world, body, &along, &sweep.mHits);
                MoveIgnoredHits(&ignored, &found);
                Free(&found);
            }
            f32 distance = sweep.mDistance;
            f32 x = distance * dir.x, y = distance * dir.y, z = distance * dir.z;
            CastHits* hits = ignored.mHas ? &ignored.mValue.mHits : &sweep.mHits;
            if (hits->mHits.mCount == 0) {
                hasNormal = 0;
            } else {
                Vec3 normal = kForward;
                hasNormal = GetHitNormal(world, &sweep.mSelf, hits, &sweep.mState, &normal);
                if (sweep.mState == kHits) {
                    x = x + normal.x * kGap;
                    y = y + normal.y * kGap;
                    z = z + normal.z * kGap;
                    Matrix at;
                    __builtin_memcpy(&at, &sweep.mFrom, sizeof(Matrix));
                    at.m[0][3] = x + at.m[0][3];
                    at.m[1][3] = y + at.m[1][3];
                    at.m[2][3] = z + at.m[2][3];
                    if (HasRoomForAll(driver, world, body, &at)) {
                        f32 d = sweep.mDistance;
                        f32 back = GetWayBack(dir, normal, d);
                        d = back < d ? d - back : 0.0f;
                        x = dir.x * d;
                        sweep.mDistance = d;
                        y = d * dir.y;
                        z = d * dir.z;
                    }
                }
            }
            pos = {x + startPos.x, y + startPos.y, z + startPos.z};
            timePart = Clamp01(sweep.mDistance * FastRecip(wayLength));
            BodyMover::Result turned = body->mNow.mMover->GetNextPose(world, motion, 1, timePart * dt);
            rot = turned.mPose.mRot;
            if (isBesideBody) {
                Vec3 center = ((SphereShape*)motion->mShape)->mCenter;
                Vec3 before = Rotate(startRot, center);
                Vec3 after = Rotate(rot, center);
                pos.x = pos.x - (after.x - before.x);
                pos.y = pos.y - (after.y - before.y);
                pos.z = pos.z - (after.z - before.z);
            }
        }
        if (driver->mFixesPose) {
            sweep.mTo = ToMatrix(rot, pos);
            FixedPose fixed = FixPose(world, body, body->mNow.mShape, &sweep.mTo);
            if ((motion->mSurface.mUnk10 & gSteppingLayers) && motion->mShape) {
                Shape::Kind kind = motion->mShape->GetKind();
                if (!IsSmall(wayLength) && kind == Shape::kSphere && fixed.mKind == FixedPose::kFits &&
                    (hasNormal & 1) && IsSmall(sweep.mDistance)) {
                    // it did not get anywhere: again with a gap
                    TSharedPtr<Shape> wider((TSharedPtr<Shape>&&)MakeWiderShape(body, kRoomGap));
                    if (wider.mPtr) {
                        FixedPose again = FixPose(world, body, wider.mPtr, &sweep.mTo);
                        __builtin_memcpy(&fixed, &again, __builtin_offsetof(FixedPose, _34));
                        MoveCastResult((CastResult*)&fixed.mHits, (CastResult*)&again.mHits);
                        again.mHits.Free();
                    }
                }
            }
            if (fixed.mKind == FixedPose::kRefused) {
                rot = startRot;
                sweep.mDistance = 0.0f;
                sweep.mState = kOverlaps;
                if (ignored.mHas)
                    FreeIgnoredHits(&ignored);  // cold
                pos = startPos;
                timePart = 0.0f;
                ignored.mHas = false;
                sweep.mHits.Clear();
                AddHits(&fixed.mHits, &sweep.mHits);
            } else if (fixed.mKind == FixedPose::kMoved) {
                pos = {fixed.mPose.m[0][3], fixed.mPose.m[1][3], fixed.mPose.m[2][3]};
                rot = RotationToQuat(&fixed.mPose);
            }
            fixed.mHits.Free();
        }
        endState = sweep.mState;
    }

    StepEnd end;
    end.mPose.mPos = pos;
    end.mPose.mRot = rot;
    end.mState = endState;
    end.mWayLength = wayLength;
    end.mDistance = sweep.mDistance;
    end.mTimePart = timePart;
    end.mHits.Init();
    CopyIgnoredHits(&end.mIgnored, &ignored);
    AddHits(&sweep.mHits, &end.mHits);
    Free(&ignored);
    sweep.mHits.Free();

    Vec3 point = {0.0f, 0.0f, 0.0f};
    Vec3 normal = kUp;
    CastHits all;
    all.Init();
    AddHits(&end.mHits, &all);
    CastHits* hits = end.mIgnored.mHas ? &end.mIgnored.mValue.mHits : &end.mHits;
    bool wasDeflected = false;
    bool hasMoved;
    f32 time;
    if (end.mState == kOverlaps && hits->mHits.mCount != 0) {
        hasMoved = false;
        time = 0.0f;
    } else {
        *wanted = end.mPose;
        if (end.mState != kFree && !IsSmall(end.mWayLength)) {
            time = end.mTimePart * dt;
            if (hits->mHits.mCount) {
                Deflection deflection = Deflect(body, wanted, hits, a4, time);
                point = deflection.mPoint;
                normal = deflection.mNormal;
                wasDeflected = deflection.mHasChanged;
            }
        } else {
            time = dt;
        }
        SetPose(motion, wanted);
        if (driver->mUpdatesGrounded) {
            if (motion->mIsGrounded != 1) {
                if (hits->mHits.mCount)
                    UpdateGrounded(world, body, hits);
            } else if (!IsSmall(time)) {
                GroundStep ground = FindGround(driver, world, body);
                UpdateGrounded(world, body, &ground.mEnd.mHits);
                if ((motion->mSurface.mUnk10 & gSteppingLayers) && ground.mEnd.mHits.mHits.mCount)
                    AddHits(&ground.mEnd.mHits, &all);
                Free(&ground.mEnd.mIgnored);
                ground.mEnd.mHits.Free();
            }
        }
        hasMoved = true;
    }
    if (driver->mUnk2C == 1 && motion->mIsGrounded == 1) {
        // it went down more than its ground did: it stops
        f32 lastHeight = (f32)(motion->mLastPos[1] - motion->mOrigin[1]);
        Vec3 groundMotion = GetGroundMotion(world, motion);
        f32 height = (f32)(motion->mPos[1] - motion->mOrigin[1]);
        if (height - (groundMotion.y + lastHeight) < kMinusSmall) {
            Vec3& velocity = motion->mVelocity;
            if (!(__builtin_fabsf(velocity.x) < kFloatEpsilon && __builtin_fabsf(velocity.y) < kFloatEpsilon &&
                  __builtin_fabsf(velocity.z) < kFloatEpsilon)) {
                velocity = {0.0f, 0.0f, 0.0f};
                motion->mChanged |= MotionState::kVelocity;
            }
            time = dt;
        }
    }
    if (end.mIgnored.mHas) {
        BodyList& bodies = end.mIgnored.mValue.mBodies;
        s64 n = bodies.mCount;
        for (u32* it = bodies.mBodies; it != bodies.mBodies + n; ++it)
            body->mIgnored.Remove(*it);
    }

    ShapeStep out;
    out.mTime = time;
    out.mHits.Init();
    CopyIgnoredHits(&out.mIgnored, &end.mIgnored);
    out.mPoint = point;
    out.mNormal = normal;
    out.mWasDeflected = wasDeflected;
    out.mHasMoved = hasMoved;
    AddHits(&all, &out.mHits);
    all.Free();
    Free(&end.mIgnored);
    end.mHits.Free();
    return out;
}

}  // namespace phys
