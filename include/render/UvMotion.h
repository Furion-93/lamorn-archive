#pragma once
// How the texture coordinates of a model move, on the side of the thread that draws. The asset of the kind 'CAUV'
// has a UvClip for each group of materials; a ClipUvs makes the matrices from it that the shaders get. The game
// steers it by the ModelAnimations of the node (ui/UvAnimations.h). There are two kinds: FixedUvs (vtable
// 0x71017B0730), whose clips have no curves, and MovingUvs (0x71017B0798). See render/UvGraph.h
// and render/SkeletonUvs.h for other ways.
// Names are guesses.
#include "audio/Curve.h"
#include "render/ModelEffect.h"
#include "util/Atomic.h"

// two rows: the new u and v from u, v, 0 and 1
struct UvMatrix {
    f32 m[2][4];
};

// a curve and what happens outside of its range
struct UvCurve {
    enum Mode : s8 {
        kClamp = 1,
        kWrap = 2,
    };

    f32 GetLength() const { return mNumKeys ? mKeys[mNumKeys - 1].mTime : 0.0f; }
    f32 Sample(f32 time) const;

    struct Key {
        f32 mTime;  // 0x00, seconds
        f32 _04[6];
    };

    u8 _00[0x10];
    s32 mNumKeys;      // 0x10
    const Key* mKeys;  // 0x18
    f32 mMin;          // 0x20, of the value
    f32 mMax;          // 0x24
    u8 _28[2];
    s8 mMode;  // 0x2A
};
SIZE_ASSERT(UvCurve::Key, 0x1C);
SIZE_ASSERT(UvCurve, 0x30);

// the times of the matrices are in 1/600 of a second and whole
struct UvClip {
    enum {
        kNoCurve = 0xFF,
        kTicksPerSecond = 600,
    };
    // the curves of one matrix: a number or kNoCurve
    struct Curves {
        u8 mMoveU;
        u8 mMoveV;
        u8 mScaleU;
        u8 mScaleV;
        u8 mAngle;
    };

    // makes `count` matrices but those whose bit in `skipMask` is set
    void Evaluate(const f32* times, UvMatrix* out, u32 count, u32 skipMask) const;  // 0x7100280010
    // the time of each matrix when `phase` of its longest curve is over
    void GetTimes(f32* out, f32 phase) const;  // 0x710035CA50
    f32 GetLonger(f32 length, u8 curve) const;

    u8 _00[0x38];
    const Curves* mCurvesOf;  // 0x38, for each matrix
    u8 _40[8];
    const UvCurve* mCurves;  // 0x48
    u32 mNumFixed;           // 0x50, if there are any, nothing moves
    const UvMatrix* mFixed;  // 0x58
    u32 mNumMoving;          // 0x60
};
OFFSET_ASSERT(UvClip, mCurves, 0x48);
OFFSET_ASSERT(UvClip, mNumMoving, 0x60);

// what the shaders get for one group of materials
struct UvParams {
    enum { kNumMatrices = 3 };
    static constexpr u32 kId = 0x5D;
    static constexpr u32 kKind = 5;

    virtual ~UvParams();
    u32 mId;           // 0x08, kId
    u32 mKind;         // 0x0C, kKind
    u16 mPerInstance;  // 0x10, bool: each node has its own value among the data of the instances (GraphUvs)
    u16 mOverridden;   // 0x12, a bit for each matrix that the game has set
    UvMatrix mMatrices[kNumMatrices];  // 0x14
};
OFFSET_ASSERT(UvParams, mMatrices, 0x14);
SIZE_ASSERT(UvParams, 0x78);

struct UvAsset {
    struct Loaded {
        struct Data {
            void* mUnk00;
            const UvClip* mClip;  // 0x08
        };
        const Data* mData;  // 0x00
    };
    struct Request {
        u8 _00[0x38];
        const Loaded* mLoaded;  // 0x38, set by the thread that loads
    };

    const UvClip* GetClip(u64 group) const {
        return LoadAcquire(&mClips[group].mPtr->mLoaded)->mData->mClip;
    }

    u8 _00[0x10];
    u32 mNumGroups;  // 0x10, of materials
    u8 _14[0xC];
    u16 mNumFirsts;         // 0x20
    const u16* mFirsts;     // 0x28, where the ids of each group begin
    u16 mNumMaterials;      // 0x30
    const u32* mMaterials;  // 0x38, ids
    u8 _40[8];
    const u8* mGroupOfMesh;       // 0x48, 0xFF: none
    s32 mNumClips;                // 0x50, one for each group
    TSharedPtr<Request>* mClips;  // 0x58
};
OFFSET_ASSERT(UvAsset, mClips, 0x58);

template <typename T>
struct UvHeapList {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

// four elements have room in the object
template <typename T>
struct UvList {
    enum { kInPlace = 4 };

    s32 mCount;         // 0x00
    bool mOnHeap;       // 0x04
    s32 mCountInPlace;  // 0x08
    alignas(T) u8 mInPlace[kInPlace * sizeof(T)];
    UvHeapList<T> mHeap;
    T* mData;  // one of the two
};

struct UvTimes {
    f32 mTicks[UvParams::kNumMatrices];
};

// makes the matrices from UvClips
struct ClipUvs : ModelEffect {
    TSharedPtr<UvAsset> mAsset;  // 0x10
    UvList<UvParams> mParams;    // 0x20, for each group
};
OFFSET_ASSERT(ClipUvs, mAsset, 0x10);
OFFSET_ASSERT(ClipUvs, mParams, 0x20);

// only the game changes these
struct FixedUvs : ClipUvs {
    ~FixedUvs() override;  // not defined in our sources: so no vtable is made from them
    void SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset,
                  ShaderParamsOfMeshes* params) override;         // 0x7100BA0AC0
    void Reset() override;                                        // 0x7100B456AC
    void Apply(ModelAnimation* animation, u8* changes) override;  // 0x7100B6BC14
    bool IsMoving() const override;                               // 0x7100E2C9F4
    u8 IsUnique() const override;                                 // 0x7100E2C9FC

    void Refresh();                                // 0x7100B456E0
    void ClearOverride(u32 material, s32 matrix);  // 0x7100B6BE74

    bool mHasOverrides : 1;  // 0x228
};
SIZE_ASSERT(FixedUvs, 0x230);

struct MovingUvs : ClipUvs {
    ~MovingUvs() override;
    enum Flags : u8 {
        kUseClock = 1 << 0,  // the time of the scene's clock instead of mTimes
    };

    void SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset,
                  ShaderParamsOfMeshes* params) override;         // 0x71004194B0
    void Reset() override;                                        // 0x7100BA0DE4
    void Apply(ModelAnimation* animation, u8* changes) override;  // 0x710035C888
    void Update(SceneClock* clock, f32 dt) override;              // 0x710027F730
    bool IsMoving() const override;                               // 0x7100E2CBDC
    u8 IsUnique() const override;                                 // 0x7100E2CBE4

    void Refresh();                                                  // 0x7100419940, Update at the time 0
    void SetTime(f32 time);                                          // 0x710028070C
    void Override(u32 material, s32 matrix, const UvMatrix* value);  // 0x710035CCF4
    void ClearOverride(u32 material, s32 matrix);                    // 0x710035CBF8

    UvList<UvTimes> mTimes;  // 0x228, for each group
    f32 mRate;               // 0x280
    u8 mFlags;               // 0x284
    bool mUsedClock : 1;     // 0x285, by the last Update
    bool mIsChanged : 1;     // the game has changed something
};
OFFSET_ASSERT(MovingUvs, mTimes, 0x228);
OFFSET_ASSERT(MovingUvs, mRate, 0x280);
SIZE_ASSERT(MovingUvs, 0x288);

// a UvParams with the identity in all matrices
struct NewUvParams {
    // `perInstance` see UvParams::mPerInstance
    NewUvParams(s32 id, u16 perInstance) __asm__("_Z16InitRecord401110P12Record401110it");  // 0x7100401110
    ~NewUvParams() __asm__("Fn_71004010F0");                                                // 0x71004010F0, empty
    const UvParams* Get() const { return (const UvParams*)mData; }

    alignas(UvParams) u8 mData[sizeof(UvParams)];
};
void Resize(UvList<UvParams>* list, u64 count, const UvParams* value) __asm__("Fn_71004013F4");  // 0x71004013F4

template <typename T>
[[gnu::always_inline]] inline void ConstructList(UvList<T>* list) {
    list->mCount = 0;
    list->mOnHeap = false;
    list->mData = (T*)list->mInPlace;
    list->mCountInPlace = 0;
    list->mHeap = {0, 0, nullptr};
}
