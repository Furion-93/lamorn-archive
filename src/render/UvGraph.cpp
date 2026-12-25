// The graph of functions that moves the texture coordinates of a model, see render/UvGraph.h. Names are guesses.
// The functions with status M behave as the original: equiv EQUAL with 100 %, GraphUvs::SetAsset on the hand-made
// states tools/synth/GraphUvsSetAsset.py (94 %, --real --no-step-in).
#include "render/UvGraph.h"

#include "memory/Alloc.h"
#include "util/PlacementNew.h"

extern "C" {
f32 sinf(f32);
f32 cosf(f32);
}
void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

// --- the values

[[gnu::always_inline]] inline void UvNode::Read(const UvGraph* graph, void* out) const {
    kUvReads[GetFunction()](GetArgument(), graph, out);
}

// 0x7100E2DA0C
void ReadUvBit(u32 argument, const UvGraph* graph, void* out) {
    u32 place = argument & UvNode::kWordMask;
    u32 bit = argument >> UvNode::kWordBits;
    *(bool*)out = (graph->mData.mWords[place] >> bit) & 1;
}

// 0x7100E2DA2C
void ReadUvWords(u32 argument, const UvGraph* graph, void* out) {
    const u32* from = graph->GetWords<u32>(argument & UvNode::kWordMask);
    u32* to = (u32*)out;
#pragma nounroll
    for (u64 n = argument >> UvNode::kWordBits; n != 0; --n)
        *to++ = *from++;
}

// 0x7100E2DA58
void ReadUvMatrix(u32 argument, const UvGraph* graph, void* out) {
    const UvMatrixNodes* nodes = graph->GetWords<UvMatrixNodes>(argument & UvNode::kWordMask);
    f32 moveV, scaleU, angle;
    [[gnu::nodebug]] f32 moveU, scaleV;
    nodes->mMoveU.Read(graph, &moveU);
    nodes->mMoveV.Read(graph, &moveV);
    nodes->mScaleU.Read(graph, &scaleU);
    nodes->mScaleV.Read(graph, &scaleV);
    nodes->mAngle.Read(graph, &angle);
    f32 sin = sinf(angle);
    f32 cos = cosf(angle);
    // turns around the middle of the texture
    f32 u = moveU - 0.5f;
    f32 v = moveV - 0.5f;
    f32(*m)[4] = ((UvMatrix*)out)->m;
    m[0][0] = scaleU * cos;
    m[0][1] = -(sin * scaleV);
    m[0][2] = 0.0f;
    m[0][3] = cos * u - sin * v + 0.5f;
    m[1][0] = scaleU * sin;
    m[1][1] = scaleV * cos;
    m[1][2] = 0.0f;
    m[1][3] = sin * u + v * cos + 0.5f;
}

[[gnu::always_inline]] static inline void SetIdentity(UvMatrix* matrix) {
    f32* m = matrix->m[0];
    m[0] = 1.0f;
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[4] = 0.0f;
    m[5] = 1.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
}

// 0x7100E2DBAC
void ReadUvIdentity(u32 argument, const UvGraph* graph, void* out) {
    SetIdentity((UvMatrix*)out);
}

// 0x7100E2DBC8
void ReadUvMoveU(u32 argument, const UvGraph* graph, void* out) {
    UvMatrix* matrix = (UvMatrix*)out;
    SetIdentity(matrix);
    graph->GetWords<UvNode>(argument & UvNode::kWordMask)->Read(graph, &matrix->m[0][3]);
}

// --- the time

[[gnu::always_inline]] inline void UvNode::Step(UvGraph* graph, f64 time) const {
    kUvSteps[GetFunction()](GetArgument(), graph, time);
}

[[gnu::always_inline]] static inline f64 Round(f64 value, f64 steps) {
#pragma clang fp contract(off)
    f64 scaled = value * steps;
    return __builtin_floor(scaled + 0.5) * (1.0 / steps);
}

// 0x7100E2DC0C
void StepUvFrames(u32 argument, UvGraph* graph, f64 time) {
    u32 place = argument & UvNode::kWordMask;
    f64 scaled = time * (60.0 * 1024.0);
    f64 frames = __builtin_floor(scaled + 0.5) * (1.0 / 1024.0);
    graph->GetWords<UvNode>(place)->Step(graph, frames);
}

// 0x7100E2DC54
void StepUvAll(u32 argument, UvGraph* graph, f64 time) {
    struct Nodes {
        s32 mCount;
        UvNode mData[1];
    };
    const Nodes* nodes = graph->GetWords<Nodes>(argument & UvNode::kWordMask);
    for (s64 i = 0; i < nodes->mCount; ++i)
        nodes->mData[i].Step(graph, time);
}

[[gnu::always_inline]] static inline void SetLoopTime(UvLoop* loop, f64 time) {
    loop->mTime = time;
    s32 round = (s32)(loop->mInverseLength * time);
    loop->mRound = round;
    loop->mTimeInRound = (f32)(time - loop->mLength * (f64)round);
}

// 0x7100E2DCE0
void StepUvLoop(u32 argument, UvGraph* graph, f64 time) {
    UvLoop* loop = graph->GetWords<UvLoop>(argument & UvNode::kWordMask);
    f64 prod1 = loop->mRate * time;
    SetLoopTime(loop, loop->mTime + Round(prod1, 65536.0));
}

// 0x7100E2DD44
void StepUvBlendedSample(u32 argument, UvGraph* graph, f64 unused) {
    const UvLookup* lookup = graph->GetWords<UvLookup>(argument & UvNode::kWordMask);
    const UvLoop* loop = graph->GetWords<UvLoop>((u32)lookup->mLoop);
    const f32* values = graph->mData.mSamples[lookup->mSamples]->mValues;
    f32 time = loop->mTimeInRound;
    f32 last = (f32)loop->mLength;
    f32 before = __builtin_floorf(time);
    f32 after = before + 1.0f;
    after = after - last >= 0.0f ? last : after;
    f32 part = time - before;
    f32 rest = 1.0f - part;
    *graph->GetWords<f32>(lookup->mResult) = values[(s32)before] * rest + part * values[(s32)after];
}

// 0x7100E2DDB8
void StepUvLoopTime(u32 argument, UvGraph* graph, f64 time) {
    UvLoop* loop = graph->GetWords<UvLoop>(argument & UvNode::kWordMask);
    SetLoopTime(loop, Round(loop->mRate * time, 65536.0));
}

// 0x7100E2DE18
void StepUvLoopPhase(u32 argument, UvGraph* graph, f64 phase) {
    UvLoop* loop = graph->GetWords<UvLoop>(argument & UvNode::kWordMask);
    phase = 0.0 - phase >= 0.0 ? 0.0 : phase;
    phase = phase + -1.0 >= 0.0 ? 1.0 : phase;
    f64 time = Round(phase * loop->mLength, 65536.0);
    loop->mTime = time;
    loop->mTimeInRound = (f32)time;
}

// 0x7100E2DE84
void StepUvNearestSample(u32 argument, UvGraph* graph, f64 unused) {
    const UvLookup* lookup = graph->GetWords<UvLookup>(argument & UvNode::kWordMask);
    const UvLoop* loop = graph->GetWords<UvLoop>((u32)lookup->mLoop);
    const f32* values = graph->mData.mSamples[lookup->mSamples]->mValues;
    *graph->GetWords<f32>(lookup->mResult) = values[(s32)__builtin_floorf(loop->mTimeInRound + 0.5f)];
}

// --- UvGraph

// 0x7100401238
[[gnu::cold, gnu::noinline]] void UvGraphData::CopyTo(UvGraphData* copy) const {
    s32 numWords = mNumWords;
    copy->mNumWords = numWords;
    s32 numSamples = mNumSamples;
    copy->mNumSamples = numSamples;
    copy->Allocate(numWords, numSamples);
    CopyMemory(copy->mWords, mWords, (s32)(mNumWords * sizeof(u32)));
    if (mSamples) {
        for (s64 i = 0; i < mNumSamples; ++i) {
            UvSamples* samples = mSamples[i];
            samples->mRefCount++;
            copy->mSamples[i] = samples;
        }
    }
}

void AssignAsset(TSharedPtr<UvGraphAsset>* to, const TSharedPtr<UvGraphAsset>* from) __asm__("fn_71004011AC");  // =

// 0x7100401158
[[gnu::noinline]] void UvGraph::SetAsset(const TSharedPtr<UvGraphAsset>* asset) {  // hot
    AssignAsset(&mAsset, asset);
    if (const UvGraphData* data = mAsset.mPtr->mData)
        data->CopyTo(&mData);  // hot
    const UvGraphAsset* own = mAsset.mPtr;
    mAdvance = own->mAdvance;
    mSetTime = own->mSetTime;
    mSetPhase = own->mSetPhase;
}

// 0x710086CE9C
[[gnu::noinline]] void UvGraph::SetPhase(f64 phase) {
    mSetPhase.Step(this, phase);
}

// --- GraphUvs

extern u8 vt_GraphUvs[] __asm__("g_71017B0838");  // 0x71017B0838

// 0x7100400F78
void GraphUvs::SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset, ShaderParamsOfMeshes* params) {  // hot
    AssignAsset(&mAsset, asset);
    const GraphUvAsset* own = mAsset.mPtr;
    mGraph.SetAsset(&own->mGraph);
    {
        s32 numGroups = own->mNumGroups;
        NewUvParams value(0x5D, (own->mFlags & GraphUvAsset::kPerInstance) ? 1 : 0);
        Resize(&mParams, numGroups, value.Get());
    }
#pragma nounroll
    for (u64 i = 0; i < params->mCount; ++i) {
        u8 group = own->mGroupOfMesh[i];
        if (group != 0xFF)
            params->mData[i].Add(&mParams.mData[group]);
    }
}

extern const UvReadFunction* const kUvReadsOutside __asm__("g_7101822DF0");  // GOT entry 0x7101822DF0, kUvReads

[[gnu::always_inline]] static inline void ReadMatrix(const GraphUvAsset* asset, s64 node, const UvGraph* graph,
                                                     UvMatrix* out) {
    const UvNode& from = asset->mNodes[node];
    kUvReadsOutside[from.GetFunction()](from.GetArgument(), graph, out);
}

[[gnu::always_inline]] static inline void MakeMatrices(GraphUvs* self) {
    const GraphUvAsset* asset = self->mAsset.mPtr;
    for (s64 i = 0; i < asset->mNumGroups; ++i) {
        const s32* nodes = asset->mMatrices[i].mNodes;
        UvMatrix* matrices = self->mParams.mData[i].mMatrices;
        ReadMatrix(asset, nodes[0], &self->mGraph, &matrices[0]);
        ReadMatrix(asset, nodes[1], &self->mGraph, &matrices[1]);
        ReadMatrix(asset, nodes[2], &self->mGraph, &matrices[2]);
    }
}

// 0x710086CEBC
[[gnu::noinline]] void GraphUvs::Refresh() {
    MakeMatrices(this);
}

// 0x710086CE60
[[gnu::noinline]] void GraphUvs::SetPhase(f32 phase) {
    mGraph.SetPhase(phase);
    Refresh();
    mIsChanged = true;
}

// 0x710086CFB4
[[gnu::noinline]] void GraphUvs::SetTime(f32 time) {
    mGraph.mSetTime.Step(&mGraph, time);
    Refresh();
    mIsChanged = true;
}

// 0x710086CD4C
void GraphUvs::Apply(ModelAnimation* animation, u8* changes) {
    if (animation->GetKind() != kUvKind)
        return;
    switch ((s32)animation->GetValueKind()) {
        case kSetFlags: {  // count 1000
            const FlagsAnimation* flags = (const FlagsAnimation*)animation;
            u8 on = flags->IsOn(), mask = flags->GetMask();
            if (on)
                mFlags |= mask;
            else
                mFlags &= ~mask;  // cold
            break;
        }
        case kPhase:  // count 3
            SetPhase(animation->mValue);
            break;
        case kRate:  // count 2
            mRate = animation->mValue;
            mIsChanged = true;
            break;
        case kTime:  // count 1
            SetTime(animation->mValue);
            break;
    }
    *changes |= 1;
}

// 0x7100BA1190
void GraphUvs::Update(SceneClock* clock, f32 dt) {
    f32 time = clock->GetTime();
    if ((mFlags & kUseClock) && !mIsChanged) {
        mGraph.mSetTime.Step(&mGraph, time);
        mUsedClock = true;
    } else {
        if (mUsedClock)     // cold
            SetTime(time);  // cold, goes on from the time of the clock
        else
            mGraph.mAdvance.Step(&mGraph, mRate * dt);  // warm 1
        mUsedClock = false;                             // warm 1
    }
    MakeMatrices(this);
}

// 0x7100E2D53C
bool GraphUvs::IsMoving() const {
    return true;
}

// 0x7100E2D544
u8 GraphUvs::IsUnique() const {
    if ((mFlags & kUseClock) && !mIsChanged)
        return false;
    return GraphUvAsset::kPerInstance & ~mAsset.mPtr->mFlags;
}

// 0x7100E2D808
void GraphUvs::WriteInstance(u8* const* streams, const void* object) {
    const GraphUvs* self = (const GraphUvs*)object;
    const UvParams* params = self->mParams.mData;
    f32* to = (f32*)(streams[self->mPlace.mStream] + self->mPlace.mOffset);
    to[3] = params->mMatrices[0].m[0][3];
}

// 0x710085B600
void GraphUvs::AddInstanceValues(InstanceLayout* layout) {
    if (!(mFlags & kUseClock) || mIsChanged) {
        if (!(mAsset.mPtr->mFlags & GraphUvAsset::kPerInstance))
            return;
    }
    InstanceLayout::Values values;
    InstanceLayout::Value value;
    value.mId = kInstanceValue;
    value.mComponents = 1 << 3;
    value.mUnk08 = 0;
    values = {&value, 1};
    layout->Add(0, &values, &mPlace);
    layout->AddWriter(WriteInstance, this);
}

// --- how they are made

// 0x710061CD34
[[gnu::noinline]] void Construct(UvGraph* self) {
    self->mData.mBlock = nullptr;
    self->mData.mWords = nullptr;
    self->mData.mNumWords = 0;
    self->mData.mNumSamples = 0;
    self->mData.mSamples = nullptr;
    self->mAdvance = {0};
    self->mSetTime = {0};
    self->mSetPhase = {0};
    new (&self->mAsset) TSharedPtr<UvGraphAsset>();
}

// 0x710061CC8C
[[gnu::noinline]] void Construct(GraphUvs* self) {
    Construct(self, ModelEffect::kGraphUvs);
    *(const void**)self = vt_GraphUvs;
    new (&self->mAsset) TSharedPtr<GraphUvAsset>();
    Construct(&self->mGraph);
    ConstructList(&self->mParams);
    self->mRate = 1.0f;
    self->mPlace = {-1, -1};
    self->mFlags = 0;
    self->mUsedClock = false;
    self->mIsChanged = false;
}

struct OwnedGraphUvs {
    explicit OwnedGraphUvs(GraphUvs* motion) : mPtr(motion) {}
    ~OwnedGraphUvs();  // so the function gets the place for its result
    GraphUvs* mPtr;
};

// 0x710061CC48
OwnedGraphUvs MakeGraphUvs() {
    GraphUvs* motion = (GraphUvs*)operator new(sizeof(GraphUvs), "NA(0)", nullptr, 0, 4);
    Construct(motion);
    return OwnedGraphUvs(motion);
}
