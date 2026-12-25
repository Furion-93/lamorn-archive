#pragma once
// A ModelEffect whose matrices come from a small graph of functions instead of curves (type 'ANUV', vtable
// 0x71017B0838). A node of the graph is a number: the low 5 bits choose the function, the others are its argument,
// mostly the place of the operands among the words of the graph. The functions that go through the time (kUvSteps)
// leave their results in the words, those that read a value (kUvReads) get them from there. Names are guesses.
#include "render/UvMotion.h"

struct UvGraph;

struct UvNode {
    enum : u32 {
        kFunctionBits = 5,
        // of the argument: the place of a word, and above it a number of words or of a bit
        kWordBits = 12,
        kWordMask = (1 << kWordBits) - 1,
    };
    u32 mBits;

    u32 GetFunction() const { return mBits & ((1 << kFunctionBits) - 1); }
    u32 GetArgument() const { return mBits >> kFunctionBits; }
    void Read(const UvGraph* graph, void* out) const;
    void Step(UvGraph* graph, f64 time) const;
};

// the values at 0, 1, 2 …
struct UvSamples {
    f32* mValues;
    u32 _08;
    s32 mRefCount;  // 0x0C
};

// a time that begins anew after mLength. The times are multiples of 1/65536.
struct UvLoop {
    f64 mTime;           // 0x00
    f64 mRate;           // 0x08
    f64 mLength;         // 0x10
    f64 mInverseLength;  // 0x18
    f32 mTimeInRound;    // 0x20
    s32 mRound;          // 0x24
};
OFFSET_ASSERT(UvLoop, mRound, 0x24);

// takes a value from the samples at the time of a loop
struct UvLookup {
    s32 mResult;  // 0x00, the place of the word that gets the value
    s32 mLoop;    // 0x04, the place of the UvLoop
    u32 _08;
    u8 mSamples;  // 0x0C
};

// the nodes of a UvMatrix, the values that UvClip has curves for
struct UvMatrixNodes {
    UvNode mMoveU;
    UvNode mMoveV;
    UvNode mScaleU;
    UvNode mScaleV;
    UvNode mAngle;
};

struct UvGraphData {
    void CopyTo(UvGraphData* copy) const;                                  // 0x7100401238
    void Allocate(s32 numWords, s32 numSamples) __asm__("Fn_71004012CC");  // 0x71004012CC

    void* mBlock;          // 0x00, for both of the arrays
    u32* mWords;           // 0x08
    s32 mNumWords;         // 0x10
    s32 mNumSamples;       // 0x14
    UvSamples** mSamples;  // 0x18
};

struct UvGraphAsset {
    const UvGraphData* mData;  // 0x00
    UvNode mAdvance;           // 0x08
    UvNode mSetTime;           // 0x0C
    UvNode mSetPhase;          // 0x10
};

// the graph of one node with its own words
struct UvGraph {
    void SetAsset(const TSharedPtr<UvGraphAsset>* asset);  // 0x7100401158
    void SetPhase(f64 phase);                              // 0x710086CE9C

    template <typename T>
    T* GetWords(s64 place) const {
        return (T*)&mData.mWords[place];
    }

    UvGraphData mData;                // 0x00
    UvNode mAdvance;                  // 0x20, by some seconds
    UvNode mSetTime;                  // 0x24, seconds
    UvNode mSetPhase;                 // 0x28, 0 to 1
    TSharedPtr<UvGraphAsset> mAsset;  // 0x30
};
OFFSET_ASSERT(UvGraph, mAsset, 0x30);

using UvReadFunction = void (*)(u32 argument, const UvGraph* graph, void* out);
using UvStepFunction = void (*)(u32 argument, UvGraph* graph, f64 time);
extern const UvReadFunction kUvReads[5] __asm__("g_7101826A00");  // 0x7101826A00
extern const UvStepFunction kUvSteps[7] __asm__("g_7101826A28");  // 0x7101826A28

// The functions in the order of the two tables. `out` of the first two may be any value.
void ReadUvBit(u32 argument, const UvGraph* graph, void* out);       // 0x7100E2DA0C, bool
void ReadUvWords(u32 argument, const UvGraph* graph, void* out);     // 0x7100E2DA2C
void ReadUvMatrix(u32 argument, const UvGraph* graph, void* out);    // 0x7100E2DA58, of UvMatrixNodes
void ReadUvIdentity(u32 argument, const UvGraph* graph, void* out);  // 0x7100E2DBAC
void ReadUvMoveU(u32 argument, const UvGraph* graph, void* out);     // 0x7100E2DBC8, a matrix that only moves
void StepUvFrames(u32 argument, UvGraph* graph, f64 time);           // 0x7100E2DC0C, seconds to frames
void StepUvAll(u32 argument, UvGraph* graph, f64 time);              // 0x7100E2DC54, several nodes
void StepUvLoop(u32 argument, UvGraph* graph, f64 time);             // 0x7100E2DCE0
void StepUvBlendedSample(u32 argument, UvGraph* graph, f64 unused);  // 0x7100E2DD44, between two of the samples
void StepUvLoopTime(u32 argument, UvGraph* graph, f64 time);         // 0x7100E2DDB8, sets it
void StepUvLoopPhase(u32 argument, UvGraph* graph, f64 phase);       // 0x7100E2DE18, sets it
void StepUvNearestSample(u32 argument, UvGraph* graph, f64 unused);  // 0x7100E2DE84

// the asset of a GraphUvs; its first part is as in UvAsset
struct GraphUvAsset {
    enum Flags : u8 {
        kPerInstance = 1 << 0,  // all nodes are drawn at once, only the shift of the first matrix is their own
    };
    struct Matrices {
        s32 mNodes[UvParams::kNumMatrices];
        u32 _0C;
    };

    u8 _00[0x10];
    TSharedPtr<UvGraphAsset> mGraph;  // 0x10
    u8 _20[8];
    const UvNode* mNodes;       // 0x28
    s32 mNumGroups;             // 0x30, of materials
    const Matrices* mMatrices;  // 0x38, for each group: which nodes make them
    u8 _40[8];
    const u8* mGroupOfMesh;  // 0x48, 0xFF: none
    u8 mFlags;               // 0x50
};
OFFSET_ASSERT(GraphUvAsset, mNodes, 0x28);
OFFSET_ASSERT(GraphUvAsset, mGroupOfMesh, 0x48);

struct GraphUvs : ModelEffect {
    enum Flags : u8 {
        kUseClock = 1 << 0,  // the time of the scene's clock instead of its own
    };
    enum : u32 { kInstanceValue = 0x16 };

    ~GraphUvs() override;  // 0x71006B273C, not defined in our sources: so no vtable is made from them
    void SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset,
                  ShaderParamsOfMeshes* params) override;         // 0x7100400F78
    void AddInstanceValues(InstanceLayout* layout) override;      // 0x710085B600
    void Apply(ModelAnimation* animation, u8* changes) override;  // 0x710086CD4C
    void Update(SceneClock* clock, f32 dt) override;              // 0x7100BA1190
    bool IsMoving() const override;                               // 0x7100E2D53C
    u8 IsUnique() const override;                                 // 0x7100E2D544

    void SetPhase(f32 phase);                                         // 0x710086CE60
    void SetTime(f32 time);                                           // 0x710086CFB4
    void Refresh();                                                   // 0x710086CEBC, the matrices
    static void WriteInstance(u8* const* streams, const void* self);  // 0x7100E2D808

    TSharedPtr<GraphUvAsset> mAsset;  // 0x10
    UvGraph mGraph;                   // 0x20
    UvList<UvParams> mParams;         // 0x60, for each group
    f32 mRate;                        // 0x268
    InstancePlace mPlace;             // 0x26C
    u8 mFlags;                        // 0x270
    bool mUsedClock : 1;              // 0x271, by the last Update
    bool mIsChanged : 1;              // the game has changed something
};
OFFSET_ASSERT(GraphUvs, mGraph, 0x20);
OFFSET_ASSERT(GraphUvs, mParams, 0x60);
OFFSET_ASSERT(GraphUvs, mRate, 0x268);
SIZE_ASSERT(GraphUvs, 0x278);
