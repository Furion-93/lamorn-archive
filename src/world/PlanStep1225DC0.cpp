// build-flags: -fno-builtin-memcpy
// One step of a two-wheeled vehicle (TwoWheeler.h). If it fits where it wants to be after `time`, it goes there. Else:
//   1. FindLastFit: if the way is long enough and has a turn in it, the time is halved again and again to find how far
//      it gets. The last plan that fits and the last one that does not are kept.
//   2. Without a plan that fits it stays: it only turns, or takes the plan of the last step.
//   3. What stops it is either handled by the rules, or changes how the chassis moves (React): the hits of the plan
//      that does not fit push it away, and a wheel on the floor turns it so that it does not lean over.
// The step tells how much of the time it took; the caller goes on with the rest. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/PlanStep1225DC0.py: REAL-EQUAL, 93 %/94 % covered, 17 of 24
// mutants caught): layout and registers differ.
#include <arm_neon.h>

#include "physics/TwoWheeler.h"
#include "util/FastMath.h"
#include "util/Product.h"

extern "C" f64 acos(f64);
extern "C" f32 atan2f(f32, f32);

namespace phys {

Quat RotationToQuat(const Matrix* m) __asm__("_Z14RotationToQuatRK8Matrix34");  // 0x7100088B58
// the rotation around `turn` by its length
Quat FromTurn(Vec3* turn) __asm__("Fn_71002CF13C");                                                // 0x71002CF13C
void SetPush(MotionState* motion, Vec3* push) __asm__("_Z10InitE056A8P9ObjE056A8Ph");              // 0x7100E056A8
void SetVelocityA(MotionState* motion, Vec3* velocity) __asm__("_Z10InitE055D0P9ObjE055D0Phfff");  // 0x7100E055D0
// lets the rules deal with what is in the way of `blocked`
HandledBodies HandleBodies(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, Plan* plan,
                           Plan* blocked) __asm__("_Z10Init5DD8ACP9Obj5DD8ACmPhS1_S1_ffffffff");  // 0x71005DD8AC
// what stops a wheel on its way from where it fits to where it does not; sets the pivot when there is something
bool ReactToWheel(World* world, Body* chassis, Body* wheel, OptionalWheelPlace* fits, OptionalWheelPlace* blocked,
                  CastResult* hits, OptionalPivot* pivot,
                  Vec3* push) __asm__("_Z10Init72F624P9Obj72F624PhS1_S1_S1_S1_S1_m");  // 0x710072F624

extern const f32 kMinWaySq __asm__("g_71013BEEE0");     // 0x71013BEEE0, 2.5e-5
extern const f32 kMinTurnSq __asm__("g_71013BED10");    // 0x71013BED10, 7.6e-7
extern const f32 kMinTimePart __asm__("g_71013BE964");  // 0x71013BE964, 0.2
extern const f32 kMinLengthSq __asm__("g_71013BE960");  // 0x71013BE960, 1e-28
extern const f32 kPushSpeed __asm__("g_71013BE530");    // 0x71013BE530, 0.002
extern const f32 kMinTurn __asm__("g_71013BEF94");      // 0x71013BEF94, 0.005
static constexpr f32 kFastSpeed = 20.0f;

[[gnu::always_inline]] inline Quat Conjugate(const Quat& q) { return {q.w, -q.x, -q.y, -q.z}; }
[[gnu::always_inline]] inline Quat Multiply(const Quat& a, const Quat& b) {
    Quat r;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.x = a.w * b.x + b.w * a.x + a.y * b.z - a.z * b.y;
    r.y = a.w * b.y + b.w * a.y + a.z * b.x - a.x * b.z;
    r.z = a.w * b.z + b.w * a.z + a.x * b.y - a.y * b.x;
    return r;
}
// a rotation times the quaternion (0, v)
[[gnu::always_inline]] inline Quat Multiply(const Quat& a, const Vec3& v) {
    Quat r;
    r.w = -(a.x * v.x + a.y * v.y + a.z * v.z);
    r.x = a.w * v.x + a.y * v.z - a.z * v.y;
    r.y = a.w * v.y + a.z * v.x - a.x * v.z;
    r.z = a.w * v.z + a.x * v.y - a.y * v.x;
    return r;
}
// the vector part of a times the conjugate of b (the order of the first two products decides the rounding)
[[gnu::always_inline]] inline Vec3 MultiplyConjugate(const Quat& a, const Quat& b) {
    Vec3 r;
    r.x = b.w * a.x - a.w * b.x - a.y * b.z + a.z * b.y;
    r.y = b.w * a.y - a.w * b.y - a.z * b.x + a.x * b.z;
    r.z = b.w * a.z - a.w * b.z - a.x * b.y + a.y * b.x;
    return r;
}

// the turn from one rotation to another, as an axis with the angle as its length; `from` is conjugated already
[[gnu::always_inline]] inline Vec3 GetTurn(const Quat& fromConjugate, const Quat& to) {
    Quat r = Multiply(fromConjugate, to);
    f64 c = (f64)r.w;
    c = -1.0 - c >= 0.0 ? -1.0 : c;
    c = c - 1.0 >= 0.0 ? 1.0 : c;
    f64 halfAngle = acos(c);
    f32 length = FastSqrt(r.y * r.y + r.x * r.x + r.z * r.z);
    Vec3 turn = {0.0f, 0.0f, 0.0f};
    if (!IsSmall(length)) {
        f32 k = (f32)(halfAngle + halfAngle) / length;
        turn.x = r.x * k;
        turn.y = r.y * k;
        turn.z = r.z * k;
    }
    return turn;
}

[[gnu::always_inline]] inline Vec3 Normalized(const Vec3& v) {
    float32x2_t lo = vset_lane_f32(v.y, vdup_n_f32(v.x), 1);
    float32x2_t hi = vset_lane_f32(v.z, vdup_n_f32(0.0f), 0);
    float32x4_t q = vcombine_f32(lo, hi);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    Vec3 r;
    r.z = vgetq_lane_f32(q, 2);
    r.y = vgetq_lane_f32(q, 1);
    r.x = vgetq_lane_f32(q, 0);
    return r;
}

// v without its part along the axis
[[gnu::always_inline]] inline Vec3 WithoutPartAlong(const Vec3& v, const Vec3& axis) {
    f32 d = Dot(v, axis);
    return {v.x - Product(axis.x, d), v.y - Product(axis.y, d), v.z - Product(axis.z, d)};
}

// how far it still is from where it fits to where it does not
struct Way {
    f32 x, z;  // on the ground
    Vec3 mTurn;

    [[gnu::always_inline]] bool IsLong() const { return x * x + z * z > kMinWaySq; }
    [[gnu::always_inline]] bool HasTurn() const {
        return mTurn.x * mTurn.x + mTurn.y * mTurn.y + mTurn.z * mTurn.z > kMinTurnSq;
    }
};

// Halves the time until the way between fit and miss is short. `fits` and `pose` get the last plan that fits, `blocked`
// the last one that does not. Returns the time of the one that fits.
[[gnu::always_inline]] inline f32 FindLastFit(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle,
                                              OptionalPivot* pivot, bool moves, f32 time, NextPose* pose, Plan* fits,
                                              Plan* blocked) {
    MotionState* now = &vehicle->mBody->mNext;
    f32 fitX = (f32)(now->mPos[0] - now->mOrigin[0]);
    f32 fitZ = (f32)(now->mPos[2] - now->mOrigin[2]);
    f32 blockedX = pose->mPose.mPos.x, blockedZ = pose->mPose.mPos.z;
    Quat fitRot = Conjugate(now->mRot);
    Quat blockedRot = pose->mPose.mRot;
    Way way;
    way.mTurn = GetTurn(fitRot, blockedRot);
    way.x = blockedX - fitX;
    way.z = blockedZ - fitZ;
    if (!way.IsLong() || !way.HasTurn())
        return time;

    f32 minStep = time * kMinTimePart;
    f32 fitTime = 0.0f;
    if (minStep < time) {
        f32 blockedTime = time;
        f32 tried = minStep;
        for (;;) {
            {
                PosedPlan next = TryPose(driver, world, vehicle, pivot, moves, true, tried);
                if (next.mPlan.mFits) {
                    fitX = next.mPlan.mPose.mValue.m[0][3];
                    fitZ = next.mPlan.mPose.mValue.m[2][3];
                    fitRot = Conjugate(RotationToQuat(&next.mPlan.mPose.mValue));
                    AssignPlan(fits, &next.mPlan);
                    memcpy(pose, &next.mPose, sizeof(NextPose));
                    fitTime = tried;
                } else {
                    blockedX = next.mPose.mValue.mPose.mPos.x;
                    blockedZ = next.mPose.mValue.mPose.mPos.z;
                    blockedRot = next.mPose.mValue.mPose.mRot;
                    AssignPlan(blocked, &next.mPlan);
                    blockedTime = tried;
                }
                way.mTurn = GetTurn(fitRot, blockedRot);
            }
            way.x = blockedX - fitX;
            way.z = blockedZ - fitZ;
            if (!way.IsLong())
                break;
            if (blockedTime - fitTime <= minStep)
                break;
            tried = (blockedTime + fitTime) * 0.5f;
            if (!way.HasTurn())
                break;
        }
    }
    return fitTime;
}

// Whether the chassis leans to a side where its wheel stands on floor: then it is turned back. Returns whether it was.
[[gnu::always_inline]] inline bool Straighten(TwoWheeler* vehicle, Plan* plan) {
    MotionState* motion = &vehicle->mBody->mNext;
    // the rotation it is about to make, as a matrix, and that as three angles
    Quat r = Multiply(Conjugate(motion->mRot), FromTurn(&motion->mTurn));
    f32 lengthSq = r.x * r.x + r.y * r.y + r.z * r.z + r.w * r.w;
    f32 k = lengthSq > 0.0f ? 2.0f / lengthSq : 0.0f;
    f32 xs = r.x * k, ys = r.y * k, zs = r.z * k;
    f32 wx = r.w * xs, xx = r.x * xs, yy = r.y * ys, zz = r.z * zs;
    f32 wz = r.w * zs, xy = r.x * ys, yz = r.y * zs, xz = r.x * zs, wy = r.w * ys;
    f32 m00 = 1.0f - (yy + zz);
    f32 m10 = xy + wz;
    f32 m21 = yz + wx;
    f32 m12 = yz - wx;
    f32 m20 = xz - wy;
    f32 m10Sq = m10 * m10;
    f32 m00Sq = m00 * m00;
    f32 cosY = FastSqrt(m10Sq + m00Sq);
    bool isRegular = !IsSmall(cosY);
    f32 angleX = atan2f(isRegular ? m21 : -m12, isRegular ? 1.0f - (xx + yy) : 1.0f - (xx + zz));
    atan2f(-m20, cosY);  // the other two are not used
    atan2f(isRegular ? m10 : 0.0f, isRegular ? m00 : 1.0f);

    if (IsSmall(angleX))
        return false;
    Wheel* wheel = angleX > 0.0f ? vehicle->mFront : vehicle->mRear;
    OptionalWheelPlace* place = angleX > 0.0f ? &plan->mFront : &plan->mRear;
    if (!place->mHas || !IsOnFloor(wheel->mBody, &place->mValue.mResult))
        return false;
    f32 back = -angleX;
    Vec3 local = {1.0f * back, 0.0f * back, 0.0f * back};
    Quat rot = motion->mRot;
    Vec3 turn = MultiplyConjugate(Multiply(rot, local), rot);
    if (!(__builtin_fabsf(turn.x) < kMinTurn && __builtin_fabsf(turn.y) < kMinTurn &&
          __builtin_fabsf(turn.z) < kMinTurn)) {
        motion->mTurn.x += turn.x;
        motion->mTurn.y += turn.y;
        motion->mTurn.z += turn.z;
        motion->mChanged |= MotionState::kTurn;
    }
    return true;
}

// the hits of a reaction while it is worked out
struct ReactionHits : VehicleHits {
    Vec3 mPush;  // 0x23A0

    [[gnu::always_inline]] ReactionHits() {}
    [[gnu::always_inline]] ~ReactionHits() {}
};

[[gnu::always_inline]] inline void Push(MotionState* motion, const Vec3& push, f32 time) {
    if (!IsSmall(time) && IsFinite(push.x) && IsFinite(push.y) && IsFinite(push.z) &&
        !(push.x * push.x + push.y * push.y + push.z * push.z < kMinLengthSq)) {
        Vec3 n = Normalized(push);
        f32 s = motion->mMass * kPushSpeed * FastRecip(time);
        f32 x = s * n.x;
        f32 y = s * n.y;
        f32 z = s * n.z;
        if (!(__builtin_fabsf(x) < kFloatEpsilon && __builtin_fabsf(y) < kFloatEpsilon &&
              __builtin_fabsf(z) < kFloatEpsilon)) {
            motion->mPush.x += x;
            motion->mPush.y += y;
            motion->mPush.z += z;
            motion->mChanged |= MotionState::kPush;
        }
    }
}

// Changes how the chassis moves after it was stopped. `fits` is where it is now, `blocked` what did not fit.
[[gnu::always_inline]] inline Reaction React(World* world, TwoWheeler* vehicle, const NextPose& wanted, Plan& fits,
                                             Plan& blocked, bool goesForward, f32 time) {
    Body* chassis = vehicle->mBody;
    MotionState* motion = &chassis->mNext;
    OptionalPivot pivot;
    pivot.mHas = false;
    ReactionHits hits;
    const u32 self = chassis->mHandle;
    const Vec3 oldVelocity = motion->mVelocity;
    const Vec3 oldPush = motion->mPush;
    const Vec3 oldA = motion->mVelocityA;
    const Vec3 oldB = motion->mVelocityB;
    bool hasPivot = false;
    bool isTooFar = false;
    if (goesForward) {
        CastResult a;
        CastResult b;
        hits.mPush = {0.0f, 0.0f, 0.0f};
        bool reacts = ReactToHits(world, chassis, chassis, &fits.mPose, &a, &b, &fits.mResult, false, &hits.mPush);
        if (fits.mFront.mHas)
            reacts |= ReactToHits(world, vehicle->mBody, vehicle->mFront->mBody, &fits.mFront.mValue.mPose, &a, &b,
                                  &fits.mFront.mValue.mResult, false, &hits.mPush);
        if (fits.mRear.mHas)
            reacts |= ReactToHits(world, vehicle->mBody, vehicle->mRear->mBody, &fits.mRear.mValue.mPose, &a, &b,
                                  &fits.mRear.mValue.mResult, false, &hits.mPush);
        if (reacts) {
            const Vec3 pos = motion->LocalPos();
            f32 x = wanted.mPose.mPos.x - pos.x;
            f32 y = wanted.mPose.mPos.y - pos.y;
            f32 z = wanted.mPose.mPos.z - pos.z;
            f32 limit = time * 5.0f;
            isTooFar = x * x + y * y + z * z > limit * limit;
        }
    }

    if (!isTooFar) {
        Vec3 push = {0.0f, 0.0f, 0.0f};
        bool isWheel = false;
        if (blocked.mFront.mHas && !blocked.mFront.mValue.mFits) {
            bool reacts = ReactToWheel(world, chassis, vehicle->mFront->mBody, &fits.mFront, &blocked.mFront,
                                       &hits.mParts[kFrontWheel], &pivot, &push);
            hasPivot = pivot.mHas;
            isWheel = reacts || hasPivot;
        }
        if (!isWheel && blocked.mRear.mHas && !blocked.mRear.mValue.mFits) {
            bool reacts = ReactToWheel(world, chassis, vehicle->mRear->mBody, &fits.mRear, &blocked.mRear,
                                       &hits.mParts[kRearWheel], &pivot, &push);
            hasPivot = pivot.mHas;
            isWheel = reacts || hasPivot;
        }
        if (!isWheel) {
            // the chassis itself
            CastResult unused;
            AddHits(&blocked.mResult, &hits.mParts[kChassis]);
            ReactToHits(world, chassis, chassis, &blocked.mPose, &fits.mResult, &unused, &hits.mParts[kChassis],
                        !fits.mIsChassisTouching, &push);
            if (fits.mIsChassisTouching &&
                (vehicle->mFront->mBody->mNow.mIsActive == 1 || vehicle->mRear->mBody->mNow.mIsActive == 1)) {
                push = {0.0f, 0.0f, 0.0f};
                if (blocked.mFront.mHas && blocked.mFront.mValue.mFits && blocked.mRear.mHas &&
                    blocked.mRear.mValue.mFits && blocked.mFront.mValue.mIsOnFloor != blocked.mRear.mValue.mIsOnFloor) {
                    // it lies on an edge between its wheels: it slides over it
                    const Vec3 up = UpOf(fits.mPose.mValue);
                    const Vec3 velocity = WithoutPartAlong(motion->mVelocity, up);
                    if (!IsNear(motion->mVelocity, velocity, kFloatEpsilon)) {
                        motion->mVelocity = velocity;
                        motion->mChanged |= MotionState::kVelocity;
                    }
                    hits.mPush = WithoutPartAlong(motion->mPush, up);
                    SetPush(motion, &hits.mPush);
                    Vec3 velocityA = WithoutPartAlong(motion->mVelocityA, up);
                    SetVelocityA(motion, &velocityA);
                }
            }
            CastResult& own = hits.mParts[kChassis];
            if (own.mHits.mCount) {
                const Vec3& point = own.mPoints.mData[own.mContacts.mData->Other(self)->mFirstPoint];
                pivot.mValue.mBody = self;
                pivot.mValue.mPos.x = point.x;
                pivot.mValue.mPos.y = point.y;
                pivot.mValue.mPos.z = point.z;
                hasPivot = true;
            } else {
                hasPivot = false;
            }
        }
        Push(motion, push, time);
    }
    bool hasTurned = Straighten(vehicle, &fits);
    bool hasChanged;
    if (!IsNear(motion->mVelocity, oldVelocity, kNear) || !IsNear(motion->mPush, oldPush, kNear))
        hasChanged = true;
    else
        hasChanged =
            hasTurned | !(__builtin_fabsf((motion->mVelocityA.x + motion->mVelocityB.x) - (oldA.x + oldB.x)) < kNear &&
                          __builtin_fabsf((motion->mVelocityA.y + motion->mVelocityB.y) - (oldA.y + oldB.y)) < kNear &&
                          __builtin_fabsf((motion->mVelocityA.z + motion->mVelocityB.z) - (oldA.z + oldB.z)) < kNear);
    return Reaction(hits, pivot.mValue, hasPivot, hasChanged);
}

// 0x7101225DC0
Step PlanStep(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, OptionalPivot* pivot, bool moves,
              OptionalStep* last, f32 time) {
    PosedPlan wanted = TryPose(driver, world, vehicle, pivot, moves, false, time);
    NextPose pose;
    memcpy(&pose, &wanted.mPose, sizeof(NextPose));
    Plan plan(wanted.mPlan);
    HandledBodies handled;
    VehicleHits hits;
    Reaction reaction;
    f32 usedTime = time;
    if (plan.mFits) {
        ApplyPlan(vehicle, &pose, &plan);
    } else {
        Plan blocked(plan);
        MotionState* motion = &vehicle->mBody->mNext;
        f32 fitTime = FindLastFit(driver, world, vehicle, pivot, moves, time, &pose, &plan, &blocked);
        if (!plan.mFits) {
            if (!last->mHas || last->mValue.Handled()->HasBodies()) {
                OptionalPivot none;
                none.mHas = false;
                PosedPlan resting = TryPose(driver, world, vehicle, &none, moves, true, 0.0f);
                memcpy(&pose, &resting.mPose, sizeof(NextPose));
                AssignPlan(&plan, &resting.mPlan);
            } else {
                memcpy(&pose, &last->mValue.mPose, sizeof(NextPose));
                AssignPlan(&plan, last->mValue.GetPlan());
            }
            fitTime = 0.0f;
        }
        if (!plan.mFits) {
            {
                HandledBodies found = HandleBodies(driver, world, vehicle, &plan, &plan);
                MoveHandledBodies(&handled, &found);
            }
            usedTime = 0.0f;
        } else {
            ApplyPlan(vehicle, &pose, &plan);
            {
                HandledBodies found = HandleBodies(driver, world, vehicle, &plan, &blocked);
                MoveHandledBodies(&handled, &found);
            }
            if (handled.HasBodies()) {
                AddHits(handled.Hits(kChassis), &hits.mParts[kChassis]);
                AddHits(handled.Hits(kFrontWheel), &hits.mParts[kFrontWheel]);
                AddHits(handled.Hits(kRearWheel), &hits.mParts[kRearWheel]);
            } else {
                const Vec3 pos = motion->LocalPos();
                const Vec3& target = wanted.mPose.mValue.mPose.mPos;
                f32 forward = AlongForward(motion->mRot, {target.x - pos.x, target.y - pos.y, target.z - pos.z});
                bool goesForward;
                if (last->mHas && IsSmall(fitTime))
                    goesForward = false;
                else if (forward > 0.0f)
                    goesForward = true;
                else
                    goesForward = vehicle->mSpeed > kFastSpeed;

                Reaction next = React(world, vehicle, wanted.mPose.mValue, plan, blocked, goesForward, time);
                for (u32 i = 0; i < kPartCount; i++)
                    MoveCastResult(&reaction.mParts[i], &next.mParts[i]);
                if (next.mPivot.mHas) {
                    reaction.mPivot.mValue = next.mPivot.mValue;
                    if (!reaction.mPivot.mHas)
                        reaction.mPivot.mHas = true;
                } else {
                    reaction.mPivot.mHas = false;
                }
                reaction.mHasChanged = next.mHasChanged;
                for (u32 i = 0; i < kPartCount; i++)
                    AddHits(&reaction.mParts[i], &hits.mParts[i]);
            }
            usedTime = fitTime;
        }
    }
    if (handled.mHas)
        StopIgnoring(vehicle, &handled);
    AddHits(&plan.mResult, &hits.mParts[kChassis]);
    if (plan.mFront.mHas)
        AddHits(&plan.mFront.mValue.mResult, &hits.mParts[kFrontWheel]);
    if (plan.mRear.mHas)
        AddHits(&plan.mRear.mValue.mResult, &hits.mParts[kRearWheel]);
    Step step;
    BuildStep(&step, &hits, &pose, &plan, &handled, &reaction, plan.mFits, usedTime);
    return step;
}

}  // namespace phys
