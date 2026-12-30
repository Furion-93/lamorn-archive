#pragma once
// The bodies of the physics, what they are swept with and what a sweep gives back. The same records were found by
// several functions, each of which sees only some of the fields; this puts them together. All names are guesses.
#include "game/EntityHandle.h"
#include "math/Box.h"
#include "math/Types.h"
#include "types.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);

namespace phys {

static constexpr u32 kSlotMask = 0x7FF;  // the bits of a body's handle that are its place in the world

using ::Quat;
using Vec3 = AudioVec3;
struct Matrix {
    f32 m[3][4];  // rows; column 1 is up, column 2 forward, column 3 the position
};
// where a body is or would be
struct Pose {
    Vec3 mPos;  // 0x00
    Quat mRot;  // 0x0C
};

using ::Box;

// what a surface is made of; the type decides whether one can stand on it whatever its slope
struct Surface {
    u32 mType;    // 0x00, one of the three below or another
    u32 mUnk04;   // 0x04
    u32 mUnk08;   // 0x08
    u32 mLayers;  // 0x0C, bits
    u32 mUnk10;   // 0x10, bits
};
static_assert(sizeof(Surface) == 0x14);

extern const Surface kNoSurface __asm__("g_71013CB294");            // 0x71013CB294
extern const Surface gSurfaceWalkable __asm__("g_71019C343C");      // 0x71019C343C, at any slope
extern const Surface gSurfaceNotWalkableA __asm__("g_71019C3464");  // 0x71019C3464
extern const Surface gSurfaceNotWalkableB __asm__("g_71019C3450");  // 0x71019C3450

// one side of a contact
struct Contact {
    u32 mUnk00;       // 0x00, decals are only laid on contacts with 0 here
    s16 mFirstPoint;  // 0x04, in CastResult::mPoints
    s16 mLastPoint;   // 0x06
    Vec3 mNormal;     // 0x08
    f32 mDepth;       // 0x14
    u8 _18[4];
    Surface mSurface;     // 0x1C
    u32 mBody;            // 0x30, handle
    u32 mEntity;          // 0x34, handle
    Vec3 mFaceNormal;     // 0x38, of the triangle that was hit
    bool mHasFaceNormal;  // 0x44
    u8 _45[3];
};
static_assert(sizeof(Contact) == 0x48);

struct ContactPair {
    Contact mSides[2];

    // the side that is not `self`
    [[gnu::always_inline]] Contact* Other(u32 self) { return mSides[0].mBody != self ? &mSides[0] : &mSides[1]; }
};

// a hit is a range of contacts
struct Hit {
    s32 mFirst;
    s32 mLast;
};

// a vector that keeps its first N items inside
template <typename T, s32 N>
struct SmallVec {
    s32 mCount;        // 0x00
    bool mIsOnHeap;    // 0x04
    s32 mInlineCount;  // 0x08
    T mInline[N];      // 0x0C
    u32 _pad;
    u32 mHeapCount;
    u32 mHeapCapacity;
    T* mHeap;
    T* mData;

    [[gnu::always_inline]] T* begin() { return mData; }
    [[gnu::always_inline]] T* end() { return mData + mCount; }

    [[gnu::always_inline]] void Init() {
        mCount = 0;
        mIsOnHeap = false;
        mInlineCount = 0;
        mHeapCount = 0;
        mHeapCapacity = 0;
        mHeap = nullptr;
        mData = mInline;
    }
    // takes over the items of o, which is left empty
    [[gnu::always_inline]] void InitMove(SmallVec& o) {
        mCount = o.mCount;
        o.mCount = 0;
        bool isOnHeap = o.mIsOnHeap;
        o.mIsOnHeap = false;
        mIsOnHeap = isOnHeap;
        s32 inlineCount = o.mInlineCount;
        mInlineCount = inlineCount;
        if (inlineCount >= 1)
            memcpy(mInline, o.mInline, (u64)inlineCount * sizeof(T));
        u32 heapCount = o.mHeapCount;
        T* heap = o.mHeap;
        o.mInlineCount = 0;
        o.mHeap = nullptr;
        u32 heapCapacity = o.mHeapCapacity;
        o.mHeapCount = 0;
        o.mHeapCapacity = 0;
        mHeapCount = heapCount;
        mHeapCapacity = heapCapacity;
        mHeap = heap;
        mData = isOnHeap ? heap : mInline;
    }
    [[gnu::always_inline]] void Free() {
        if (mHeap)
            HeapFree(mHeap);
    }
    // forgets the items, keeps the memory
    [[gnu::always_inline]] void Clear() {
        mCount = 0;
        mInlineCount = 0;
        mHeapCount = 0;
    }
};

typedef SmallVec<Hit, 4> HitVec;
typedef SmallVec<ContactPair, 16> ContactVec;
typedef SmallVec<Vec3, 48> PointVec;

void Insert(HitVec* v, Hit* pos, Hit* first, Hit* last) __asm__("Fn_7100039430");  // 0x7100039430
void Insert(ContactVec* v, ContactPair* pos, ContactPair* first,
            ContactPair* last) __asm__("Fn_7100039660");                                // 0x7100039660
void Insert(PointVec* v, Vec3* pos, Vec3* first, Vec3* last) __asm__("Fn_7100039914");  // 0x7100039914

struct CastResult;
void MoveCastResult(CastResult* to, CastResult* from) __asm__("Fn_71003CB07C");  // 0x71003CB07C

// the fields of a CastResult without its construction
struct CastHits {
    HitVec mHits;          // 0x000
    ContactVec mContacts;  // 0x048
    PointVec mPoints;      // 0x970
    s32 mUnkBD8;           // 0xBD8, -1 at first

    [[gnu::always_inline]] void Init() {
        mHits.Init();
        mContacts.Init();
        mPoints.Init();
        mUnkBD8 = -1;
    }
    [[gnu::always_inline]] void InitMove(CastHits& o) {
        mHits.InitMove(o.mHits);
        mContacts.InitMove(o.mContacts);
        mPoints.InitMove(o.mPoints);
        mUnkBD8 = o.mUnkBD8;
    }
    [[gnu::always_inline]] void Free() {
        mPoints.Free();
        mContacts.Free();
        mHits.Free();
    }
    [[gnu::always_inline]] void Clear() {
        mHits.Clear();
        mContacts.Clear();
        mPoints.Clear();
    }
};
static_assert(sizeof(CastHits) == 0xBE0);
static_assert(__builtin_offsetof(CastHits, mContacts) == 0x48);
static_assert(__builtin_offsetof(CastHits, mPoints) == 0x970);
static_assert(__builtin_offsetof(CastHits, mUnkBD8) == 0xBD8);

// what a shape touches where it is, or on its way
struct CastResult : CastHits {
    [[gnu::always_inline]] CastResult() { Init(); }
    [[gnu::always_inline]] CastResult(const CastResult& o) {
        mHits.Init();
        Insert(&mHits, mHits.mInline, o.mHits.mData, o.mHits.mData + o.mHits.mCount);
        mContacts.Init();
        Insert(&mContacts, mContacts.mInline, o.mContacts.mData, o.mContacts.mData + o.mContacts.mCount);
        mPoints.Init();
        Insert(&mPoints, mPoints.mInline, o.mPoints.mData, o.mPoints.mData + o.mPoints.mCount);
        mUnkBD8 = o.mUnkBD8;
    }
    [[gnu::always_inline]] CastResult(CastResult&& o) { InitMove(o); }
    [[gnu::always_inline]] ~CastResult() { Free(); }
    [[gnu::always_inline]] CastResult& operator=(CastResult&& o) {
        MoveCastResult(this, &o);
        return *this;
    }
};
static_assert(sizeof(CastResult) == 0xBE0);

// adds one hit of `from`, with its contacts and points, to `to`
void AddHit(CastResult* from, Hit* hit, CastResult* to) __asm__("Fn_7100096780");  // 0x7100096780

[[gnu::always_inline]] inline void AddHits(CastResult* from, CastResult* to) {
    for (Hit* hit = from->mHits.begin(); hit != from->mHits.end(); ++hit)
        AddHit(from, hit, to);
}

struct Shape {
    enum Kind : s32 { kUnk4 = 4, kSphere = 5, kBox = 7, kCapsule = 8 };  // the capsule is a guess

    virtual void Unk00();
    virtual void Unk08();
    virtual Box GetBounds();  // +0x10
    virtual void Unk18();
    virtual Kind GetKind();  // +0x20

    u32 mBody;         // 0x08, handle
    u32 mEntity;       // 0x0C, handle
    Surface mSurface;  // 0x10
};
struct SphereShape : Shape {
    Vec3 mCenter;  // 0x24
    f32 mRadius;   // 0x30
};
struct BoxShape : Shape {
    Vec3 mMin;        // 0x24
    Vec3 mMax;        // 0x30
    f32 mEdgeRadius;  // 0x3C
    u32 mUnk40;
};
static_assert(__builtin_offsetof(SphereShape, mRadius) == 0x30);
static_assert(__builtin_offsetof(BoxShape, mEdgeRadius) == 0x3C);

// a capsule at its place in the world
struct PlacedCapsule {
    Vec3 mStart;  // 0x00
    Vec3 mAxis;   // 0x0C
    u8 _18[4];
    f32 mRadius;   // 0x1C
    u8 _20[0x40];  // written by the callee
};
PlacedCapsule PlaceCapsule(Shape* capsule, const Matrix* at) __asm__("Fn_7100099058");  // 0x7100099058

extern const Matrix kIdentity __asm__("g_71013C0168");    // 0x71013C0168
extern const Quat kNoRotation __asm__("g_71013CE3CC");    // 0x71013CE3CC
extern const u8 kCastSettings[] __asm__("g_71013CE3C4");  // 0x71013CE3C4

// a sphere that is made for one test, in the layout of SphereShape
struct TestSphere {
    const void* mVtable;  // 0x00
    u32 mBody;            // 0x08
    u32 mEntity;          // 0x0C
    u32 mSurface[3];      // 0x10, kNoSurface
    u32 mUnk1C;           // 0x1C
    u32 mUnk20;           // 0x20
    Vec3 mCenter;         // 0x24
    f32 mRadius;          // 0x30
    u32 mUnk34;           // 0x34
    bool mUnk38;          // 0x38

    [[gnu::always_inline]] inline void Init(u32 entity, const Vec3& center, f32 radius);
    Shape* AsShape() { return (Shape*)this; }
};
static_assert(__builtin_offsetof(TestSphere, mRadius) == 0x30);
extern const u8 gSphereShapeVtable[] __asm__("g_710179FBD0");  // 0x710179FBD0
[[gnu::always_inline]] inline void TestSphere::Init(u32 entity, const Vec3& center, f32 radius) {
    mVtable = gSphereShapeVtable;
    mBody = kNullHandle;
    mEntity = entity;
    mSurface[0] = kNoSurface.mType;
    mSurface[1] = kNoSurface.mType;
    mSurface[2] = kNoSurface.mType;
    mUnk1C = 0xFFFFFFFF;
    mUnk20 = 0xFFFFFFFF;
    mCenter = center;
    mRadius = radius;
    mUnk34 = 0;
    mUnk38 = false;
}

extern const Vec3 kUp __asm__("g_71013BFA88");       // 0x71013BFA88, (0, 1, 0)
extern const Vec3 kDown __asm__("g_71013BFA94");     // 0x71013BFA94, (0, -1, 0)
extern const Vec3 kForward __asm__("g_71013BFD50");  // 0x71013BFD50, (0, 0, 1)
// what is steeper than this is no floor, unless its surface says so: the cosine of 40 degrees
extern const f32 kMinFloorUp __asm__("g_71013BE978");  // 0x71013BE978

struct Body;
struct MotionState;

// the bodies of the world, found by handle
struct World {
    f32 mStepTime;   // 0x00
    f32 mFrameTime;  // 0x04
    u8 _08[8];
    Body* mBodies[0x800];  // 0x10

    // the body behind a handle, null when another one is in its place
    [[gnu::always_inline]] Body* Find(u32 handle);
};

// tells what the pose of a body becomes
struct BodyMover {
    // the new pose and what else the mover returns
    struct Result {
        Pose mPose;  // 0x00
        u8 _1C[0x18];
    };

    virtual void Unk00();
    virtual void Unk08();
    virtual void Begin(World* world, MotionState* motion, f32 dt);                    // +0x10
    virtual void End(World* world, MotionState* motion, f32 dt);                      // +0x18
    virtual Result GetNextPose(World* world, MotionState* motion, u32 mode, f32 dt);  // +0x20
};
static_assert(sizeof(BodyMover::Result) == 0x34);

struct ContactFilter {
    virtual void Unk00();
    virtual void Unk08();
    virtual bool Check(World* world, u32 unk, Pose* pose, u32* body, CastResult* result, CastResult* out);  // +0x10
};

// handles of the bodies a body goes through
struct IgnoreList {
    static constexpr s32 kMax = 0x80;

    s32 mCount;         // 0x000
    u32 mBodies[kMax];  // 0x004

    // the last one takes the place of the removed one
    [[gnu::always_inline]] void Remove(u32 body) {
        u32* end = mBodies + mCount;
        u32* it = mBodies;
        for (; it != end; it++)
            if (*it == body)
                break;
        if (it == end)
            return;
        if (it + 1 != end)
            *it = mBodies[mCount - 1];
        mCount--;
    }
};

// a list of bodies
struct BodyList {
    s32 mCount;
    u32 mBodies[0x81];
};

// where a body is and how it moves. World positions are kept in doubles; the simulation works with floats relative
// to mOrigin.
struct MotionState {
    // Bits of mChanged. Which part belongs to which bit is known from the function that carries over what has changed
    // to another state (0x7100038708).
    enum : u64 {
        kMass = 0x1,
        kPosition = 0x2,
        kRotation = 0x4,
        kLastPosition = 0x8,
        kLastRotation = 0x10,
        kLastVelocity = 0x20,
        kVelocity = 0x40,
        kSpin = 0x80,
        kForce = 0x100,
        kTorque = 0x200,
        kPush = 0x400,
        kTurn = 0x800,
        kVelocityA = 0x1000,
        kSpinA = 0x2000,
        kVelocityB = 0x4000,
        kSpinB = 0x8000,
        kFriction = 0x100000,
        kGround = 0x200000,
        kShape = 0x10000000,
        kUnk178 = 0x80000000,
        kCollidesWith = 0x100000000,
        kBodyGroups = 0x200000000,
        kHits = 0x1000000000,
    };

    s32 mIsActive;  // 0x000, 1: it takes part
    u8 _004[4];
    u64 mChanged;        // 0x008
    u32 mUnk010;         // 0x010, 2 when it found new ground
    f32 mMass;           // 0x014
    f64 mPos[3];         // 0x018
    Quat mRot;           // 0x030
    f64 mLastPos[3];     // 0x040, at the start of the step
    Quat mLastRot;       // 0x058
    Vec3 mLastVelocity;  // 0x068
    Vec3 mVelocity;      // 0x074
    Vec3 mSpin;          // 0x080, the axis it turns around, by the speed
    Vec3 mForce;         // 0x08C, the mass times an acceleration
    Vec3 mTorque;        // 0x098, the same for the spin, a guess
    Vec3 mPush;          // 0x0A4, the mass times a velocity, which is added for this step
    Vec3 mTurn;          // 0x0B0, a rotation around this axis by its length
    Vec3 mVelocityA;     // 0x0BC, two more parts of the velocity, only their sum counts
    Vec3 mSpinA;         // 0x0C8, the same for the spin, a guess
    Vec3 mVelocityB;     // 0x0D4
    Vec3 mSpinB;         // 0x0E0
    u8 _0EC[0x20];
    f32 mFriction;   // 0x10C, what is left of the velocity on the ground
    f64 mOrigin[3];  // 0x110
    u32 mGround;     // 0x128, handle of the body it stands on
    u8 _12C[0xC];
    bool mIsGround;      // 0x138, others can stand on it
    bool mUsesStepTime;  // 0x139
    u8 _13A[2];
    s32 mIsGrounded;   // 0x13C, 1: it stands on something
    Surface mSurface;  // 0x140
    u8 _154[4];
    // each of these is a shared pointer (util/SharedPtr.h), the owner stands behind it
    Shape* mShape;  // 0x158
    u8 _160[8];
    BodyMover* mMover;  // 0x168
    u8 _170[8];
    void* mUnk178;  // 0x178
    u8 _180[8];
    u64 mCollidesWith;  // 0x188, address of a SurfaceFilter (physics/Raycast.h)
    u8 _190[8];
    u64 mBodyGroups;  // 0x198, of the bodies it is tested against
    u8 _1A0[8];
    ContactFilter* mFilter;  // 0x1A8
    u8 _1B0[0x18];
    CastHits mHits;  // 0x1C8, what it touched in this step

    // These change one part and note it in mChanged, unless the difference is tiny.
    void SetSpin(const Vec3* spin) __asm__("_ZN9ObjA76A3811SetPositionEPK10Vec3A76A38");  // 0x7100A76A38
    void SetVelocity(const Vec3& velocity) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");  // 0x710053E3D4
    void SetVelocityB(const Vec3& velocity) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");  // 0x7100269C84
    void SetLastRotation(const Quat* rot) __asm__("fn_7100174A50");  // 0x7100174A50
    void SetFriction(f32 friction) __asm__("_Z14SetValueA4FB44P16DirtyValueA4FB44f");  // 0x7100A4FB44
    void SetForce(const Vec3& force) __asm__("_ZN9Obj7E62806SetPosERK11Vec3_7E6280");  // 0x71007E6280
    void SetTorque(const Vec3& torque) __asm__("_ZN16PositionedA76AA811SetPositionERK10Vec3A76AA8");  // 0x7100A76AA8
    void AddForce(const Vec3* force) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");  // 0x71007273B8
    void AddTorque(const Vec3* torque) __asm__("_ZN11Mover7E62109AddOffsetEPKf");  // 0x71007E6210
    void AddPush(const Vec3* push) __asm__("_ZN11Mover8903109AddOffsetEPKf");  // 0x7100890310
    void AddTurn(const Vec3* turn) __asm__("_Z10InitA29898P9ObjA29898Ph");  // 0x7100A29898
    void AddVelocityA(const Vec3* velocity) __asm__("_ZN11Mover5C0F549AddOffsetEPKf");  // 0x71005C0F54
    // clears the force, the push, the velocity A and what belongs to them for the spin
    void ClearForces() __asm__("_ZN11MotionState12ResetVectorsEv");  // 0x7100269DB0

    [[gnu::always_inline]] Vec3 LocalPos() const {
        return {(f32)(mPos[0] - mOrigin[0]), (f32)(mPos[1] - mOrigin[1]), (f32)(mPos[2] - mOrigin[2])};
    }
};
OFFSET_ASSERT(MotionState, mVelocity, 0x74);
OFFSET_ASSERT(MotionState, mPush, 0xA4);
OFFSET_ASSERT(MotionState, mSpinA, 0xC8);
OFFSET_ASSERT(MotionState, mVelocityB, 0xD4);
OFFSET_ASSERT(MotionState, mFriction, 0x10C);
OFFSET_ASSERT(MotionState, mOrigin, 0x110);
OFFSET_ASSERT(MotionState, mIsGrounded, 0x13C);
OFFSET_ASSERT(MotionState, mShape, 0x158);
OFFSET_ASSERT(MotionState, mUnk178, 0x178);
OFFSET_ASSERT(MotionState, mCollidesWith, 0x188);
OFFSET_ASSERT(MotionState, mHits, 0x1C8);
static_assert(sizeof(MotionState) == 0xDA8);

// a body: its state after the last step, which everybody else reads, and the one the simulation works on
struct Body {
    u32 mHandle;  // 0x0000
    u32 mEntity;  // 0x0004, handle
    u8 _0008[4];
    u32 mUnk000C;      // 0x000C, 2 and 3 are no ground
    MotionState mNow;  // 0x0010
    u8 _0DB8[0x20];
    MotionState mNext;    // 0x0DD8
    IgnoreList mIgnored;  // 0x1B80

    void Stop() __asm__("_ZN17MotionOwner269CF011ResetMotionEv");  // 0x7100269CF0
};
OFFSET_ASSERT(Body, mNow, 0x10);
OFFSET_ASSERT(Body, mNext, 0xDD8);
OFFSET_ASSERT(Body, mIgnored, 0x1B80);

[[gnu::always_inline, gnu::nodebug]] inline Body* World::Find(u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    Body* body = mBodies[handle & kSlotMask];
    if (!body || body->mHandle != handle)
        return nullptr;
    return body;
}

// where a body is after the last step
Matrix GetMatrix(const Body* body) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");  // 0x71001B7C1C
// where its mover will have it after the time t
BodyMover::Result PredictPose(Body* body, World* physics, f32 t)
    __asm__("_ZN11OwnerE060787ForwardEPv");  // 0x7100E06078
// puts it at a pose; unless keepsLast is set the pose at the start of the step becomes this one too
void SetPose(Body* body, const Vec3* pos, const Quat* rot, u32 keepsLast)
    __asm__("_Z13SetPose17487CP15PoseOwner17487CPK12Vec3f_17487CPK10Quat174A50j");  // 0x710017487C

enum CastState : u32 {
    kFree = 0,      // nothing in the way
    kOverlaps = 1,  // it touches something where it starts
    kHits = 2,      // it hits something on its way; *distance is how far it gets
};
// moves the shape from `from` along `dir`
CastState CastBody(World* world, IgnoreList* ignored, Body* body, Shape* shape, const Matrix* from, u64 collidesWith,
                   const Vec3* dir, const u8* settings, CastResult* result,
                   f32* distance) __asm__("Fn_710008A320");  // 0x710008A320

// the same for a shape that is no body; `ignored` is the handle of a body it goes through
CastState CastShape(World* world, Shape* shape, const Matrix* from, u64 collidesWith, u64 bodyGroups, u32 ignored,
                    const Vec3* dir, const f32* distance, CastResult* result) __asm__("Fn_7100091E70");  // 0x7100091E70
// what the shape touches where it is; false when nothing
bool FindOverlaps(World* world, IgnoreList* ignored, Body* body, Shape* shape, u64 collidesWith, const Matrix* at,
                  CastResult* result) __asm__("Fn_710022EAD0");  // 0x710022EAD0

// whether the contact is floor under a body in this state: by the type of the surface or by its slope
bool IsFloor(MotionState* motion, Contact* contact) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");  // 0x710028F0E0
// puts the body at a pose
void SetPose(MotionState* motion, const Pose* pose) __asm__("Fn_7100096A84");  // 0x7100096A84

// The products of a rotation's parts are written as sums (x * 2x, not 2 * x * x) because their rounding must stay.
[[gnu::always_inline]] inline Matrix ToMatrix(const Quat& q, const Vec3& pos) {
    f32 x2 = q.x + q.x, y2 = q.y + q.y, z2 = q.z + q.z;
    f32 wx = q.w * x2, xx = q.x * x2, yy = q.y * y2, xy = x2 * q.y, xz = x2 * q.z;
    f32 wy = q.w * y2, wz = q.w * z2, yz = y2 * q.z, zz = q.z * z2;
    Matrix m;
    m.m[0][0] = 1.0f - yy - zz;
    m.m[0][1] = xy - wz;
    m.m[0][2] = xz + wy;
    m.m[0][3] = pos.x;
    m.m[1][0] = xy + wz;
    m.m[1][1] = 1.0f - xx - zz;
    m.m[1][2] = yz - wx;
    m.m[1][3] = pos.y;
    m.m[2][0] = xz - wy;
    m.m[2][1] = wx + yz;
    m.m[2][2] = 1.0f - xx - yy;
    m.m[2][3] = pos.z;
    return m;
}

}  // namespace phys
