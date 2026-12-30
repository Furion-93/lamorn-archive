// build-flags: -fno-builtin-memcpy
// Whether a two-wheeled vehicle fits where it wants to be after `time` (TwoWheeler.h). First its wheels are placed
// (PlaceWheel): the one with the pivot, or else the one in the direction the vehicle moves, then the other one if the
// first fits. A wheel that would have to leave its place on the chassis is tried again without that. A wheel on higher
// floor lifts the chassis. The pose is refused when something is between the chassis and a wheel, or when the chassis
// touches more than what it stands on. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/Sweep3C7F78.py: REAL-EQUAL, 76 %/85 % covered, the rest
// cannot run; 19 of 24 mutants caught): layout and registers differ.
#include "math/MatrixMath.h"
#include "math/Near.h"
#include "math/VectorMath.h"
#include "physics/TwoWheeler.h"

namespace phys {

// whether something is between the chassis and the wheel
bool IsWheelCutOff(World* world, TwoWheeler* vehicle, Matrix* chassis, Wheel* wheel,
                   OptionalWheelPlace* place) __asm__("_Z10Init3CAED0P9Obj3CAED0PhS1_S1_S1_");  // 0x71003CAED0

// the wheel that is placed first
[[gnu::always_inline]] inline bool IsFrontFirst(Body* chassis, Wheel* front, bool isFrontActive, bool isRearActive,
                                                OptionalOf<Pivot>* pivot, const Vec3& wanted) {
    if (!isFrontActive)
        return false;
    if (!isRearActive)
        return true;
    if (pivot->mHas && pivot->mValue.mBody != chassis->mHandle)
        return pivot->mValue.mBody == front->mBody->mHandle;
    Vec3 now = chassis->mNext.LocalPos();
    f32 forward = AlongForward(chassis->mNext.mRot, wanted - now);
    return IsNear(0.0f, forward, kEpsilon) || forward >= 0.0f;
}

// the cast's result, the pose it starts from and its length, kept together
struct ChassisCast {
    CastResult result;
    u8 _BE0[4];
    Matrix pose;
    f32 distance;
};

// Whether the vehicle fits at cast.pose with its wheels where `front` and `rear` have them. Lifts the pose by what the
// wheels need. `isOnFloor` is only written where the chassis stands on the floor.
[[gnu::always_inline, gnu::nodebug]] inline bool ChassisFits(
    TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, ChassisCast& cast, OptionalWheelPlace& front,
    OptionalWheelPlace& rear, bool* isOnFloor, bool* isChassisTouching) {
    CastResult& result = cast.result;
    Matrix& pose = cast.pose;
    Body* chassis = vehicle->mBody;
    if (front.mHas && !front.mValue.mFits)
        return false;
    if (rear.mHas && !rear.mValue.mFits)
        return false;
    if (*isOnFloor) {
        f32 lift = Max(front.mHas ? front.mValue.mLift : 0.0f, rear.mHas ? rear.mValue.mLift : 0.0f);
        if (!IsSmall(lift, kEpsilon)) {
            f32 x = lift * pose.m[0][1];
            f32 y = lift * pose.m[1][1];
            f32 z = lift * pose.m[2][1];
            pose.m[0][3] = x + pose.m[0][3];
            pose.m[1][3] = y + pose.m[1][3];
            pose.m[2][3] = z + pose.m[2][3];
        }
    }
    if (front.mHas && IsWheelCutOff(world, vehicle, &pose, vehicle->mFront, &front))
        return false;
    if (rear.mHas && IsWheelCutOff(world, vehicle, &pose, vehicle->mRear, &rear))
        return false;
    cast.distance = 0.05f;
    Vec3 down = -UpOf(pose);
    u32 state = CastBody(world, &chassis->mIgnored, chassis, chassis->mNext.mShape, &pose,
                         chassis->mNext.mCollidesWith, &down, kCastSettings, &result, &cast.distance);
    if (state == kOverlaps) {
        u32 self = chassis->mHandle;
        for (ContactPair *it = result.mContacts.begin(), *end = result.mContacts.end(); it != end; ++it) {
            if (!IsSmall(it->Other(self)->mDepth, kEpsilon))
                return false;
        }
        state = kHits;  // it only just touches
    }
    *isChassisTouching = state == kHits;
    if (state == kHits && !*isOnFloor && chassis->mNow.mIsActive == 1) {
        u32 self = chassis->mHandle;
        for (ContactPair *it = result.mContacts.begin(), *end = result.mContacts.end(); it != end; ++it) {
            Contact* contact = it->Other(self);
            if (IsFloor(&chassis->mNext, contact) && !IsPassable(driver, world, contact)) {
                *isOnFloor = true;
                break;
            }
        }
    }
    return true;
}

[[gnu::always_inline]] inline Plan MakePlan(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle,
                                            OptionalOf<Pivot>* pivot, bool isForced, const NextPose& wanted) {
    ChassisCast cast;
    CastResult& result = cast.result;
    Matrix& pose = cast.pose;
    pose = ToMatrix(wanted.mPose.mRot, wanted.mPose.mPos);
    OptionalWheelPlace front;
    OptionalWheelPlace rear;

    Body* chassis = vehicle->mBody;
    Wheel* frontWheel = vehicle->mFront;
    Wheel* rearWheel = vehicle->mRear;
    bool isFrontActive = frontWheel->mBody->mNow.mIsActive == 1;
    bool isRearActive = rearWheel->mBody->mNow.mIsActive == 1;
    if (isFrontActive || isRearActive) {
        bool isFrontFirst = IsFrontFirst(chassis, frontWheel, isFrontActive, isRearActive, pivot, wanted.mPose.mPos);
        Wheel* first = isFrontFirst ? frontWheel : rearWheel;
        OptionalWheelPlace* firstPlace = isFrontFirst ? &front : &rear;
        bool staysThere = isForced || (pivot->mHas && pivot->mValue.mBody == first->mBody->mHandle);
        *firstPlace = PlaceWheel(driver, world, vehicle, first, &wanted.mPose, !staysThere, !staysThere, !staysThere);
        if (!staysThere && !firstPlace->mValue.mFits && isForced)
            *firstPlace = PlaceWheel(driver, world, vehicle, first, &wanted.mPose, 0, false, false);
        if (firstPlace->mValue.mFits) {
            Wheel* second = isFrontFirst ? rearWheel : frontWheel;
            OptionalWheelPlace* secondPlace = isFrontFirst ? &rear : &front;
            *secondPlace = PlaceWheel(driver, world, vehicle, second, &wanted.mPose, 1, true, true);
            if (!secondPlace->mValue.mFits)
                *secondPlace = PlaceWheel(driver, world, vehicle, second, &wanted.mPose, 0, false, false);
        }
    }

    bool isOnFloor;
    if (front.mHas && vehicle->mFront->mBody->mNow.mIsActive == 1 && front.mValue.mIsOnFloor)
        isOnFloor = true;
    else if (rear.mHas)
        isOnFloor = vehicle->mRear->mBody->mNow.mIsActive == 1 && rear.mValue.mIsOnFloor;
    else
        isOnFloor = false;
    bool isChassisTouching = false;
    bool fits = ChassisFits(driver, world, vehicle, cast, front, rear, &isOnFloor, &isChassisTouching);
    return Plan(pose, result, front, rear, isOnFloor, isChassisTouching, fits);
}

// 0x71003C7F78
PosedPlan TryPose(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, OptionalOf<Pivot>* pivot, bool moves,
                  bool isForced, f32 time) {
    NextPose pose = GetWantedPose(driver, world, vehicle, pivot, moves, time);
    Plan plan = MakePlan(driver, world, vehicle, pivot, isForced, pose);
    pose.mPose.mPos = PositionOf(plan.mPose.mValue);
    return PosedPlan(pose, plan);
}

}  // namespace phys
