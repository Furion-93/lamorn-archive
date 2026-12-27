#pragma once
// A vehicle of a chassis (a box) and two wheels (spheres), one in front and one behind, and how it moves in one step.
// It is probably the bike, but nothing found so far proves that. All names are guesses.
//
//   MoveTwoWheeler (0x7101220ACC)   one frame, in up to five steps
//   PlanStep       (0x7101225DC0)   one step: as far as the vehicle can go, and what it runs into
//   TryPose        (0x71003C7F78)   whether chassis and wheels fit where they want to go
//   PlaceWheel     (0x71003C9F3C)   where one wheel ends up over or on the ground
//
// Copies and moves are written out as the original inlines them; the users build with -fno-builtin-memcpy.
#include "physics/Physics.h"

namespace phys {

typedef BodyMover::Result NextPose;

// a matrix that is copied with memcpy
struct MatrixCopy {
    Matrix mValue;
    [[gnu::always_inline]] MatrixCopy(const Matrix& m) { memcpy(&mValue, &m, sizeof(Matrix)); }
    [[gnu::always_inline]] MatrixCopy(const MatrixCopy& o) { memcpy(&mValue, &o.mValue, sizeof(Matrix)); }
    [[gnu::always_inline]] void operator=(const MatrixCopy& o) { memcpy(&mValue, &o.mValue, sizeof(Matrix)); }
};
struct NextPoseCopy {
    NextPose mValue;
    [[gnu::always_inline]] NextPoseCopy(const NextPose& pose) { memcpy(&mValue, &pose, sizeof(NextPose)); }
};

// the settings of a wheel
struct WheelSettings {
    u32 mBody;        // 0x00, handle
    f32 mMinHeight;   // 0x04, see Wheel
    f32 mMaxHeight;   // 0x08
    f32 mRaise;       // 0x0C
    u8 _10[0x20];     // a curve over the speed: how fast the wheel moves up and down
    f32 mCurveStart;  // 0x30
    f32 mCurveEnd;    // 0x34
    u8 _38[2];
    s8 mCurveMode;  // 0x3A, 1: clamped, 2: repeated
    u8 _3B[5];
};
static_assert(sizeof(WheelSettings) == 0x40);

// decides which bodies stop the vehicle
struct VehicleRules {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual bool IsPassable(Shape* shape, const Surface* surface, const Vec3* normal);  // +0x18
};

// moves the bodies of a vehicle; vtable 0x710180D628
struct TwoWheelerDriver {
    const void* mVtable;   // 0x00
    WheelSettings mFront;  // 0x08
    WheelSettings mRear;   // 0x48
    f32 mMinPitch;         // 0x88, radians
    f32 mMaxPitch;         // 0x8C
    VehicleRules* mRules;  // 0x90
    u8 _98[8];
    bool mCanRetry;  // 0xA0, tries a failed step again after RetryWithout
};
static_assert(__builtin_offsetof(TwoWheelerDriver, mRear) == 0x48);
static_assert(__builtin_offsetof(TwoWheelerDriver, mRules) == 0x90);
static_assert(__builtin_offsetof(TwoWheelerDriver, mCanRetry) == 0xA0);

// a wheel in this step. Heights are those of its lowest point along the up axis of the chassis.
struct Wheel {
    Body* mBody;     // 0x00
    Vec3 mAnchor;    // 0x08, the corner of the chassis it hangs on
    f32 mRadius;     // 0x14
    f32 mForward;    // 0x18, place along the forward axis of the chassis
    f32 mHeight;     // 0x1C, where it should be
    f32 mMinHeight;  // 0x20
    f32 mMaxHeight;  // 0x24, where the search for the ground starts
    f32 mRaise;      // 0x28, how far the vehicle can be lifted to fit
    f32 mMaxTravel;  // 0x2C, up and down in this step
};
static_assert(sizeof(Wheel) == 0x30);

struct TwoWheeler {
    Body* mBody;    // 0x00, the chassis
    Wheel* mFront;  // 0x08
    Wheel* mRear;   // 0x10
    f32 mRadius;    // 0x18, of the edges of the chassis
    f32 mSpeed;     // 0x1C
};

// a point that stays where it is while the vehicle turns, on the chassis or on a wheel
struct Pivot {
    u32 mBody;  // 0x00, handle
    Vec3 mPos;  // 0x04
};
struct OptionalPivot {
    Pivot mValue;
    bool mHas;  // 0x10
};

// where a wheel ends up
struct WheelPlace {
    MatrixCopy mPose;    // 0x000
    CastResult mResult;  // 0x030
    f32 mLift;           // 0xC10, how far the chassis must be lifted
    bool mIsOnFloor;     // 0xC14, also set when it does not fit
    bool mFits;          // 0xC15

    [[gnu::always_inline]] WheelPlace(const Matrix& pose, const CastResult& result, f32 lift, bool isOnFloor, bool fits)
        : mPose(pose), mResult(result), mLift(lift), mIsOnFloor(isOnFloor), mFits(fits) {}
    [[gnu::always_inline]] ~WheelPlace() {}
    [[gnu::always_inline]] WheelPlace(const WheelPlace& o)
        : mPose(o.mPose), mResult(o.mResult), mLift(o.mLift), mIsOnFloor(o.mIsOnFloor), mFits(o.mFits) {}
    [[gnu::always_inline]] WheelPlace(WheelPlace&& o)
        : mPose(o.mPose), mResult((CastResult&&)o.mResult), mLift(o.mLift), mIsOnFloor(o.mIsOnFloor), mFits(o.mFits) {}
    [[gnu::always_inline]] WheelPlace& operator=(WheelPlace&& o) {
        mPose = o.mPose;
        mResult = (CastResult&&)o.mResult;
        mLift = o.mLift;
        mIsOnFloor = o.mIsOnFloor;
        mFits = o.mFits;
        return *this;
    }
};
static_assert(sizeof(WheelPlace) == 0xC18);
static_assert(__builtin_offsetof(WheelPlace, mFits) == 0xC15);

struct OptionalWheelPlace {
    union {
        WheelPlace mValue;
    };
    bool mHas;  // 0xC18

    [[gnu::always_inline]] OptionalWheelPlace() : mHas(false) {}
    [[gnu::always_inline]] OptionalWheelPlace(const OptionalWheelPlace& o) : mHas(o.mHas) {
        if (o.mHas)
            new (&mValue) WheelPlace(o.mValue);
    }
    [[gnu::always_inline]] ~OptionalWheelPlace() {
        if (mHas)
            mValue.~WheelPlace();
    }
    [[gnu::always_inline]] void operator=(WheelPlace&& place) {
        if (mHas) {
            mValue = (WheelPlace&&)place;
        } else {
            new (&mValue) WheelPlace((WheelPlace&&)place);
            mHas = true;
        }
    }
};
static_assert(sizeof(OptionalWheelPlace) == 0xC20);

// where the whole vehicle ends up
struct Plan {
    MatrixCopy mPose;           // 0x0000, of the chassis
    CastResult mResult;         // 0x0030, what is right under the chassis
    OptionalWheelPlace mFront;  // 0x0C10
    OptionalWheelPlace mRear;   // 0x1830
    bool mIsOnFloor;            // 0x2450, a wheel or the chassis
    bool mIsChassisTouching;    // 0x2451
    bool mFits;                 // 0x2452

    [[gnu::always_inline]] ~Plan() {}
    [[gnu::always_inline]] Plan(const Matrix& pose, const CastResult& result, const OptionalWheelPlace& front,
                                const OptionalWheelPlace& rear, bool isOnFloor, bool isChassisTouching, bool fits)
        : mPose(pose),
          mResult(result),
          mFront(front),
          mRear(rear),
          mIsOnFloor(isOnFloor),
          mIsChassisTouching(isChassisTouching),
          mFits(fits) {}
    [[gnu::always_inline]] Plan(const Plan& o)
        : mPose(o.mPose),
          mResult(o.mResult),
          mFront(o.mFront),
          mRear(o.mRear),
          mIsOnFloor(o.mIsOnFloor),
          mIsChassisTouching(o.mIsChassisTouching),
          mFits(o.mFits) {}
};
static_assert(sizeof(Plan) == 0x2458);
static_assert(__builtin_offsetof(Plan, mFits) == 0x2452);

struct PosedPlan {
    NextPoseCopy mPose;  // 0x00
    Plan mPlan;          // 0x38

    [[gnu::always_inline]] PosedPlan(const NextPose& pose, const Plan& plan) : mPose(pose), mPlan(plan) {}
    [[gnu::always_inline]] ~PosedPlan() {}
};
static_assert(sizeof(PosedPlan) == 0x2490);

enum Part { kChassis, kFrontWheel, kRearWheel, kPartCount };

// what each part of the vehicle ran into
struct VehicleHits {
    CastResult mParts[kPartCount];

    [[gnu::always_inline]] VehicleHits() {}
    VehicleHits(const VehicleHits& o) __asm__("Fn_7100217510");  // 0x7100217510
    [[gnu::always_inline]] ~VehicleHits() {}
};
static_assert(sizeof(VehicleHits) == 0x23A0);

// the hits that changed how the vehicle moves
struct Reaction : VehicleHits {
    OptionalPivot mPivot;  // 0x23A0, the next step turns around it
    bool mHasChanged;      // 0x23B4, the motion of the chassis is another one

    [[gnu::always_inline]] Reaction() : mHasChanged(false) { mPivot.mHas = false; }
    [[gnu::always_inline]] Reaction(const VehicleHits& hits, const Pivot& pivot, bool hasPivot, bool hasChanged)
        : VehicleHits(hits) {
        mPivot.mHas = hasPivot;
        if (hasPivot)
            mPivot.mValue = pivot;
        mHasChanged = hasChanged;
    }
    [[gnu::always_inline]] ~Reaction() {}
};
static_assert(__builtin_offsetof(Reaction, mPivot.mHas) == 0x23B0);
static_assert(__builtin_offsetof(Reaction, mHasChanged) == 0x23B4);

// bodies in the way that VehicleRules dealt with, and the hits on them; nothing there without mHas
struct HandledBodies {
    BodyList mList;                            // 0x0000
    alignas(8) u8 mHits[sizeof(VehicleHits)];  // 0x0208
    bool mHas;                                 // 0x25A8

    [[gnu::always_inline]] HandledBodies() : mHas(false) {}
    [[gnu::always_inline]] ~HandledBodies();
    [[gnu::always_inline]] CastResult* Hits(Part part) { return &((VehicleHits*)mHits)->mParts[part]; }
    [[gnu::always_inline]] bool HasBodies() const { return mHas && mList.mCount; }
};
static_assert(__builtin_offsetof(HandledBodies, mHits) == 0x208);
static_assert(__builtin_offsetof(HandledBodies, mHas) == 0x25A8);
void FreeHandledBodies(HandledBodies* handled) __asm__("_ZN16BufferSet1229A6411FreeBuffersEv");  // 0x7101229A64
[[gnu::always_inline]] inline HandledBodies::~HandledBodies() { FreeHandledBodies(this); }

// One step. It is built, moved and destroyed by functions of the original, so its parts are raw memory here.
struct Step {
    f32 mTime;                                      // 0x0000, how much of the time it took
    alignas(8) u8 mHits[sizeof(VehicleHits)];       // 0x0008
    NextPose mPose;                                 // 0x23A8
    alignas(8) u8 mPlan[sizeof(Plan)];              // 0x23E0
    alignas(8) u8 mHandled[sizeof(HandledBodies)];  // 0x4838
    alignas(8) u8 mReaction[sizeof(Reaction)];      // 0x6DE8
    bool mIsValid;                                  // 0x91A0

    [[gnu::always_inline]] VehicleHits* Hits() { return (VehicleHits*)mHits; }
    [[gnu::always_inline]] Plan* GetPlan() { return (Plan*)mPlan; }
    [[gnu::always_inline]] HandledBodies* Handled() { return (HandledBodies*)mHandled; }
    [[gnu::always_inline]] Reaction* GetReaction() { return (Reaction*)mReaction; }
};
static_assert(__builtin_offsetof(Step, mPose) == 0x23A8);
static_assert(__builtin_offsetof(Step, mPlan) == 0x23E0);
static_assert(__builtin_offsetof(Step, mHandled) == 0x4838);
static_assert(__builtin_offsetof(Step, mReaction) == 0x6DE8);
static_assert(__builtin_offsetof(Step, mIsValid) == 0x91A0);
static_assert(sizeof(Step) == 0x91A8);

struct OptionalStep {
    Step mValue;
    bool mHas;  // 0x91A8
};

// where the chassis wants to be after `time`; it only turns when !moves
NextPose GetWantedPose(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, OptionalPivot* pivot, bool moves,
                       f32 time) __asm__("_Z10Init3CA6F8P9Obj3CA6F8mPhS1_j");  // 0x71003CA6F8
WheelPlace PlaceWheel(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, Wheel* wheel, const Pose* chassis,
                      u32 mode, bool fromMaxHeight, bool canLift) __asm__("fn_71003C9F3C");  // 0x71003C9F3C
PosedPlan TryPose(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, OptionalPivot* pivot, bool moves,
                  bool isForced, f32 time) __asm__("fn_71003C7F78");  // 0x71003C7F78
// `last` is the step before this one
Step PlanStep(TwoWheelerDriver* driver, World* world, TwoWheeler* vehicle, OptionalPivot* pivot, bool moves,
              OptionalStep* last, f32 time) __asm__("fn_7101225DC0");                              // 0x7101225DC0
void MoveTwoWheeler(TwoWheelerDriver* driver, World* world, Body* body) __asm__("fn_7101220ACC");  // 0x7101220ACC

// puts the three bodies where the plan says
void ApplyPlan(TwoWheeler* vehicle, NextPose* pose,
               Plan* plan) __asm__("_Z10Init25E138P9Obj25E138mPh");                       // 0x710025E138
void AssignPlan(Plan* to, const Plan* from) __asm__("_Z11Init1229918P10Obj1229918Ph");    // 0x7101229918
void MoveHandledBodies(HandledBodies* to, HandledBodies* from) __asm__("Fn_7100495EB0");  // 0x7100495EB0
// the vehicle no longer goes through the handled bodies
void StopIgnoring(TwoWheeler* vehicle,
                  HandledBodies* handled) __asm__("_Z11Init1229D3CP10Obj1229D3CPh");  // 0x7101229D3C
// changes the motion of the chassis by the hits of one of its parts; false when they do not matter
bool ReactToHits(World* world, Body* chassis, Body* part, const MatrixCopy* pose, CastResult* a, CastResult* b,
                 CastResult* hits, bool flag, Vec3* push) __asm__("Fn_710072F8EC");  // 0x710072F8EC
Step* BuildStep(void* out, VehicleHits* hits, NextPose* pose, Plan* plan, HandledBodies* handled, Reaction* reaction,
                bool isValid, f32 time) __asm__("Fn_71002171FC");  // 0x71002171FC

// whether one of the contacts is floor for the body
bool IsOnFloor(Body* body, CastResult* result) __asm__("Fn_7100296810");  // 0x7100296810

extern const f32 kSmall __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5
extern const f32 kNear __asm__("g_71013BEE0C");   // 0x71013BEE0C, 1e-4
static constexpr f32 kFloatEpsilon = 1.1920929e-07f;

[[gnu::always_inline]] inline bool IsSmall(f32 x) { return __builtin_fabsf(x) < kSmall; }
[[gnu::always_inline]] inline bool IsNear(const Vec3& a, const Vec3& b, f32 epsilon) {
    return __builtin_fabsf(a.x - b.x) < epsilon && __builtin_fabsf(a.y - b.y) < epsilon &&
           __builtin_fabsf(a.z - b.z) < epsilon;
}
[[gnu::always_inline]] inline f32 Max(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
[[gnu::always_inline]] inline f32 Min(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }
[[gnu::always_inline]] inline f32 Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
[[gnu::always_inline]] inline Vec3 UpOf(const Matrix& m) { return {m.m[0][1], m.m[1][1], m.m[2][1]}; }
[[gnu::always_inline]] inline Vec3 DownOf(const Matrix& m) { return {-m.m[0][1], -m.m[1][1], -m.m[2][1]}; }
// how far d goes along the forward axis of q
[[gnu::always_inline]] inline f32 AlongForward(const Quat& q, const Vec3& d) {
    f32 x2 = q.x + q.x, y2 = q.y + q.y;
    f32 xx = q.x * x2, yy = q.y * y2, xz = x2 * q.z, wy = q.w * y2, yz = y2 * q.z, wx = q.w * x2;
    return (xz + wy) * d.x + (yz - wx) * d.y + (1.0f - xx - yy) * d.z;
}

// whether the rules let the vehicle through the body it touches
[[gnu::always_inline]] inline bool IsPassable(TwoWheelerDriver* driver, World* world, Contact* contact) {
    VehicleRules* rules = driver->mRules;
    if (rules && contact->mBody != kNoHandle) {
        Body* other = world->mBodies[contact->mBody & kSlotMask];
        if (other && other->mHandle == contact->mBody && other->mNow.mShape &&
            rules->IsPassable(other->mNow.mShape, &contact->mSurface, &contact->mNormal))
            return true;
    }
    return false;
}

}  // namespace phys
