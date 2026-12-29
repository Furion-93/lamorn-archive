#pragma once
// The particle effects. There are three kinds with a common start (ParticleSystem):
//   the plain one, a set of particles that move on their own        effect/ParticleStepC62D0.cpp
//   the swoosh, a trail through the points where its head was  effect/EmitterStepE0885C.cpp, EmitterRenderE0AC10.cpp
//   the electric one, bolts along curves                            render/EmitterSetup1D33F0.cpp
// The game names resources for them: GenericParticleResource, SwooshParticleResource and
// Electric2ParticleSystemResource, and the drawing techniques ParticleTechniqueSprite, -Model and -Swoosh. Which kind
// is which is concluded from what they do. CParticleDynamicRenderState is an original name (the array of them in
// Fn_71001D4820 is tagged with it). All other names are guesses.
#include "graph/FloatNode.h"
#include "math/MinMax.h"
#include "math/VectorMath.h"
#include "util/FastMath.h"
#include "util/VirtualSlots.h"

// Names a value: its type and a place in one of the tables of GraphContext, in floats
struct ValueRef {
    enum : u32 { kIndexMask = 0x7FF, kTypeShift = 21, kTypeMask = 0x1F, kTableShift = 26, kTableMask = 7 };
    enum : u32 { kIsSet = 1u << 30 };
    enum Types : u32 { kFloat = 1, kInt = 2, kVec3 = 3, kVec4 = 4, kColor = 5 };  // by their sizes
    enum Tables : u32 { kEffectValues = 0, kParticleValues = 2, kPointValues = 4 };

    bool IsSet() const { return (mBits & kIsSet) != 0; }
    u32 Index() const { return mBits & kIndexMask; }
    u32 Table() const { return (mBits >> kTableShift) & kTableMask; }
    u32 Type() const { return (mBits >> kTypeShift) & kTypeMask; }
    bool IsInFirstTable() const { return (mBits & (kTableMask << kTableShift)) == 0; }

    f32* In(f32* table) const { return table + Index(); }
    Vec3* Vec3In(f32* table) const { return (Vec3*)In(table); }
    f32 Of(const GraphContext& ctx) const { return ctx.mTables[Table()][Index()]; }

    u32 mBits;
};

// Works out values of a table anew for a frame. They stand one after the other in the lists below.
class ValueWriter {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Write(GraphContext* ctx, s32 frame, f32* values);  // 0x10

    u8 _08[0x10];
};
static_assert(sizeof(ValueWriter) == 0x18);

// the values of an effect, or of every one of its particles
struct ValueWriters {
    u8 _00[0x18];
    ValueWriter* mStartItems;  // 0x18, written once at the start
    ValueWriter* mItems;       // 0x20, in every frame
    s16 mStartCount;           // 0x28
    s16 mCount;                // 0x2A
    s32 mStride;               // 0x2C, the values of a particle, in floats
};

// How the particles of an effect that moves stand to it
enum FollowKind : u8 { kFollowsMovement = 2, kFollowsMovementUnlessSet = 4 };

// The description of an effect: what all kinds have
struct SystemDesc : VirtualSlots<3> {
    virtual f32 GetDepth();  // 0x18

    // whether the movement of the effect is added to its particles
    bool MovesParticles() const {
        return mFollowKind == kFollowsMovement || (mFollowKind == kFollowsMovementUnlessSet && !mUnkB4.IsSet());
    }

    static constexpr u32 kWholeFrames = 1;  // the particles do not use the time since the last whole frame
    u32 mStepMode;  // 0x08
    u8 _0C[4];
    ValueWriters* mWriters;          // 0x10
    ValueWriters* mParticleWriters;  // 0x18
    u8 _20[0x68 - 0x20];
    u8 mFollowKind;  // 0x68, FollowKind
    u8 _69[3];
    u32 mLayer;  // 0x6C, the lower two bits
    u8 _70[0xA8 - 0x70];
    ValueRef mTranslation;      // 0xA8
    ValueRef mRotation;         // 0xAC
    ValueRef mScale;            // 0xB0
    ValueRef mUnkB4;            // 0xB4, for kFollowsMovementUnlessSet
    ValueRef mEmitTranslation;  // 0xB8, where particles come from
    ValueRef mEmitRotation;     // 0xBC
};
static_assert(__builtin_offsetof(SystemDesc, mFollowKind) == 0x68);
static_assert(__builtin_offsetof(SystemDesc, mTranslation) == 0xA8);
static_assert(sizeof(SystemDesc) == 0xC0);

struct ParticleRenderState;

struct ParticleNode {
    u8 _00[0xA0];
    ParticleRenderState* mState;  // 0xA0, what is drawn
};

// {size, capacity, data}: the states of an effect
struct RenderStateList {
    ParticleRenderState** mItems;
    s16 mCount;
};

struct EffectHandler;

// Sees the plain particles after every step
class ParticleListener {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool WantsParticles();  // 0x10
    // the first of each kind of value and how far apart they are in bytes
    virtual void SetParticles(s32 count, s32 stride, const s32* endFrames, const Vec3* lastPositions,
                              const Vec3* positions, const Vec3* velocities, const f32* colors, const f32* sizes,
                              const f32* rotations);  // 0x18
};

struct ParticleListenerNode {
    u8 _00[8];
    ParticleListenerNode* mNext;  // 0x08
    ParticleListener* mListener;  // 0x10
};

struct ParticleSystem {
    enum StateFlags : u32 {
        kIsHit = 1 << 0,  // the hit test of a swoosh was true once
        kIsFinished = 1 << 2,
        kEmits = 1 << 3,
        kUnk4 = 1 << 4,
        kUnk5 = 1 << 5,
        kIsStarting = 1 << 12,
        kWritesParticleValues = 1 << 11,
        kUnk15 = 1 << 15,  // a swoosh gets no new points
    };

    void* const* mVtbl;  // 0x00
    u8 _08[0x18 - 8];
    SystemDesc* mBaseDesc;  // 0x18, the same as mDesc of the kinds?
    u8 _20[8];
    u32 mSeed;     // 0x28
    s32 mFrame;    // 0x2C
    f64 mTime;     // 0x30, in frames
    f32* mValues;  // 0x38, the first table of the ValueRefs
    u8 _40[8];
    EffectHost* mHost;  // 0x48
    u8 _50[8];
    GraphContext* mContext;      // 0x58, while a step runs
    ParticleSystem** mChildren;  // 0x60
    s32 mNumChildren;            // 0x68
    u8 _6C[0x90 - 0x6C];
    f32 mColor[4];      // 0x90, times that of the particles
    Vec3 mMovement;     // 0xA0, of the effect since the last step
    bool mHasMovement;  // 0xAC
    f32 mDepthOffset;   // 0xB0
    f32 mUnkB4;         // 0xB4
    f32 mUnkB8;         // 0xB8
    u8 _BC[4];
    s32 mFramesLeft;  // 0xC0, above 0: until it is ended
    s32 mStopFrame;   // 0xC4, -1: none
    u8 mLayer;        // 0xC8, the lower two bits; 0: that of the description
    u8 _C9[3];
    u32 mState;               // 0xCC, StateFlags
    EffectHandler* mHandler;  // 0xD0
    u8 _D8[0x100 - 0xD8];
    ParticleNode* mNode;  // 0x100
    u8 _108[0x150 - 0x108];
    ParticleListenerNode* mListeners;     // 0x150
    ParticleListenerNode* mListenersEnd;  // 0x158
    u8 _160[0x17A - 0x160];
    bool mIsChanged;  // 0x17A, since the last ParticleRenderState
    u8 _17B[0x190 - 0x17B];
    ParticleRenderState* mRenderState;      // 0x190
    ParticleRenderState* mLastRenderState;  // 0x198

    // The virtual functions that are used; the numbers are their places in the tables of the three kinds
    template <u32 Offset, class R, class... Args>
    [[gnu::always_inline]] R Call(Args... args) {
        return ((R(*)(ParticleSystem*, Args...))mVtbl[Offset / 8])(this, args...);
    }
    [[gnu::always_inline]] bool IsVisible() { return Call<0x38, bool>(); }
    [[gnu::always_inline]] s32 CountSystems() { return Call<0x60, s32>(); }
    [[gnu::always_inline]] bool IsEmitting() { return Call<0x40, bool>(); }
    [[gnu::always_inline]] bool HasParticles() { return Call<0x48, bool>(); }
    [[gnu::always_inline]] s32 GetEmitNumber() { return Call<0x68, s32>(); }
    [[gnu::always_inline]] bool IsFinished() { return Call<0xD8, bool>(); }
    [[gnu::always_inline]] void SetEmitting(u32 on) { Call<0x140, void>(on); }
    [[gnu::always_inline]] void End(u8 how) { Call<0x1B0, void>(how); }
    [[gnu::always_inline]] void SetIsNear(bool isNear) { Call<0x1C0, void>(isNear); }

    bool IsAnyChildVisible() __asm__("_ZN11OwnerDEA2407AnyTestEv");            // 0x7100DEA240
    s32 CountWithChildren() const __asm__("_ZNK11GroupDEA5D810CountNodesEv");  // 0x7100DEA5D8

    [[gnu::always_inline]] Vec3* GetVec3(ValueRef ref) { return ref.Vec3In(mValues); }
};
static_assert(__builtin_offsetof(ParticleSystem, mMovement) == 0xA0);
static_assert(__builtin_offsetof(ParticleSystem, mState) == 0xCC);
static_assert(__builtin_offsetof(ParticleSystem, mIsChanged) == 0x17A);
static_assert(sizeof(ParticleSystem) == 0x1A0);

// --- the plain particles ---

struct Particle {
    s32 mStartFrame;  // 0x00
    s32 mEndFrame;    // 0x04
    Vec3 mPos;        // 0x08
    Vec3 mLastPos;    // 0x14
    Vec3 mVelocity;   // 0x20, only handed on here
    f32 mSizeX;       // 0x2C
    f32 mSizeY;       // 0x30
    f32 mRotation;    // 0x34
    f32 mColor[4];    // 0x38
};
static_assert(sizeof(Particle) == 0x48);

struct ParticleMoveState {
    u8 _00[0x70];
    bool mEndsParticle;  // 0x70
};

// One step of the way particles move: returns the next one
struct ParticleMover {
    u8 _00[8];
    ParticleMover* (*mMove)(GraphContext* ctx, ParticleMover* self, ParticleMoveState* state,
                            Particle* particle);  // 0x08
};

// What happens where particles end
struct ParticleEndDesc {
    u8 _00[0x20];
    s32 mCountA;  // 0x20
    u8 _24[0x70 - 0x24];
    s32 mCountB;  // 0x70
    u8 _74[0x92 - 0x74];
    bool mHasC;  // 0x92
};

struct GeneratorDesc : SystemDesc {
    u8 _C0[0x308 - 0xC0];
    ParticleMover** mMovers;  // 0x308
    u8 _310[0x328 - 0x310];
    GraphNode* mSizeX;     // 0x328
    GraphNode* mRotation;  // 0x330
    GraphNode* mSizeY;     // 0x338, as mSizeX without it
    u8 _340[0x4E8 - 0x340];
    ParticleEndDesc* mEnd;  // 0x4E8
};
static_assert(__builtin_offsetof(GeneratorDesc, mMovers) == 0x308);
static_assert(__builtin_offsetof(GeneratorDesc, mEnd) == 0x4E8);

struct ParticleGenerator : ParticleSystem {
    enum GeneratorFlags : u16 {
        kUnk4 = 1 << 4,
        kHasEndedParticles = 1 << 6,  // some of mParticles may be past their end
    };

    GeneratorDesc* mDesc;  // 0x1A0
    Particle* mParticles;  // 0x1A8
    s32 mNumParticles;     // 0x1B0
    u8 _1B4[0x1D0 - 0x1B4];
    f32* mParticleValues;  // 0x1D0, ValueWriters::mStride for each
    u8 _1D8[0x1E8 - 0x1D8];
    GraphNode* mColorNode;  // 0x1E8
    u8 _1F0[0x238 - 0x1F0];
    ParticleMoveState* mMoveState;  // 0x238
    u8 _240[0x270 - 0x240];
    u16 mFlags;  // 0x270, GeneratorFlags
};
static_assert(__builtin_offsetof(ParticleGenerator, mParticles) == 0x1A8);
static_assert(__builtin_offsetof(ParticleGenerator, mMoveState) == 0x238);
static_assert(__builtin_offsetof(ParticleGenerator, mFlags) == 0x270);

struct PositionSpan {
    Vec3* mData;
    s64 mCount;
};

// The last particle takes the place of this one
void RemoveParticle(ParticleGenerator* self, Particle* particle, s32 index) __asm__("Fn_71000C8D00");
void ParticlesEndedAt(ParticleGenerator* self, GraphContext* ctx, const u8* kinds,
                      const PositionSpan* positions) __asm__("Fn_7100B8F990");

// Where particles ended in a step, at most kMax of them, when the description wants to know
struct EndedParticles {
    static constexpr s32 kMax = 0x100;
    enum Kinds : u8 { kKindA = 1 << 0, kKindB = 1 << 1, kKindC = 1 << 2 };

    [[gnu::always_inline]] void Add(const Vec3& pos) {
        if (mPositions && mCount < kMax)
            mPositions[mCount++] = pos;
    }

    Vec3* mPositions;  // on the stack, or null
    s32 mCount;
};

// --- the swoosh ---

struct SwooshPoint {
    bool mIsAlive;  // 0x00
    u8 _01[0xB];
    Vec3 mPos;  // 0x0C
    u8 _18[0x30 - 0x18];
    Quat mRotation;  // 0x30
    u8 _40[0x4C - 0x40];
    s32 mAge;  // 0x4C
    u8 _50[0x60 - 0x50];
    s32 mBirthFrame;  // 0x60
    Vec3 mVelocity;   // 0x64
};
static_assert(sizeof(SwooshPoint) == 0x70);

struct ValueRefList {
    s32 mCount;
    ValueRef mRefs[1];
};

class HitTest {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Test(GraphContext* ctx, s32 frame, bool* isHit);  // 0x10
};

struct SwooshDesc : SystemDesc {
    enum Flags : u32 {
        kLinkMask = 3 << 5,
        kLinksNeighbours = 1 << 5,
        kTextureStaysAtPoints = 1 << 9,
        kCountsPoints = 1 << 15,
        kEmitsByDistance = 1 << 16,  // points at equal distances instead of one per frame
    };

    u32 GetFlags() const { return mFlags | (u32)mFlagsHigh << 16; }

    ValueRef mSmooths;   // 0xC0
    ValueRef mLastHead;  // 0xC4
    u8 _C8[4];
    ValueRef mHeadMovement;  // 0xCC
    u8 _D0[8];
    GraphNode* mUnkD8;  // 0xD8, its value goes to Swoosh::mUnkB8
    u8 _E0[0x108 - 0xE0];
    GraphNode* mPointsPerUnit;  // 0x108, for kEmitsByDistance
    u8 _110[0x120 - 0x110];
    ValueRefList* mVectorRefs;  // 0x120, vectors of every point for drawing
    u8 _128[8];
    GraphNode* mLifeScale;  // 0x130
    u8 _138[8];
    ValueRef mSize;  // 0x140
    u8 _144[0x160 - 0x144];
    GraphNode* mVelocity;  // 0x160, of a point
    u8 _168[0x180 - 0x168];
    HitTest* mHitTest;        // 0x180
    ValueRef mTextureLength;  // 0x188, in points
    u8 _18C[4];
    void* mParamPrograms[3];  // 0x190, for GatherSwooshParams
    u8 _1A8[0x1B4 - 0x1A8];
    ValueRef mAlpha;         // 0x1B4
    ValueRef mTurnStrength;  // 0x1B8, how far the head turns towards where the effect is
    ValueRef mTurnHead;      // 0x1BC, for kEmitsByDistance: the last two places of the head
    ValueRef mTurnLastHead;  // 0x1C0
    ValueRef mDampYaw;       // 0x1C4, of turns above 30 degrees
    ValueRef mDampPitch;     // 0x1C8
    u8 _1CC[0x1D8 - 0x1CC];
    ValueRef mBoxMin;  // 0x1D8
    ValueRef mBoxMax;  // 0x1DC, and a fourth value
    u8 _1E0[8];
    s32 mMaxPoints;         // 0x1E8
    s32 mStartTicks;        // 0x1EC, that have passed when it appears, 60 a second
    GraphNode* mTimeScale;  // 0x1F0
    u8 _1F8[0x20C - 0x1F8];
    u16 mFlags;     // 0x20C, Flags
    u8 mFlagsHigh;  // 0x20E
};
static_assert(__builtin_offsetof(SwooshDesc, mSmooths) == 0xC0);
static_assert(__builtin_offsetof(SwooshDesc, mPointsPerUnit) == 0x108);
static_assert(__builtin_offsetof(SwooshDesc, mVelocity) == 0x160);
static_assert(__builtin_offsetof(SwooshDesc, mTurnStrength) == 0x1B8);
static_assert(__builtin_offsetof(SwooshDesc, mFlags) == 0x20C);

struct Swoosh : ParticleSystem {
    enum ModeFlags : u8 {
        kKeepsPoints = 1 << 0,  // however old they are
        kStepsPartFrames = 1 << 1,
        kIsReversed = 1 << 2,
        kStopsFarAway = 1 << 3,
        kIsNear = 1 << 4,
        kHasLooseHead = 1 << 5,  // the newest point still moves with the effect (kEmitsByDistance)
        kKeepsAges = 1 << 6,     // without kStepsPartFrames
    };

    SwooshDesc* mDesc;     // 0x1A0
    s32 mLife;             // 0x1A8, in frames
    s32 mHead;             // 0x1AC, the newest point
    SwooshPoint* mPoints;  // 0x1B0, a ring
    s32 mNumPoints;        // 0x1B8
    u8 _1BC[4];
    f32* mPointValues;  // 0x1C0, ValueWriters::mStride for each
    u8 _1C8[8];
    Vec3 mTurnTarget;     // 0x1D0, where the effect was at the last whole frame
    bool mHasTurnTarget;  // 0x1DC
    Vec3 mEmitPos;        // 0x1E0
    f32 mEmitSubFrame;    // 0x1EC
    s32 mNumAlive;        // 0x1F0
    s32 mLast;            // 0x1F4
    s32 mNumEmitted;      // 0x1F8
    s32 mCapacity;        // 0x1FC
    f32 mStopDistance;    // 0x200
    f32 mPointsDue;       // 0x204, the part of a point that is left over
    f32 mWaySincePoint;   // 0x208
    f32 mPointDistance;   // 0x20C
    u8 mMode;             // 0x210, ModeFlags
    u8 _211[0x238 - 0x211];
    RenderStateList mRenderStates;  // 0x238
};
static_assert(__builtin_offsetof(Swoosh, mDesc) == 0x1A0);
static_assert(__builtin_offsetof(Swoosh, mTurnTarget) == 0x1D0);
static_assert(__builtin_offsetof(Swoosh, mMode) == 0x210);
static_assert(__builtin_offsetof(Swoosh, mRenderStates) == 0x238);

// The next index in a ring of n, for a step that may lie outside of it
[[gnu::always_inline]] inline s32 WrapIndex(s32 i, s32 n) {
    while (i < 0)
        i += n;
    while (i >= n)
        i -= n;
    return i;
}

// --- helpers of all kinds ---

namespace particle {

// a scale that can be divided by
[[gnu::always_inline]] inline f32 AtLeastTiny(f32 x) { return Max(x, 0.0009765625f); }

[[gnu::always_inline]] inline void SetPercent(LifeProgress* age, f32 percent) {
    s32 whole = (s32)percent;
    age->mPercent = whole;
    age->mPercentRest = percent - (f32)whole;
}

// the age of the effect in the context
[[gnu::always_inline]] inline void SetAge(GraphContext* ctx, s32 frame, s32 life) {
    LifeProgress& age = ctx->mAge;
    age.mFrame = frame;
    age.mLife = life;
    age.mLifeF = (f32)life;
    f32 percent;
    if (life == LifeProgress::kEndless) {
        age.mShare = 0.0f;
        percent = 0.0f;  // cold
    } else {
        f32 length = life != 0 ? (f32)life : 1.0f;
        f32 share = Clamp01((ctx->mSubFrame + (f32)frame) * FastRecip(length));
        age.mShare = share;
        percent = share * 100.0f;
    }
    SetPercent(&age, percent);
}

// whether the points come at equal distances instead of one per frame
[[gnu::always_inline]] inline bool EmitsByDistance(const Swoosh* self) {
    return self->mDesc->GetFlags() & SwooshDesc::kEmitsByDistance;
}

// the movement of the effect in its own scale
[[gnu::always_inline]] inline Vec3 GetScaledMovement(ParticleSystem* self) {
    Vec3 v = self->mMovement;
    const Vec3& scale = *self->GetVec3(self->mBaseDesc->mScale);
    if (scale.x == 1.0f && scale.y == 1.0f && scale.z == 1.0f)
        return v;
    f32 rx = FastRecip(AtLeastTiny(scale.x));
    f32 ry = FastRecip(AtLeastTiny(scale.y));
    f32 rz = FastRecip(AtLeastTiny(scale.z));
    return {v.x * rx, v.y * ry, v.z * rz};
}

}  // namespace particle
