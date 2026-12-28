// build-flags: -fno-builtin-memcpy
// Numbers for the vertices of a model that the GPU works out, see render/VertexValues.h. Names are guesses.
#include "render/VertexValues.h"

#include "memory/Alloc.h"
#include "unk/NodePool.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"

NOCAPTURE void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");
NOCAPTURE void FillBytes(void* dst, int c, size_t size) __asm__("memset");

// --- the model and the shaders, as far as they matter here ---

struct ModelMeshes {
    u8 _00[0x60];
    const VertexBuffers* mVertices;  // 0x60
};

struct ModelInstance {
    u8 _00[0x40];
    bool mIsReady;  // 0x40
    u8 _41[0x58 - 0x41];
    const ModelMeshes* mMeshes;  // 0x58
    u8 _60[0x98 - 0x60];
    ParamBlock mParams;  // 0x98
};
OFFSET_ASSERT(ModelInstance, mParams, 0x98);

struct CommandBuffer;
struct CommandQueue {
    u8 _00[0x28];
    u8 mCommands[1];  // 0x28

    CommandBuffer* GetCommands() { return (CommandBuffer*)mCommands; }
};
struct FeedbackState {
    u8 _00[0x40];
    u64 mCounters;  // 0x40, the address where the GPU keeps how much was written
};
struct RenderDrawContext {
    u8 _000[0x868];
    FeedbackState* mFeedbackState;  // 0x868
    s32 mFeedbackBufferCount;       // 0x870
    u8 _874[0x978 - 0x874];
    CommandQueue* mQueue;  // 0x978
    u8 _980[0x1010 - 0x980];
    bool mIsRasterizerOff;  // 0x1010
};
OFFSET_ASSERT(RenderDrawContext, mIsRasterizerOff, 0x1010);

using BindFeedbackBufferProc = void (*)(CommandBuffer* commands, s32 index, u64 address, u64 size);
using FeedbackProc = void (*)(CommandBuffer* commands, u64 counters);
using SetBoolProc = void (*)(CommandBuffer* commands, u8 value);
using BarrierProc = void (*)(CommandBuffer* commands, s32 bits);
extern BindFeedbackBufferProc* const nvnBindTransformFeedbackBuffer __asm__("g_7101823728");
extern ENGINE_API FeedbackProc nvnBeginTransformFeedback __asm__("g_710182E6A0");
extern ENGINE_API FeedbackProc nvnEndTransformFeedback __asm__("g_710182E6A8");
extern ENGINE_API SetBoolProc nvnSetRasterizerDiscard __asm__("g_710182E6C8");
extern ENGINE_API BarrierProc nvnBarrier __asm__("g_710182E6B0");
extern BarrierProc* const nvnBarrierGot __asm__("g_7101823830");  // the same, by way of the GOT
// copies memory of the GPU
void CopyWords(RenderDrawContext* context, const GpuMemory* from, u32 fromOffset, const GpuMemory* to, u32 toOffset,
               u32 size) __asm__("Fn_7100A9936C");  // 0x7100A9936C

// what is drawn: buffers with values of the vertices, and buffers with values of the instances
struct DrawBuffers {
    struct Stream {
        const GpuMemory* mMemory;
        u32 mOffset;
        u32 mStride;
    };
    struct Set {
        u32 mStreamCount;    // 0x00
        Stream mStreams[2];  // 0x08
        u32 mLayout;         // 0x28, -1: none
    };

    Set mVertices;   // 0x00
    Set mInstances;  // 0x30
};
SIZE_ASSERT(DrawBuffers, 0x60);
void BindDrawBuffers(RenderDrawContext* context, const DrawBuffers* buffers,
                     const void* indices) __asm__("Fn_7100055720");  // 0x7100055720
void DrawVertices(RenderDrawContext* context, u32 primitive, u32 first,
                  u32 count) __asm__("Fn_710007BAE0");  // 0x710007BAE0

// how the shaders of a draw are set up; only what differs from 0 is known
struct DrawSetup {
    DrawSetup() : mUnk00(~0ull), mCount(0), mUnk30(~0u), mUnk38(1), mUnk40(0), mUnk15C(0) {}

    u64 mUnk00;               // 0x000
    s32 mCount;               // 0x008
    alignas(8) u8 _10[0x20];  // 0x010, up to two entries
    u32 mUnk30;               // 0x030
    u64 mUnk38;               // 0x038
    u64 mUnk40;               // 0x040
    u8 _48[0x15C - 0x48];
    u8 mUnk15C;  // 0x15C
};
OFFSET_ASSERT(DrawSetup, mUnk30, 0x30);
OFFSET_ASSERT(DrawSetup, mUnk15C, 0x15C);

// a program of the GPU with its parameters, chosen by the ids and options of a DrawParams
struct ShaderProgram {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void Unbind(RenderDrawContext* context, void* state);  // +0x58
};
struct BoundProgram {
    BoundProgram(RenderDrawContext* context, const DrawParams* params, const DrawSetup& setup,
                 u32 unused) __asm__("Fn_7100052C54");  // 0x7100052C54
    ~BoundProgram() {
        if (mProgram)
            mProgram->Unbind(mContext, mState);
    }

    RenderDrawContext* mContext;  // 0x000
    ShaderProgram* mProgram;      // 0x008, null: there is none for these parameters
    u8 mState[0x160];             // 0x010
};

// --- parameters ---

struct ShaderParam {
    virtual void Destroy();
    virtual void Delete();
    u32 mId;
    u32 mKind;
};
struct PlacesParam {
    const void* mVtable;   // 0x00, 0x71017B0A10
    u32 mId;               // 0x08
    u32 mKind;             // 0x0C
    VertexPlaces mPlaces;  // 0x10
};

struct ParamList {
    s32 mCount;
    s32 mCapacity;
    ShaderParam** mData;
};
extern const u8 vt_ParamBlock[] __asm__("g_7101776528");
extern const u8 vt_ListedParams[] __asm__("g_71017767B0");
extern const u8 vt_ChosenOptions[] __asm__("g_7101776890");
struct ShaderType;
extern const ShaderType* const kVertexValuesShader __asm__("g_71018231E8");
u32 FindOrAddGuidSlot(const ShaderType* type) __asm__("fn_7100131530");             // 0x7100131530
void SortParams(ShaderParam** first, ShaderParam** last) __asm__("Fn_7100469080");  // 0x7100469080

// a block that only says which shader and which variant of it is meant. In the original it is made for any number of
// parameters, here it gets none
struct ChosenOptions {
    ChosenOptions(const ShaderType* type, bool option20, bool option21) {
        mVtable = vt_ParamBlock;
        mIds[0] = 0;
        mIds[1] = 0;
        mOptions = (u32)option20 << 20 | (u32)option21 << 21;
        mShader = FindOrAddGuidSlot(type);
        mVtable = vt_ListedParams;
        mParams.mCount = 0;
        mParams.mCapacity = 0;
        mParams.mData = nullptr;
        SortParams(nullptr, nullptr);
        mIds[0] = 0;
        mIds[1] = 0;
#pragma nounroll
        for (ShaderParam **it = mParams.mData, **end = it + mParams.mCount; it != end; ++it) {
            s64 id = (s32)(*it)->mId;
            u64 bits[2] = {0, 0};
            bits[(u64)id >> 6] |= 1ull << (id & 63);
            mIds[0] |= bits[0];
            mIds[1] |= bits[1];
        }
        mVtable = vt_ChosenOptions;
    }
    ~ChosenOptions() {
        mVtable = vt_ListedParams;
#pragma nounroll
        for (ShaderParam **it = mParams.mData, **end = it + mParams.mCount; it != end; ++it)
            if (*it)
                (*it)->Delete();
        mParams.mCount = 0;
        if (mParams.mData)
            HeapFree(mParams.mData);
    }

    const void* mVtable;
    u64 mIds[2];
    u32 mOptions;
    u32 mShader;
    ParamList mParams;  // 0x20
};

using OwnedParam = Owner<ShaderParam>;
NOCAPTURE OwnedParam MakeWordsParam(const u32* id,
                                    const TSharedPtr<GpuWords>* words) __asm__("Fn_71009FA620");  // 0x71009FA620

// parameters that are put together to a block
struct ParamPool : NodePool {
    ParamPool() __asm__("Fn_7100185F04");  // 0x7100185F04
    ~ParamPool() { Clear(); }

    void Add(OwnedParam* param) __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");  // 0x710031F8EC
    // a PlacesParam
    void AddPlaces(const u32* id) __asm__("Fn_71009FA884");  // 0x71009FA884
    void AddWords(u32 id) {
        TSharedPtr<GpuWords> none;
        OwnedParam param = MakeWordsParam(&id, &none);
        OwnedParam moved((OwnedParam&&)param);
        Add(&moved);
    }

    u32 mUnk438;  // set to 0 with the rest
};

struct ParamBlockType;
const ParamBlockType* GetValuesBlockType() __asm__("Fn_71009FA710");  // 0x71009FA710
Owner<ParamBlock> BuildParamBlock(ParamPool* pool, const ParamBlockType* type, u32 unused,
                                  void* size) __asm__("Fn_71001392A0");  // 0x71001392A0

// --- lists ---

struct Unset {};
struct NewWords : TSharedPtr<GpuWords> {
    // a buffer with one word, 0
    explicit NewWords(const Unset* unused) __asm__("fn_7100E2EB00");  // 0x7100E2EB00
    // all of `memory`
    explicit NewWords(const TSharedPtr<GpuMemory>* memory) __asm__("Fn_7100A98970");  // 0x7100A98970
};

void Reserve(ValueList<ValuesOfMesh>* list, s64 capacity) __asm__("Fn_71009FAB54");  // 0x71009FAB54
void Reserve(ValueList<WordsParam>* list, s64 capacity) __asm__("Fn_71009FAA78");    // 0x71009FAA78
void Construct(WordsParam* self, s32 id, const TSharedPtr<GpuWords>* words) __asm__(
    "_Z19InitRefHolder2D70D0P15RefHolder2D70D0iPK15SharedRef2D70D0");  // 0x71002D70D0

// *words becomes the array of `param`; the same code as for other references
void SetWords(WordsParam* param, const TSharedPtr<GpuWords>* words) __asm__(
    "_Z20AssignKeyedRef9D3960P19KeyedRefOwner9D3960PK14KeyedRef9D3960");  // 0x7100A989F0

// 0x71009FA9B0
[[gnu::noinline]] void ConstructValues(ValuesOfMesh* at, s64 count) {
#pragma nounroll
    for (s64 i = 0; i < count; i++, at++) {
        FillBytes(at, 0, sizeof(*at));
        new (at) ValuesOfMesh;
    }
}

// 0x71009FA7F4
[[gnu::noinline]] void Resize(ValueList<ValuesOfMesh>* list, u64 count) {
    u64 old = (u64)(s64)list->mCount;
    if (old == count)
        return;
    if (old < count) {
        Reserve(list, (s64)count);
        ConstructValues(list->mData + list->mCount, (s64)count - list->mCount);
    } else {
#pragma nounroll
        for (ValuesOfMesh *it = list->mData + count, *end = list->mData + old; it != end; ++it)  // cold
            it->~ValuesOfMesh();                                                                 // cold
    }
    list->mCount = (s32)count;
}

// 0x71009FA77C
[[gnu::noinline]] void Add(ValueList<WordsParam>* list, const u32* id, const TSharedPtr<GpuWords>* words) {
    if (list->mCount >= list->mCapacity)
        Reserve(list, list->mCapacity == 0 ? 4 : list->mCapacity * 2);  // cold
    Construct(&list->mData[list->mCount++], (s32)*id, words);
}

// --- VertexValues ---

// 0x7100E2EAE8
bool VertexValues::IsMoving() const {
    return false;
}

// 0x7100E2EAF0
u8 VertexValues::IsUnique() const {
    return true;
}

// 0x7100E2ED68
void VertexValues::Reset() {}

extern u8 vt_VertexValues[] __asm__("g_71017B09A8");

struct OwnedVertexValues {
    explicit OwnedVertexValues(VertexValues* effect) : mPtr(effect) {}
    ~OwnedVertexValues();  // so the function gets the place for its result
    VertexValues* mPtr;
};

// 0x7100BA1354
OwnedVertexValues MakeVertexValues() {
    VertexValues* effect = (VertexValues*)operator new(sizeof(VertexValues), "NA(0)", nullptr);
    Construct(effect, ModelEffect::kVertexValues);
    *(const void**)effect = vt_VertexValues;
    new (&effect->mAsset) TSharedPtr<VertexValuesAsset>();
    effect->mMeshes = {0, 0, nullptr};
    effect->mParams = {0, 0, nullptr};
    effect->mShaderParams.mPtr = nullptr;
    effect->mHasBuffers = false;
    effect->mBeforeDraw.mPtr = nullptr;
    return OwnedVertexValues(effect);
}

struct BeforeDrawCallback {
    VertexValues* mObject;
    void (VertexValues::*mFunction)(RenderDrawContext* context, const ModelInstance* model);
    void* mUnk18;
};
NOCAPTURE Owner<BeforeDrawEntry> AddCallback(CallbackList* list, const BeforeDrawCallback* callback) __asm__(
    "Fn_71009FA674");  // 0x71009FA674

// M: no difference on the hand-made states of tools/synth/VertexValuesSetAsset.py (equiv.py --real --no-step-in)
// 0x71009FA02C
void VertexValues::SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset, ShaderParamsOfMeshes* params) {
    AssignAsset(&mAsset, asset);
    Resize(&mMeshes, (u64)(s64)mAsset->mMeshCount);
    {
        // the shaders read a 0 for the meshes without values
        TSharedPtr<GpuWords> zero;
#pragma nounroll
        for (s64 i = 0; i < mMeshes.mCount; i++) {
            if (mAsset->mMeshes[i].mInput.mPtr)
                continue;
            ValuesOfMesh* meshes = mMeshes.mData;  // cold
            if (!zero.mPtr) {                      // cold
                Unset source;
                zero.MoveFromCold(NewWords(&source));  // cold
            }
            meshes[i].mValues = zero;  // cold
        }
    }
    Reserve(&mParams, mAsset->mParamCount);
#pragma nounroll
    for (const VertexValuesAsset::Param *it = mAsset->mParams, *end = it + mAsset->mParamCount; it != end; ++it)
        Add(&mParams, &it->mId, &mMeshes.mData[it->mMesh].mValues);
#pragma nounroll
    for (const VertexValuesAsset::Use *it = mAsset->mUses, *end = it + mAsset->mUseCount; it != end; ++it)
        params->mData[it->mPart].Add(&mParams.mData[it->mParam]);
    {
        ParamPool pool;
        u32 places = kPlaces;
        pool.AddPlaces(&places);
        pool.AddWords(kInput);
        pool.AddWords(kVertices);
        pool.AddWords(kSkin);
        mShaderParams.MoveFrom(BuildParamBlock(&pool, GetValuesBlockType(), 0, nullptr));
    }
    if (CallbackList* list = host->GetBeforeDraw()) {
        BeforeDrawCallback callback = {this, &VertexValues::Compute, nullptr};
        mBeforeDraw.MoveFrom(AddCallback(list, &callback));
    }
}

// --- the values ---

// an element of a layout of vertices
struct VertexElement {
    enum : u32 {
        kPosition = 0,
        kBoneIndices = 10,
        kBoneWeights = 11,
    };
    enum : u32 {
        kRgba8Uint = 0x16,
        kRgba16Unorm = 0x1E,
        kRgba16Float = 0x22,
        kRgb32Float = 0x25,
    };

    u32 mStream;    // 0x00
    u32 mOffset;    // 0x04
    u32 mStride;    // 0x08
    u32 mFormat;    // 0x0C
    u32 mSemantic;  // 0x10
    u8 mUnk14;      // 0x14
    u32 mUnk18;     // 0x18
};
struct VertexElements {
    const VertexElement* Find(u32 semantic) const {
        const VertexElement *it = mData, *end = it + mCount;
#pragma nounroll
        for (; it != end; ++it)
            if (it->mSemantic == semantic)
                return it;
        return nullptr;
    }

    s32 mCount;
    VertexElement mData[29];
};
SIZE_ASSERT(VertexElements, 0x330);
bool GetVertexElements(u32 layout, VertexElements* elements) __asm__("Fn_7100A98CB0");  // 0x7100A98CB0

// M: REAL-EQUAL with tools/synth/FnA98A80.py. All three elements have to be there, as in the original
// 0x7100A98A80
void VertexPlaces::Read(u32 layout, VertexPlaces* places) {
    VertexElements elements;
    elements.mCount = 0;
    if (!GetVertexElements(layout, &elements))
        return;
    const VertexElement* position = elements.Find(VertexElement::kPosition);
    const VertexElement* weights = elements.Find(VertexElement::kBoneWeights);
    const VertexElement* indices = elements.Find(VertexElement::kBoneIndices);
    if (position->mFormat != VertexElement::kRgb32Float && position->mFormat != VertexElement::kRgba16Float)
        return;
    if (weights->mFormat != VertexElement::kRgba16Unorm || indices->mFormat != VertexElement::kRgba8Uint)
        return;
    if (position->mStream != 0 || weights->mStream != 1 || indices->mStream != 1)
        return;
    places->mPosition = {position->mOffset / 4, position->mStride / 4};
    places->mUnk08 = 0;
    places->mBoneWeights = {weights->mOffset / 4, weights->mStride / 4};
    places->mBoneIndices = {indices->mOffset / 4, indices->mStride / 4};
    places->mUnk20 = 1.0f;
    places->mUnk24 = 0;
    places->mUnk28 = 0;
    places->mUnk2C = 0;
}

[[gnu::always_inline]] static inline void SetWords(ParamBlock* block, u32 id, const TSharedPtr<GpuWords>* words) {
    if (WordsParam* param = (WordsParam*)block->Find(id))
        param->mWords = *words;
}

// M: equiv EQUAL with 90 %, the rest are the loops over the parameters of `chosen`, which has none
// 0x7100A97F5C
void VertexValues::Compute(RenderDrawContext* context, const ModelInstance* model) {
    const ModelMeshes* meshes = model->mMeshes;
    if (!model->mIsReady || !meshes)
        return;
    if (!mHasBuffers) {
        for (s64 i = 0; i < mMeshes.mCount; i++) {                      // cold
            const VertexValuesAsset::Mesh* mesh = &mAsset->mMeshes[i];  // cold
            if (!mesh->mInput.mPtr)                                     // cold
                continue;
            ValuesOfMesh* values = &mMeshes.mData[i];                                  // cold
            const VertexBuffers* vertices = &meshes->mVertices[mesh->mMesh];           // cold
            u32 vertexCount = vertices->At(0)->mByteCount / vertices->At(0)->mStride;  // cold
            values->mVertices.MoveFromCold(NewWords(&vertices->At(0)->mMemory));       // cold
            values->mSkin.MoveFromCold(NewWords(&vertices->At(1)->mMemory));           // cold
            VertexPlaces::Read(vertices->mLayout, &values->mPlaces);                   // cold
            MakeFeedbackBuffers(vertexCount, &values->mFeedback, &values->mValues);    // cold
        }
        for (s64 i = 0; i < mParams.mCount; i++)                                            // cold
            SetWords(&mParams.mData[i], &mMeshes.mData[mAsset->mParams[i].mMesh].mValues);  // cold
        mHasBuffers = true;                                                                 // cold
    }
#pragma nounroll
    for (s64 i = 0; i < mMeshes.mCount; i++) {
        const VertexValuesAsset::Mesh* mesh = &mAsset->mMeshes[i];
        if (!mesh->mInput.mPtr)
            continue;
        ValuesOfMesh* values = &mMeshes.mData[i];
        SetWords(mShaderParams.mPtr, kInput, &mesh->mInput);
        SetWords(mShaderParams.mPtr, kVertices, &values->mVertices);
        SetWords(mShaderParams.mPtr, kSkin, &values->mSkin);
        if (PlacesParam* param = (PlacesParam*)mShaderParams.mPtr->Find(kPlaces))
            CopyBytes(&param->mPlaces, &values->mPlaces, sizeof(VertexPlaces));

        ChosenOptions chosen(kVertexValuesShader, mesh->mOptions & VertexValuesAsset::Mesh::kOption20,
                             mesh->mOptions & VertexValuesAsset::Mesh::kOption21);
        DrawParams params;
        params.mShader = DrawParams::kAnyShader;
        __builtin_memset(&params.mIds, 0, sizeof(DrawParams) - 8);
        if (mShaderParams.mPtr)
            params.Add(mShaderParams.mPtr);
        params.Add((const ParamBlock*)&chosen);
        params.Add(&model->mParams);

        const VertexBuffers::Stream* out = values->mFeedback.mBuffers.At(0);
        BoundProgram program(context, &params, DrawSetup(), 0xFFFFFFFF);
        if (program.mProgram) {
            context->mIsRasterizerOff = true;
            nvnSetRasterizerDiscard(context->mQueue->GetCommands(), true);

            const VertexBuffers* vertices = &meshes->mVertices[mesh->mMesh];
            u32 vertexCount = vertices->At(0)->mByteCount / vertices->At(0)->mStride;
            DrawBuffers buffers;
            buffers.mVertices.mStreamCount = 0;
            buffers.mVertices.mLayout = vertices->mLayout;
#pragma nounroll
            for (u64 k = 0; k < vertices->mStreamCount; k++) {
                const VertexBuffers::Stream* stream = vertices->At(k);
                buffers.mVertices.mStreams[(s32)buffers.mVertices.mStreamCount] = {stream->mMemory.mPtr,
                                                                                   stream->mOffset, stream->mStride};
                buffers.mVertices.mStreamCount++;
            }
            buffers.mInstances.mStreamCount = 0;
            buffers.mInstances.mLayout = 0xFFFFFFFF;
            BindDrawBuffers(context, &buffers, nullptr);

            CommandBuffer* commands = context->mQueue->GetCommands();
            const GpuMemory* memory = out->mMemory.mPtr;
            u32 offset = out->mOffset;
            (*nvnBindTransformFeedbackBuffer)(commands, 0, memory->mAddress + offset, (memory->mSize - offset) & ~3ull);
            context->mFeedbackBufferCount = 1;
            nvnBeginTransformFeedback(commands, context->mFeedbackState->mCounters);
            DrawVertices(context, 0, 0, vertexCount);
            commands = context->mQueue->GetCommands();
#pragma nounroll
            for (s32 k = 0; k < context->mFeedbackBufferCount; k++)
                (*nvnBindTransformFeedbackBuffer)(commands, k, 0, 0);
            context->mFeedbackBufferCount = 0;
            nvnEndTransformFeedback(commands, context->mFeedbackState->mCounters + 0x20);
            (*nvnBarrierGot)(commands, 8);
            context->mIsRasterizerOff = false;
            nvnSetRasterizerDiscard(context->mQueue->GetCommands(), false);
        }
        nvnBarrier(context->mQueue->GetCommands(), 0x21);
        const GpuWords* to = values->mValues.mPtr;
        if (out->mMemory.mPtr != to->mMemory.mPtr)
            CopyWords(context, out->mMemory.mPtr, out->mOffset, to->mMemory.mPtr, to->mOffset, to->mSize);  // cold
    }
}
