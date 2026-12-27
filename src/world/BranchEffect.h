#pragma once
// An effect that draws branching lines, such as lightning: a path of points from a start to an end that is bent and
// jittered, and branches that grow off it, level by level. What it is used for is not known for certain. The parts:
//   GrowBranches (GrowBranches31D24C.cpp)  the branches of one level, and theirs
//   FillBranch (FillBranch3191CC.cpp)      the points of one branch
//   FillPath (FillPath319B90.cpp)          its course: a line, a Bezier curve or a spline
//   SpreadBranch (SpreadBranch31AF2C.cpp)  moves the points away from that course
// All names are guesses.
#include "math/Vectors.h"

struct FloatSpan {
    f32* mData;
    s64 mCount;
};

struct PointArray {
    s32 mCount;        // 0x00
    s32 mCap;          // 0x04
    AudioVec3* mData;  // 0x08
};

// the branches that grow off those of the level before
struct BranchLevel {
    s32 mCount;         // 0x00
    s32 mCap;           // 0x04
    PointArray* mData;  // 0x08
};
struct BranchLevels {
    s32 mCount;          // 0x00
    s32 mCap;            // 0x04
    BranchLevel* mData;  // 0x08
};

struct EffectContext;

// a value that may change with time or be random
struct EffectProperty {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void GetInt(EffectContext* ctx, u32 id, s32* out);    // +0x20
    virtual void GetFloat(EffectContext* ctx, u32 id, f32* out);  // +0x28
};

// names a value: the bank in bits 26..28, the index in bits 0..10
struct ValueId {
    u32 mBits;

    bool IsSet() const { return mBits & (1u << 30); }
    u32 Bank() const { return (mBits >> 26) & 7; }
    u32 Index() const { return mBits & 0x7FF; }
};

// where the placement of an effect is among its values
struct PlacementIds {
    u8 _00[0xA8];
    ValueId mPos;    // 0xA8
    ValueId mRot;    // 0xAC
    ValueId mScale;  // 0xB0
    u8 _B4[4];
    ValueId mOwnerPos;  // 0xB8
    ValueId mOwnerRot;  // 0xBC
};

struct FrameSource {
    void* mArg;  // 0x00
    u8 _08[0x50];
    s32 (*mGetIndex)(void* arg);  // 0x58
};
struct FrameSettings {
    u8 _00[0x20];
    FrameSource* mSource;  // 0x20
};

struct EffectContext {
    u8 _00[8];
    EffectContext* mOuter;  // 0x08
    u8 _10[8];
    const void* mBanks[8];  // 0x18, bank 0: PlacementIds, 1: FrameSettings, the others: numbers
    u8 _58[0x7C - 0x58];
    u32 mId;  // 0x7C

    const PlacementIds* GetPlacementIds() const { return (const PlacementIds*)mBanks[0]; }
    const FrameSettings* GetFrameSettings() const { return (const FrameSettings*)mBanks[1]; }
    const f32* GetPlacement() const { return (const f32*)mBanks[4]; }
    const f32* GetValue(ValueId id) const { return (const f32*)mBanks[id.Bank()] + id.Index(); }
};

// something that changes how far the points are away from the course, such as a wave
struct BranchModifier {
    void* mVtable;

    void AddWeights(EffectContext* ctx, u32 id, FloatSpan* weights, f32* own) {
        using Fn = void (*)(BranchModifier*, EffectContext*, u32, FloatSpan*, f32*);
        (*(Fn*)((u8*)mVtable + 0x178))(this, ctx, id, weights, own);
    }
    // whether it has a number of its own for each point
    bool UsesOwn() { return (*(bool (**)(BranchModifier*))((u8*)mVtable + 0x180))(this); }
};

struct BranchParams {
    u8 _000[0x68];
    u8 mSpace;  // 0x068, 2: the points are in the space of the frame
    u8 _069[0x188 - 0x69];
    ValueId mMaxLength;  // 0x188
    u8 _18C[0x1A0 - 0x18C];
    EffectProperty* mFirstBranch;    // 0x1A0, the point where the first branch starts
    EffectProperty* mStepFactor;     // 0x1A8, the way to the next branch
    EffectProperty* mBranchLength;   // 0x1B0
    EffectProperty* mLengthFactor;   // 0x1B8, for each further branch
    EffectProperty* mBranchAngle;    // 0x1C0, degrees
    EffectProperty* mFlatness;       // 0x1C8, 1: the points go to the same side always, 0: up to 90 degrees off
    EffectProperty* mUnevenness;     // 0x1D0, of the distance between the points
    s32 mControlCount;               // 0x1D8
    const ValueId* mControlPoints;   // 0x1E0, each: x, y, place between start and end
    s32 mModifierCount;              // 0x1E8
    BranchModifier** mModifiers;     // 0x1F0
    u8 _1F8[0x280 - 0x1F8];
    u8 mFacesFrame;     // 0x280, 1: the side is chosen for each point as seen from the frame
    bool mIsAcrossBend;  // 0x281, the side is at a right angle to the plane in which the path bends
    u8 _282[0x292 - 0x282];
    bool mHasNoJitter;  // 0x292
};
OFFSET_ASSERT(BranchParams, mMaxLength, 0x188);
OFFSET_ASSERT(BranchParams, mControlCount, 0x1D8);
OFFSET_ASSERT(BranchParams, mFacesFrame, 0x280);

struct BranchEffect {
    u8 _000[0x18];
    const PlacementIds* mPlacementIds;  // 0x018
    u8 _020[8];
    u32 mSeed;  // 0x028
    u32 mId;    // 0x02C
    u8 _030[8];
    const f32* mPlacement;  // 0x038, the numbers for mPlacementIds
    u8 _040[0x1A0 - 0x40];
    BranchParams* mParams;  // 0x1A0
    u8 _1A8[0x1BC - 0x1A8];
    s32 mPointCount;  // 0x1BC, of a path
    u8 _1C0[0x528 - 0x1C0];
    s32 mWeightCount;  // 0x528
    s32 mWeightCap;    // 0x52C
    f32* mWeights;     // 0x530, how far each point is away from the course
    u8 _538[8];
    AudioVec3* mOffsets;   // 0x540
    BranchLevels mLevels;  // 0x548

    const f32* GetPlacement(ValueId id) const { return mPlacement + id.Index(); }
};
OFFSET_ASSERT(BranchEffect, mParams, 0x1A0);
OFFSET_ASSERT(BranchEffect, mWeights, 0x530);
OFFSET_ASSERT(BranchEffect, mLevels, 0x548);

struct OptionalQuat {
    vec::Quat mValue;
    bool mHas;  // 0x10
};
// the angle that SpreadBranch has chosen, so that several paths can share it
struct OptionalAngle {
    f32 mDegrees;
    bool mHas;  // 0x04
};

static inline u32 NextRandom(u32* seed) {
    u32 r = *seed * 0x41C64E6D + 0x3039;
    *seed = r;
    return r;
}
static inline f32 RandomRange(u32* seed, f32 lo, f32 hi) {
    return (f32)(NextRandom(seed) & 0xFFFFFFF) * 3.7252903e-09f * (hi - lo) + lo;
}

// `bend0` and `bend1` are the tangents at the ends, 0 for a straight line
void FillPath(BranchEffect* self, EffectContext* ctx, const AudioVec3* from, const AudioVec3* to,
              const AudioVec3* bend0, const AudioVec3* bend1, FloatSpan* jitter, PointArray* out, OptionalQuat* rot)
    __asm__("_Z14FillPath319B90P10Self319B90P11Props319B90PK9AudioVec3S5_S5_S5_P12Jitter319B90P12Points319B90"
            "P13OptQuat319B90");  // 0x7100319B90
// With `width` the points are up to that far away, else as the modifiers say. The two arrays for random numbers may be
// null.
void FillBranch(BranchEffect* self, EffectContext* ctx, const AudioVec3* from, const AudioVec3* to,
                const AudioVec3* bend0, const AudioVec3* bend1, PointArray* out, f32* alongJitter, f32* sideJitter,
                f32* modifierValues, OptionalAngle* angle, f32 width) __asm__("fn_71003191CC");  // 0x71003191CC
void SpreadBranch(BranchEffect* self, EffectContext* ctx, PointArray* out, FloatSpan* weights, FloatSpan* jitter,
                  OptionalAngle* angle) __asm__("fn_710031AF2C");  // 0x710031AF2C
void GrowBranches(BranchEffect* self, EffectContext* ctx, f32 width, f32 widthFactor, s32 maxDepth, s32 depth,
                  PointArray* path, f32 scale) __asm__("fn_710031D24C");  // 0x710031D24C
