#pragma once
// The electric effect (effect/ParticleSystem.h): bolts along curves, with child effects at their ends and points.
// Names are guesses.
#include "effect/ParticleRenderState.h"
#include "util/DoubledCapacity.h"

struct BoltPoint {
    struct Place {
        Quat mRotation;  // 0x00
        Vec3 mPos;       // 0x10
    };

    Place mPlace;    // 0x00
    f32 mSize;       // 0x1C, a guess
    f32 mColor[4];   // 0x20
    f32 mUnk30[2];   // 0x30, 0.5 at first
    u32 mUnk38[2];   // 0x38
    u32 mUnk40;      // 0x40, 0xFF at first
};
static_assert(sizeof(BoltPoint) == 0x44);

struct BoltPoints {
    s32 mCount;
    s32 mCapacity;
    BoltPoint* mData;
};

struct BoltBranch {
    void Destroy() __asm__("_ZN15FreeRecordArray7DestroyEv");  // 0x71001D5180

    s32 mCount;
    s32 mCapacity;
    u8 (*mData)[0x10];  // for each point
};
struct BoltBranches {
    s32 mCount;
    s32 mCapacity;
    BoltBranch* mData;
};

struct Bolt {
    BoltPoints mPoints;      // 0x00
    BoltBranches mBranches;  // 0x10
    u8 _20[0x38 - 0x20];
    f32 mColor[4];  // 0x38
    u8 _48[0xCF - 0x48];
    u8 mUnkCF;  // 0xCF, handed on with ElectricDesc::mUnk29A
};

struct BoltSlot {
    u64 _00;
    Bolt* mBolt;  // 0x08
};

struct ActiveBolt {
    u32 mIndex;  // 0x00, in ElectricSystem::mBolts
    u8 _04[0x20 - 4];
};
static_assert(sizeof(ActiveBolt) == 0x20);

struct ChildEffect {
    u64 _00;
    ParticleSystem* mSystem;  // 0x08
};

struct ChildEffectList {
    s32 mCount;  // not read here, ElectricSystem::mNumChildEffects is
    s32 mCapacity;
    ChildEffect* mData;
};

struct ElectricDesc : SystemDesc {
    u8 _C0[0xF0 - 0xC0];
    ParticleMaterial* mMaterial;  // 0xF0
    u8 _F8[0x160 - 0xF8];
    ValueRef mUnk160;  // 0x160
    ValueRef mUnk164;  // 0x164, a length?
    u8 _168[0x1F8 - 0x168];
    ValueRef mAlpha;  // 0x1F8
    u8 _1FC[0x260 - 0x1FC];
    void* mParamInit;                         // 0x260
    ParamRowProgram* mParamRows;              // 0x268
    const ParamRecordProgram* mParamRecords;  // 0x270
    u8 _278[0x29A - 0x278];
    bool mUnk29A;  // 0x29A
    u8 _29B[5];
    ValueWriters* mPointWriters;  // 0x2A0
};
static_assert(__builtin_offsetof(ElectricDesc, mMaterial) == 0xF0);
static_assert(__builtin_offsetof(ElectricDesc, mParamInit) == 0x260);
static_assert(__builtin_offsetof(ElectricDesc, mPointWriters) == 0x2A0);

struct ElectricSystem : ParticleSystem {
    static constexpr s32 kNumChildLists = 4;
    enum ElectricFlags : u16 {
        kHasEnd = 1 << 0,         // it is over at mLife
        kHasChildList0 = 1 << 1,  // and the next three bits for the other lists
        kUnk6 = 1 << 6,
        kIgnoresEmptyChildren = 1 << 7,  // the end does not wait for child effects without particles
    };

    ElectricDesc* mDesc;                          // 0x1A0
    s32 mLife;                                    // 0x1A8, in frames
    u8 _1AC[0x1BC - 0x1AC];
    s32 mNumBoltPoints;                           // 0x1BC, of each bolt
    s32 mUnk1C0;                                  // 0x1C0, handed on to ElectricRenderData
    s32 mNumChildEffects;                         // 0x1C4, in each list: one for each bolt
    u8 _1C8[0x1D8 - 0x1C8];
    void* mHasOffset;                             // 0x1D8
    NodeOffset mOffset;                           // 0x1E0
    u8 _1F8[0x4A0 - 0x1F8];
    BoltSlot* mBolts;                             // 0x4A0
    s32 mNumActiveBolts;                          // 0x4A8
    ActiveBolt* mActiveBolts;                     // 0x4B0
    ChildEffectList mChildLists[kNumChildLists];  // 0x4B8
    f32* mBoltValues;                             // 0x4F8, ValueWriters::mStride for each
    u64 _500;
    f32* mPointValues;  // 0x508, of the points of all bolts
    u8 _510[0x558 - 0x510];
    u16 mFlags;  // 0x558, ElectricFlags
};
static_assert(__builtin_offsetof(ElectricSystem, mBolts) == 0x4A0);
static_assert(__builtin_offsetof(ElectricSystem, mChildLists) == 0x4B8);
static_assert(__builtin_offsetof(ElectricSystem, mFlags) == 0x558);

// {count, capacity, data} in the game's own memory
struct BoltIndexVector {
    s32 mCount;
    s32 mCapacity;
    u32* mData;
};
void ReserveBoltIndices(BoltIndexVector* vec,
                        u64 capacity) __asm__("_Z20ReserveGameU32Pool15P12PolicyVectorIj16GameMemoryPolicyILi15EEEm");
void PushBoltIndex(BoltIndexVector* vec, const u32* value) __asm__("Fn_71001D5318");

// Indices of bolts, up to 32 of them in place
struct BoltIndices {
    static constexpr u32 kNumInline = 32;

    [[gnu::always_inline]] void Clear() {
        mCount = 0;
        mInlineCount = 0;
        mHeap.mCount = 0;
    }
    [[gnu::always_inline]] void Push(const u32* value) {
        u64 needed = (s64)mCount + 1;
        if ((u32)needed > kNumInline && !mIsOnHeap) {
            mIsOnHeap = true;
            ReserveBoltIndices(&mHeap, needed);
            for (u32 *it = mInline, *end = mInline + mInlineCount; it != end; ++it)
                PushBoltIndex(&mHeap, it);
            mData = mHeap.mData;
        }
        if (mIsOnHeap) {
            s32 at = mHeap.mCount;
            if (at >= mHeap.mCapacity) {
                s32 capacity = mHeap.mCapacity;
                ReserveBoltIndices(&mHeap, DoubledCapacity(capacity));
                at = mHeap.mCount;
            }
            mHeap.mCount = at + 1;
            mHeap.mData[at] = *value;
            mData = mHeap.mData;
        } else {
            mInline[mInlineCount] = *value;
            mInlineCount++;
        }
        mCount++;
    }

    s32 mCount;               // 0x00
    bool mIsOnHeap;           // 0x04
    s32 mInlineCount;         // 0x08
    u32 mInline[kNumInline];  // 0x0C
    BoltIndexVector mHeap;    // 0x90
    u32* mData;               // 0xA0
};
static_assert(sizeof(BoltIndices) == 0xA8);

// a bolt for drawing, built by src/unk/SetCurve1D40AC.cpp
struct DrawnBolt {
    BoltPoints mPoints;      // 0x00
    f32 mInverseLength;      // 0x10
    BoltBranches mBranches;  // 0x18
    s32 mNumSegments;        // 0x28
    bool mUnk2C;             // 0x2C
};
static_assert(sizeof(DrawnBolt) == 0x30);

struct DrawnBoltSlot {
    bool mIsOwned;
    DrawnBolt* mBolt;  // 0x08
};

struct DrawnBoltVector {
    s32 mCount;
    s32 mCapacity;
    DrawnBoltSlot* mData;
};

// Bolts, up to 32 of them in place
struct DrawnBolts {
    static constexpr u32 kNumInline = 32;

    s32 mCount;                         // 0x000
    bool mIsOnHeap;                     // 0x004
    s32 mInlineCount;                   // 0x008
    DrawnBoltSlot mInline[kNumInline];  // 0x010
    DrawnBoltVector mHeap;              // 0x210
    DrawnBoltSlot* mData;               // 0x220
};
static_assert(sizeof(DrawnBolts) == 0x228);

struct ElectricRenderData {
    // Copies what a ValueRef names to the target: a value of the effect once, others for each active bolt or for each
    // of its points
    typedef void (ElectricRenderData::*ValueSetter)(GraphContext* ctx, const ValueRef* ref, u8* target);
    void SetEffectValue(GraphContext* ctx, const ValueRef* ref, u8* target)
        __asm__("_Z10InitDDCC84P9ObjDDCC84mPhm");  // 0x7100DDCC84
    void SetBoltValues(GraphContext* ctx, const ValueRef* ref, u8* target)
        __asm__("_Z12GatherDDCCD0P9ObjDDCCD0PhPK10DescDDCCD0S1_");  // 0x7100DDCCD0
    void SetPointValues(GraphContext* ctx, const ValueRef* ref, u8* target)
        __asm__("_Z10InitDDCDA0P9ObjDDCDA0PhS1_m");  // 0x7100DDCDA0

    DrawnBolts mBolts;             // 0x000, the same places as ElectricSystem::mBolts
    BoltIndices mActive;           // 0x228
    s32 mNumSegments;              // 0x2D0, of all bolts
    s32 mUnk2D4;                   // 0x2D4, ElectricSystem::mUnk1C0
    s32 mNumBoltPoints;            // 0x2D8, of each bolt
    u32 mUnk2DC;                   // 0x2DC, of ElectricDesc::mUnk160
    f32 mInverseUnk2E0;            // 0x2E0, of ElectricDesc::mUnk164
    f32* mBoltValues;              // 0x2E8, mBoltStride for each bolt
    f32* mPointValues;             // 0x2F0, mPointStride for each point of each bolt
    s32 mBoltStride;               // 0x2F8, in floats
    s32 mPointStride;              // 0x2FC
    const ValueRef* mValueRefs;    // 0x300
    s32 mNumValueRefs;             // 0x308
    u8* mValueTargets[1];          // 0x310, both tables lie in here: there is at most one
    ValueSetter mValueSetters[1];  // 0x318
};
static_assert(__builtin_offsetof(ElectricRenderData, mActive) == 0x228);
static_assert(__builtin_offsetof(ElectricRenderData, mNumSegments) == 0x2D0);
static_assert(__builtin_offsetof(ElectricRenderData, mValueSetters) == 0x318);
static_assert(sizeof(ElectricRenderData) == 0x328);
