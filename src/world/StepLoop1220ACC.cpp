// build-flags: -fno-builtin-memcpy
// Moves a two-wheeled vehicle for one frame (TwoWheeler.h):
//   1. Its three bodies stop ignoring what they no longer should; its mover works out the new velocities.
//   2. If it stands on something that moves, that carries it along.
//   3. While time is left, at most five steps: with both wheels in the air it rolls them (RollStep), else PlanStep.
//   What
//      it hits is added to the bodies. A step that got nowhere is tried again a few times.
//   4. When time is left it was stuck and loses velocity; on the ground it loses some by friction.
//   5. The ground it stands on is kept, and where the frame started becomes the last pose.
// Names are guesses.
// Status M: equiv over tools/synth/StepLoop1220ACC.py REAL-EQUAL at 74 % / 76 % (original / compiled), 255 inputs,
// no notes; 14 of 22 executed (of 24) mutants caught. The other eight (offsets of the function as it was compiled
// then): five reach only stack structures of calls that also get an output buffer with other locals' bytes, so one size
// per callee cannot compare them; with a size per argument they are caught and the baseline stays equal: +0x116C
// (handles, pivot of PlanStep), +0x1A64 and +0x34AC (ReactToHits), +0x2BC4 (ApplyPlan), +0xD68 (RollWheel). three have
// no effect: +0x3794 and +0x3354 set fields that the copy constructor of VehicleHits writes again before anything reads
// them, +0xB84 moves the clearing of inline slots past the count. The command is in the spec.
#include <arm_neon.h>

#include "main/FrameRate.h"
#include "math/Abs.h"
#include "math/CMath.h"
#include "math/MatrixMath.h"
#include "math/Near.h"
#include "math/VectorMath.h"
#include "physics/TwoWheeler.h"
#include "util/FastMath.h"
#include "util/OptionalOf.h"

namespace phys {
void DestroyStep(Step* step) __asm__("Fn_71012255C8");                                                 // 0x71012255C8
void MoveStep(Step* to, Step* from) __asm__("Fn_7101229EAC");                                          // 0x7101229EAC
void AssignVehicleHits(void* to, const void* from) __asm__("_Z11Init122A410P10Obj122A410Ph");          // 0x710122A410
void CopyWheelPlace(OptionalWheelPlace* to, const OptionalWheelPlace* from) __asm__("Fn_710021742C");  // 0x710021742C
void ClearHandledBodies(HandledBodies* handled) __asm__("Fn_7100496144");                              // 0x7100496144
void CopyHandledBodies(HandledBodies* to, const HandledBodies* from) __asm__("Fn_710122A3E0");         // 0x710122A3E0
// the wheel as it is at this speed; `frames` is the time in frames of 1/60 s
Wheel MakeWheel(World* world, Body* chassis, Body* wheel, WheelSettings* settings, f32 speed,
                f32 frames) __asm__("_Z11Init12251E4P10Obj12251E4PhS1_S1_ff");  // 0x71012251E4
// moves a wheel in the air to where it is at the wanted pose; `stopped` gets the time when it hits something before
WheelPlace RollWheel(TwoWheelerDriver* driver, World* world, Wheel* wheel, NextPose* wanted, CastResult* hits,
                     OptionalOf<f32>* stopped,
                     f32 time) __asm__("_Z10Init9466F0P9Obj9466F0PhS1_S1_S1_S1_f");  // 0x71009466F0
// whether the body overlaps something at `at`
bool IsBlocked(World* world, Body* body, Matrix* at) __asm__("Fn_7100946F30");  // 0x7100946F30
void CopyRotation(MatrixCopy* to, const Matrix* from) __asm__("_Z18CopyRotation92DB64P10Rows92DB64PKS_");
// adds the bodies among the hits that the rules let the vehicle through
void FindPassableBodies(World* world, u32 body, CastResult* hits, VehicleRules* rules, Matrix* from, WheelPlace* to,
                        BodyList* bodies) __asm__("Fn_71005DE328");  // 0x71005DE328

[[gnu::always_inline]] inline void CopyBodies(BodyList* to, const BodyList* from) {
    s32 count = from->mCount;
    to->mCount = count;
    if (count)
        memcpy(to->mBodies, from->mBodies, (u64)count * 4);
}

// HandledBodies that are there
struct BodiesAndHits {
    BodyList mList;
    VehicleHits mHits;

    // the bodies are copied before the hits
    [[gnu::always_inline]] BodiesAndHits(const BodyList& bodies, const VehicleHits& hits)
        : mHits((CopyBodies(&mList, &bodies), hits)) {}
    [[gnu::always_inline]] ~BodiesAndHits() {}
};
void MakeHandledBodies(HandledBodies* out, BodiesAndHits* from) __asm__("Fn_7100CB9518");  // 0x7100CB9518

struct RetryCheck {
    World* mWorld;
    bool* mCanRetry;
};
void CheckRetry(RetryCheck* check, Body* a, Body* b, Body* c) __asm__("_Z10Init95575CP9Obj95575CPhS1_S1_");

extern const u32 gGoneLayers __asm__("g_710182761C");    // 0x710182761C, bits of Surface::mUnk10
extern const f32 kStuckDamping __asm__("g_71013BE564");  // 0x71013BE564
extern const u32 gFrameRateMode __asm__("g_7101826D70");  // 0x7101826D70
static constexpr f64 kDoubleEpsilon = 2.220446049250313e-16;
static constexpr s32 kMaxTries = 4;      // of steps that got nowhere, in a row
static constexpr s32 kMaxMoreSteps = 4;  // after the first one

[[gnu::always_inline]] inline bool IsSameRotation(const Quat& a, const Quat& b, f32 epsilon) {
    return IsNear(a, b, epsilon) && IsNear(a.w, b.w, epsilon);
}

[[gnu::always_inline]] inline void ResetHits(Body* body) {
    MotionState& motion = body->mNext;
    if (motion.mHits.mHits.mCount) {
        motion.mHits.Clear();
        motion.mChanged |= MotionState::kHits;
    }
}

// the vehicle no longer ignores bodies of some layers
[[gnu::always_inline]] inline void StopIgnoringGone(World* world, Body* chassis) {
    IgnoreList& ignored = chassis->mIgnored;
    u32* last = ignored.mBodies + ignored.mCount;
    for (u32* it = ignored.mBodies; it != last;) {
        Body* other = world->Find(*it);
        if (other && (other->mNow.mSurface.mUnk10 & gGoneLayers)) {
            if (it == --last)
                break;
            *it = *last;
        } else {
            it++;
        }
    }
    if (last != ignored.mBodies + ignored.mCount)
        ignored.mCount = (s32)(last - ignored.mBodies);
}

// a wheel ignores what the chassis ignores
[[gnu::always_inline]] inline void CopyIgnored(Body* wheel, Body* chassis) {
    wheel->mIgnored.mCount = 0;
    if (wheel->mNow.mIsActive != 1)
        return;
    s32 count = chassis->mIgnored.mCount;
    u32* bodies = chassis->mIgnored.mBodies;
    for (u32* it = bodies; it != bodies + count; it++) {
        if (*it == wheel->mHandle)
            continue;
        s32 n = wheel->mIgnored.mCount;
        if (n >= IgnoreList::kMax)
            continue;
        wheel->mIgnored.mBodies[n] = *it;
        wheel->mIgnored.mCount = n + 1;
    }
}

[[gnu::always_inline]] inline void Carry(Body* body, f32 dx, f32 dy, f32 dz) {
    MotionState& motion = body->mNext;
    f64* pos = motion.mPos;
    f64* origin = motion.mOrigin;
    f64 oldX = pos[0] - origin[0], oldY = pos[1] - origin[1], oldZ = pos[2] - origin[2];
    f64 x = (f64)(dx + (f32)oldX), y = (f64)(dy + (f32)oldY), z = (f64)(dz + (f32)oldZ);
    if (!(Abs(oldX - x) < kDoubleEpsilon && Abs(oldY - y) < kDoubleEpsilon &&
          Abs(oldZ - z) < kDoubleEpsilon)) {
        pos[0] = origin[0] + x;
        pos[1] = origin[1] + y;
        pos[2] = origin[2] + z;
        motion.mChanged |= MotionState::kPosition;
    }
}

[[gnu::always_inline]] inline void ScaleVelocity(Body* body, f32 scale) {
    MotionState& motion = body->mNext;
    Vec3 velocity = scale * motion.mVelocity;
    if (!IsNear(motion.mVelocity, velocity, kFloatEpsilon)) {
        motion.mVelocity = velocity;
        motion.mChanged |= MotionState::kVelocity;
    }
}

// where a body was when the frame started
struct FrameStart {
    f64 mPos[3];
    f64 mOrigin[3];
    Quat mRot;

    [[gnu::always_inline]] FrameStart(Body* body)
        : mPos{body->mNext.mPos[0], body->mNext.mPos[1], body->mNext.mPos[2]},
          mOrigin{body->mNext.mOrigin[0], body->mNext.mOrigin[1], body->mNext.mOrigin[2]},
          mRot(body->mNext.mRot) {}

    // it becomes the last pose
    [[gnu::always_inline]] void Keep(Body* body) const {
        MotionState& motion = body->mNext;
        const f64 x = mPos[0] - mOrigin[0], y = mPos[1] - mOrigin[1], z = mPos[2] - mOrigin[2];
        f64* last = motion.mLastPos;
        f64* origin = motion.mOrigin;
        if (!(Abs((last[0] - origin[0]) - x) < kDoubleEpsilon &&
              Abs((last[1] - origin[1]) - y) < kDoubleEpsilon &&
              Abs((last[2] - origin[2]) - z) < kDoubleEpsilon)) {
            last[0] = x + origin[0];
            last[1] = y + origin[1];
            last[2] = z + origin[2];
            motion.mChanged |= MotionState::kLastPosition;
        }
        if (!IsSameRotation(motion.mLastRot, mRot, kFloatEpsilon)) {
            motion.mLastRot = mRot;
            motion.mChanged |= MotionState::kLastRotation;
        }
    }
};

[[gnu::always_inline]] inline bool AreWheelsSpheres(TwoWheeler* vehicle) {
    Body* front = vehicle->mFront->mBody;
    if (front->mNow.mIsActive != 1)
        return false;
    Body* rear = vehicle->mRear->mBody;
    if (rear->mNow.mIsActive != 1 || !front->mNow.mShape)
        return false;
    if (!rear->mNow.mShape)
        return false;
    if (front->mNow.mShape->GetKind() != Shape::kSphere)
        return false;
    return rear->mNow.mShape->GetKind() == Shape::kSphere;
}

// the point right under the chassis that it touches, when there is one
[[gnu::always_inline]] inline void FindPivot(World* world, Body* chassis, OptionalOf<Pivot>* pivot) {
    CastResult result;
    f32 distance = 0.05f;
    Vec3 pos = chassis->mNext.LocalPos();
    Matrix from = ToMatrix(chassis->mNext.mRot, pos);
    Vec3 v = -UpOf(from);
    CastState state = CastBody(world, &chassis->mIgnored, chassis, chassis->mNext.mShape, &from,
                               chassis->mNext.mCollidesWith, &v, kCastSettings, &result, &distance);
    bool touches = state == kHits;
    u32 self = chassis->mHandle;
    if (state == kOverlaps) {
        touches = true;
        for (ContactPair *it = result.mContacts.mData, *end = it + result.mContacts.mCount; it != end; ++it) {
            if (!IsSmall(it->Other(self)->mDepth, kEpsilon)) {
                touches = false;
                break;
            }
        }
    }
    if (touches)
        v = result.mPoints.mData[result.mContacts.mData->Other(self)->mFirstPoint];
    if (touches) {
        pivot->mValue.mBody = self;
        pivot->mValue.mPos = v;
        pivot->mHas = true;
    }
}

// whether another try of a failed step can help
[[gnu::always_inline]] inline bool CanRetry(World* world, TwoWheeler* vehicle) {
    bool canRetry = false;
    RetryCheck check = {world, &canRetry};
    Body* chassis = vehicle->mBody;
    Body* front = vehicle->mFront->mBody;
    Body* rear = vehicle->mRear->mBody;
    CheckRetry(&check, rear, chassis, front);
    CheckRetry(&check, vehicle->mFront->mBody, chassis, vehicle->mRear->mBody);
    CheckRetry(&check, chassis, vehicle->mFront->mBody, vehicle->mRear->mBody);
    return canRetry;
}

[[gnu::always_inline]] inline void KeepStep(OptionalOf<Step>* last, Step* step) {
    Step* to = &last->mValue;
    Reaction* toReaction = to->GetReaction();
    Reaction* reaction = step->GetReaction();
    HandledBodies* toHandled = to->Handled();
    HandledBodies* handled = step->Handled();
    to->mTime = step->mTime;
    if (!last->mHas) {
        new (to->Hits()) VehicleHits(*step->Hits());
        memcpy(&to->mPose, &step->mPose, sizeof(NextPose));
        Plan* toPlan = to->GetPlan();
        Plan* plan = step->GetPlan();
        memcpy(&toPlan->mPose, &plan->mPose, sizeof(Matrix));
        new (&toPlan->mResult) CastResult(plan->mResult);
        CopyWheelPlace(&toPlan->mFront, &plan->mFront);
        CopyWheelPlace(&toPlan->mRear, &plan->mRear);
        toPlan->mIsOnFloor = plan->mIsOnFloor;
        toPlan->mIsChassisTouching = plan->mIsChassisTouching;
        toPlan->mFits = plan->mFits;
        toHandled->mHas = handled->mHas;
        if (handled->mHas) {
            CopyBodies(&toHandled->mList, &handled->mList);
            new (toHandled->mHits) VehicleHits(*(VehicleHits*)handled->mHits);
        }
        new (toReaction) VehicleHits(*reaction);
        toReaction->mPivot.mHas = reaction->mPivot.mHas;
        if (reaction->mPivot.mHas)
            toReaction->mPivot.mValue = reaction->mPivot.mValue;
        toReaction->mHasChanged = reaction->mHasChanged;
        to->mIsValid = step->mIsValid;
        last->mHas = true;
    } else {
        AssignVehicleHits(to->Hits(), step->Hits());
        memcpy(&to->mPose, &step->mPose, sizeof(NextPose));
        AssignPlan(to->GetPlan(), step->GetPlan());
        if (handled->mHas) {
            if (toHandled->mHas) {
                s32 count = handled->mList.mCount;
                if (count)
                    memcpy(toHandled->mList.mBodies, handled->mList.mBodies, (u64)count * 4);
                toHandled->mList.mCount = count;
                AssignVehicleHits(toHandled->mHits, handled->mHits);
            } else {
                CopyHandledBodies(toHandled, handled);
                toHandled->mHas = true;
            }
        } else {
            ClearHandledBodies(toHandled);
        }
        AssignVehicleHits(toReaction, reaction);
        if (reaction->mPivot.mHas) {
            toReaction->mPivot.mValue = reaction->mPivot.mValue;
            if (!toReaction->mPivot.mHas)
                toReaction->mPivot.mHas = true;
        } else {
            toReaction->mPivot.mHas = false;
        }
        toReaction->mHasChanged = reaction->mHasChanged;
        to->mIsValid = step->mIsValid;
    }
}

[[gnu::always_inline]] inline void InitStep(Step* step) {
    step->mTime = 0.0f;
    new (step->mHits) VehicleHits();
    step->Handled()->mHas = false;
    step->mPose.mPose.mPos = {0.0f, 0.0f, 0.0f};
    memcpy(&step->mPose.mPose.mRot, &kNoRotation, sizeof(Quat));
    __builtin_memset(step->mPose._1C, 0, sizeof(step->mPose._1C));
    Plan* plan = step->GetPlan();
    memcpy(&plan->mPose, &kIdentity, sizeof(Matrix));
    new (&plan->mResult) CastResult();
    plan->mFront.mHas = false;
    plan->mRear.mHas = false;
    plan->mIsOnFloor = false;
    plan->mIsChassisTouching = false;
    plan->mFits = false;
    new (step->mReaction) Reaction();
    step->mIsValid = false;
}

// the way from the chassis to the middle of a wheel that hangs where it should
[[gnu::always_inline]] inline Vec3 ToWheel(const Matrix& chassis, const Wheel* wheel) {
    f32 up = wheel->mRadius + wheel->mHeight, forward = wheel->mForward;
    f32 upX = chassis.m[0][1] * up, forwardX = chassis.m[0][2] * forward;
    f32 upY = chassis.m[1][1] * up, forwardY = chassis.m[1][2] * forward;
    f32 upZ = chassis.m[2][1] * up, forwardZ = chassis.m[2][2] * forward;
    return {forwardX + upX, forwardY + upY, forwardZ + upZ};
}

// Moves the pose to where the wheel that hit something was stopped, and the other wheel with it -> whether that one
// fits there
[[gnu::always_inline, gnu::nodebug]] inline bool PlaceByStoppedWheel(
    TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, bool moves, Wheel* stopped, f32 stopTime,
    WheelPlace& frontPlace, WheelPlace& rearPlace, NextPose* pose) {
    Wheel* front = vehicle->mFront;
    Wheel* rear = vehicle->mRear;
    OptionalOf<Pivot> none;
    none.mHas = false;
    NextPose stoppedPose = GetWantedPose(driver, world, vehicle, &none, moves, stopTime);
    memcpy(pose, &stoppedPose, sizeof(NextPose));
    WheelPlace& place = stopped == front ? frontPlace : rearPlace;
    WheelPlace& otherPlace = stopped == front ? rearPlace : frontPlace;
    Wheel* other = stopped == front ? rear : front;
    // the wheel stays where it was stopped: the chassis moves to it
    Matrix turned;
    memcpy(&turned, &kIdentity, sizeof(Matrix));
    turned = ToMatrix(pose->mPose.mRot, pose->mPose.mPos);
    {
        Vec3 way = ToWheel(turned, stopped);
        const Matrix& at = place.mPose.mValue;
        f32 x = pose->mPose.mPos.x, y = pose->mPose.mPos.y, z = pose->mPose.mPos.z;
        pose->mPose.mPos.x = x + (at.m[0][3] - (x + way.x));
        pose->mPose.mPos.y = y + (at.m[1][3] - (y + way.y));
        pose->mPose.mPos.z = z + (at.m[2][3] - (z + way.z));
    }
    CopyRotation(&place.mPose, &turned);
    // the other wheel goes with the chassis; what it hit on its own way does not count
    otherPlace.mResult.Clear();
    otherPlace.mIsOnFloor = false;
    Matrix otherPose = ToMatrix(pose->mPose.mRot, pose->mPose.mPos);
    {
        Vec3 way = ToWheel(otherPose, other);
        SetPositionOf(otherPose, pose->mPose.mPos + way);
    }
    otherPlace.mPose.mValue = otherPose;
    bool isBlocked = IsBlocked(world, other->mBody, &otherPlace.mPose.mValue);
    otherPlace.mFits = !isBlocked;
    return !isBlocked;
}

// A step of a vehicle in the air: both wheels are swept to where they belong at the wanted pose. The one that hits
// something first stays there; the chassis and the other wheel are placed by it. If that does not fit: PlanStep.
[[gnu::always_inline]] inline void RollStep(Step* out, TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle,
                                            OptionalOf<Pivot>* pivot, bool moves, f32 time) {
    InitStep(out);
    Body* chassis = vehicle->mBody;
    const Vec3 oldVelocity = chassis->mNext.mVelocity;
    const Vec3 oldPush = chassis->mNext.mPush;
    VehicleHits hits;
    NextPose pose = GetWantedPose(driver, world, vehicle, pivot, moves, time);
    Matrix wanted = ToMatrix(pose.mPose.mRot, pose.mPose.mPos);
    OptionalOf<f32> frontTime, rearTime;
    frontTime.mHas = false;
    rearTime.mHas = false;
    Wheel* front = vehicle->mFront;
    Wheel* rear = vehicle->mRear;
    WheelPlace frontPlace = RollWheel(driver, world, front, &pose, &hits.mParts[kFrontWheel], &frontTime, time);
    WheelPlace rearPlace = RollWheel(driver, world, rear, &pose, &hits.mParts[kRearWheel], &rearTime, time);
    Wheel* stopped = nullptr;
    f32 stopTime = time;
    if (frontTime.mHas && !(rearTime.mHas && !(frontTime.mValue < rearTime.mValue))) {
        stopped = front;
        stopTime = frontTime.mValue;
    } else if (rearTime.mHas) {
        stopped = rear;
        stopTime = rearTime.mValue;
    }
    bool isFree = !stopped;
    f32 usedTime = stopped ? stopTime : time;
    bool fits = frontPlace.mFits && rearPlace.mFits;
    if (fits && stopped)
        fits = PlaceByStoppedWheel(driver, world, vehicle, moves, stopped, stopTime, frontPlace, rearPlace, &pose);
    Matrix chassisPose;
    if (fits) {
        chassisPose = ToMatrix(pose.mPose.mRot, pose.mPose.mPos);
        fits = !IsBlocked(world, chassis, &chassisPose);
    }
    if (!fits) {
        OptionalOf<Step> none;
        none.mHas = false;
        Step step = PlanStep(driver, world, vehicle, pivot, moves, &none, usedTime);
        MoveStep(out, &step);
        DestroyStep(&step);
        if (none.mHas)
            DestroyStep(&none.mValue);
        return;
    }
    bool isOnFloor = (front->mBody->mNow.mIsActive == 1 && frontPlace.mIsOnFloor) ||
                     (rear->mBody->mNow.mIsActive == 1 && rearPlace.mIsOnFloor);
    OptionalWheelPlace frontCopy;
    frontCopy.mHas = true;
    new (&frontCopy.mValue) WheelPlace(frontPlace);
    OptionalWheelPlace rearCopy;
    rearCopy.mHas = true;
    new (&rearCopy.mValue) WheelPlace(rearPlace);
    Plan plan(chassisPose, hits.mParts[kChassis], frontCopy, rearCopy, isOnFloor, false, true);
    HandledBodies handled;
    VehicleRules* rules = driver->mRules;
    if (rules && !isFree) {
        Body* wheel = stopped->mBody;
        Vec3 pos = wheel->mNext.LocalPos();
        Matrix from = ToMatrix(wheel->mNext.mRot, pos);
        BodyList bodies;
        bodies.mCount = 0;
        FindPassableBodies(world, wheel->mHandle, &hits.mParts[stopped == front ? kFrontWheel : kRearWheel], rules,
                           &from, stopped == front ? &frontPlace : &rearPlace, &bodies);
        BodiesAndHits found(bodies, hits);
        {
            alignas(8) u8 memory[sizeof(HandledBodies)];
            HandledBodies* made = (HandledBodies*)memory;
            MakeHandledBodies(made, &found);
            MoveHandledBodies(&handled, made);
            FreeHandledBodies(made);
        }
    }
    ApplyPlan(vehicle, &pose, &plan);
    if (!isFree) {
        if (handled.HasBodies()) {
            StopIgnoring(vehicle, &handled);
        } else {
            CastResult* wheelHits = &hits.mParts[stopped == front ? kFrontWheel : kRearWheel];
            if (wheelHits->mHits.mCount) {
                CastResult a;
                CastResult b;
                Vec3 push;
                ReactToHits(world, chassis, stopped->mBody, (MatrixCopy*)&wanted, &a, &b, wheelHits, false, &push);
            }
        }
    }
    Pivot nextPivot;
    if (isFree) {
        nextPivot.mBody = chassis->mHandle;
        nextPivot.mPos = chassis->mNext.LocalPos();
    } else {
        u32 body = stopped->mBody->mHandle;
        CastResult* wheelHits = &hits.mParts[stopped == front ? kFrontWheel : kRearWheel];
        nextPivot.mBody = body;
        nextPivot.mPos = wheelHits->mPoints.mData[wheelHits->mContacts.mData->Other(body)->mFirstPoint];
    }
    bool hasChanged =
        !IsNear(chassis->mNext.mVelocity, oldVelocity, kNearEpsilon) ||
        !IsNear(chassis->mNext.mPush, oldPush, kNearEpsilon);
    Reaction reaction(hits, nextPivot, true, hasChanged);
    {
        alignas(8) u8 memory[sizeof(Step)];
        Step* step = (Step*)memory;
        BuildStep(step, &hits, &pose, &plan, &handled, &reaction, true, usedTime);
        MoveStep(out, step);
        DestroyStep(step);
    }
}

// how far the edges of the shape are rounded
[[gnu::always_inline]] inline f32 GetRadius(Shape* shape) {
    if (shape) {
        Shape::Kind kind = shape->GetKind();
        if (kind == Shape::kSphere)
            return ((SphereShape*)shape)->mRadius;
        if (kind == Shape::kBox)
            return ((BoxShape*)shape)->mEdgeRadius;
        if (kind == Shape::kCapsule)
            return PlaceCapsule(shape, &kIdentity).mRadius;
    }
    return 0.0f;
}

// where the next step starts to turn: at the contact that ended the last one, or where the chassis lies on something
[[gnu::always_inline]] inline void GetPivot(World* world, TwoWheeler* vehicle, OptionalOf<Step>* last, bool rolls,
                                            OptionalOf<Pivot>* pivot) {
    Body* chassis = vehicle->mBody;
    pivot->mHas = false;
    if (last->mHas) {
        Reaction* reaction = last->mValue.GetReaction();
        if (reaction->mPivot.mHas) {
            pivot->mValue.mBody = reaction->mPivot.mValue.mBody;
            pivot->mValue.mPos = reaction->mPivot.mValue.mPos;
            pivot->mHas = true;
            if (pivot->mValue.mBody != chassis->mHandle) {
                Wheel* wheel =
                    pivot->mValue.mBody == vehicle->mFront->mBody->mHandle ? vehicle->mFront : vehicle->mRear;
                if (wheel->mBody->mNow.mIsActive != 1)
                    pivot->mHas = false;
            }
        }
    } else if (!rolls) {
        FindPivot(world, chassis, pivot);
    }
}

// whether the step ended as the one before it, so that another one would do the same
[[gnu::always_inline]] inline bool IsSameAsLast(OptionalOf<Step>* last, Reaction* reaction, u32 chassis) {
    Reaction* lastReaction = last->mValue.GetReaction();
    bool hasLast = last->mHas && lastReaction->mPivot.mHas;
    u32 lastBody = hasLast ? lastReaction->mPivot.mValue.mBody : kNullHandle;
    u32 body = reaction->mPivot.mHas ? reaction->mPivot.mValue.mBody : kNullHandle;
    if (lastBody != body)
        return false;
    if (!reaction->mPivot.mHas || lastBody != chassis || !hasLast)
        return true;
    return IsNear(lastReaction->mPivot.mValue.mPos, reaction->mPivot.mValue.mPos, kNearEpsilon);
}

// the first contact with something one can stand on becomes the ground
[[gnu::always_inline]] inline void FindGround(World* world, Body* chassis) {
    MotionState& motion = chassis->mNext;
    ContactPair* it = motion.mHits.mContacts.mData;
    for (ContactPair* end = it + motion.mHits.mContacts.mCount; it != end; ++it) {
        Contact* contact = it->mSides[0].mEntity != chassis->mEntity ? &it->mSides[0] : &it->mSides[1];
        u32 handle = contact->mBody;
        Body* ground = world->Find(handle);
        if (!ground || (ground->mUnk000C & ~1u) == 2 || !ground->mNext.mIsGround)
            continue;
        if (motion.mGround != handle) {
            motion.mGround = handle;
            motion.mChanged |= MotionState::kGround;
        }
        motion.mUnk010 = 2;
        break;
    }
}

[[gnu::always_inline]] inline void MarkHits(Body* body) {
    if (body->mNext.mHits.mHits.mCount)
        body->mNext.mChanged |= MotionState::kHits;
}

// 0x7101220ACC
void MoveTwoWheeler(TwoWheelerDriver* driver, World* world, Body* body) {
    if (body->mNow.mShape->GetKind() != Shape::kBox)
        return;
    Body* front = world->Find(driver->mFront.mBody);
    if (!front)
        return;
    Body* rear = world->Find(driver->mRear.mBody);
    if (!rear)
        return;
    MotionState* motion = &body->mNext;
    const FrameStart start(body);
    const Vec3 startVelocity = motion->mVelocity;
    const FrameStart frontStart(front);
    const FrameStart rearStart(rear);
    body->mIgnored.Remove(driver->mFront.mBody);
    body->mIgnored.Remove(rear->mHandle);
    StopIgnoringGone(world, body);

    f32 time = *(motion->mUsesStepTime ? &world->mStepTime : &world->mFrameTime);
    BodyMover* mover = motion->mMover;
    mover->Begin(world, motion, time);
    f32 radius = GetRadius(motion->mShape);
    f32 speed = 0.0f;
    {
        NextPose next = mover->GetNextPose(world, motion, 1, time);
        if (!IsSmall(time, kEpsilon)) {
            f32 z = next.mPose.mPos.z - (f32)(motion->mPos[2] - motion->mOrigin[2]);
            f32 y = next.mPose.mPos.y - (f32)(motion->mPos[1] - motion->mOrigin[1]);
            f32 x = next.mPose.mPos.x - (f32)(motion->mPos[0] - motion->mOrigin[0]);
            speed = FastSqrt(y * y + x * x + z * z) * FastRecip(time);
        }
    }
    f32 frames = time * 60.0f;
    Wheel frontWheel = MakeWheel(world, body, front, &driver->mFront, speed, frames);
    Wheel rearWheel = MakeWheel(world, body, rear, &driver->mRear, speed, frames);
    TwoWheeler vehicle;
    vehicle.mBody = body;
    vehicle.mFront = &frontWheel;
    vehicle.mRear = &rearWheel;
    vehicle.mRadius = radius;
    vehicle.mSpeed = speed;
    CopyIgnored(front, body);
    CopyIgnored(rear, body);
    ResetHits(body);
    ResetHits(front);
    ResetHits(rear);
    if (motion->mGround != kNullHandle) {
        // the ground moves with it
        NextPose carried = mover->GetNextPose(world, motion, 2, time);
        f32 x = carried.mPose.mPos.x - (f32)(motion->mPos[0] - motion->mOrigin[0]);
        f32 y = carried.mPose.mPos.y - (f32)(motion->mPos[1] - motion->mOrigin[1]);
        f32 z = carried.mPose.mPos.z - (f32)(motion->mPos[2] - motion->mOrigin[2]);
        if (!(IsSmall(x, kNearEpsilon) && IsSmall(y, kNearEpsilon) &&
              IsSmall(z, kNearEpsilon))) {
            Carry(frontWheel.mBody, x, y, z);
            Carry(rearWheel.mBody, x, y, z);
        }
        SetPose(motion, &carried.mPose);
    }

    OptionalOf<Step> last;
    last.mHas = false;
    f32 timeLeft = time;
    OptionalOf<Pivot> pivot;
    if (!IsSmall(timeLeft, kEpsilon)) {
        s32 tries = 0;
        s32 moreSteps = 0;
        for (;;) {
            bool rolls = false;
            if (!vehicle.mBody->mNext.mIsGrounded)
                rolls = AreWheelsSpheres(&vehicle);
            GetPivot(world, &vehicle, &last, rolls, &pivot);
            alignas(8) u8 memory[sizeof(Step)];
            Step& step = *(Step*)memory;
            const bool moves = tries < kMaxTries - 1;  // the last try only turns it
            if (rolls)
                RollStep(&step, driver, world, &vehicle, &pivot, moves, timeLeft);
            else
                new (&step) Step(PlanStep(driver, world, &vehicle, &pivot, moves, &last, timeLeft));
            CastResult* parts = step.Hits()->mParts;
            CastResult* all = (CastResult*)&motion->mHits;
            AddHits(&parts[kChassis], all);
            AddHits(&parts[kFrontWheel], (CastResult*)&front->mNext.mHits);
            AddHits(&parts[kRearWheel], (CastResult*)&rear->mNext.mHits);
            AddHits(&parts[kFrontWheel], all);
            AddHits(&parts[kRearWheel], all);
            Reaction* reaction = step.GetReaction();
            bool hasHandled = step.Handled()->HasBodies();
            bool isDone = false;
            if (!step.mIsValid && !hasHandled) {
                if (!driver->mCanRetry || !CanRetry(world, &vehicle))
                    isDone = true;
                else
                    tries++;
            } else {
                timeLeft -= step.mTime;
                if (!reaction->mHasChanged && !hasHandled)
                    isDone = IsSameAsLast(&last, reaction, body->mHandle);
                if (!isDone)
                    tries = IsSmall(step.mTime, kEpsilon) ? tries + 1 : 0;
            }
            if (!isDone)
                KeepStep(&last, &step);
            DestroyStep(&step);
            if (isDone)
                break;
            if (IsSmall(timeLeft, kEpsilon))
                break;
            if (moreSteps >= kMaxMoreSteps)
                break;
            moreSteps++;
            if (tries >= kMaxTries)
                break;
        }
    }
    if (!IsSmall(timeLeft, kEpsilon))
        ScaleVelocity(body, kStuckDamping);
    if (motion->mIsGrounded == 1)
        ScaleVelocity(body, powf(motion->mFriction, gFrameRateMode == k30Fps ? 2.0f : 1.0f));
    FindGround(world, body);
    MarkHits(body);
    MarkHits(front);
    MarkHits(rear);
    mover->End(world, motion, time);
    start.Keep(body);
    if (!IsNear(motion->mLastVelocity, startVelocity, kNearEpsilon)) {
        motion->mLastVelocity = startVelocity;
        motion->mChanged |= MotionState::kLastVelocity;
    }
    frontStart.Keep(front);
    rearStart.Keep(rear);
    if (last.mHas)
        DestroyStep(&last.mValue);
}

}  // namespace phys
