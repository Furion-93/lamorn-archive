// build-flags: -fno-builtin-memcpy -fno-builtin-memset
// Lets the GPU work out values for the vertices of objects: they are drawn with the rasterizer off, and what the vertex
// shaders give goes into a buffer (transform feedback). That happens in passes, which come from a queue of the scene.
// When the stage is told to run and has no passes yet, it takes those at the front of the queue that belong together
// (they have the same two keys). The objects that take part are first called for all passes with the arguments made
// here, then for each pass while the rasterizer is off. How long that took is measured. Names are guesses.
// Status M: equiv EQUAL, 99 % / 99 % covered, 663 generated inputs; 19 of 19 executed mutants noticed (15 differ,
// 4 weak: a hang, two missing calls, a field of the pass arguments, which only reach stubs). Command (mutants also with
// MP4_EQUIV_POINTEE=320): MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0
// tools/equiv.py 0x71002D5548 --no-step-in --seeds 24 --runs 800 --seconds 60 --variants 8
// Block layout differs.
#include "audio/AudioEngine.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
extern "C" NOCAPTURE void* memset(void* dst, int c, size_t size);
void Free(void* ptr);
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap)
    __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");
extern f32 gTickToSeconds __asm__("g_710182A050");  // 0x710182A050, gTickInfo.secondsPerTick

// functions of the command buffer, as in render/VertexValues.cpp
typedef void (*BindFeedbackBufferProc)(void* commands, s32 index, u64 address, u64 size);
typedef void (*CommandProc)(void* commands, u64 arg);
extern ENGINE_API CommandProc nvnSetRasterizerDiscard __asm__("g_710182E6C8");                   // 0x710182E6C8
extern ENGINE_API BindFeedbackBufferProc nvnBindTransformFeedbackBuffer __asm__("g_710182E698");  // 0x710182E698
extern ENGINE_API CommandProc nvnBeginTransformFeedback __asm__("g_710182E6A0");                 // 0x710182E6A0
extern ENGINE_API CommandProc nvnEndTransformFeedback __asm__("g_710182E6A8");                   // 0x710182E6A8
// the same and another one by way of the GOT
extern BindFeedbackBufferProc* const nvnBindTransformFeedbackBufferGot __asm__("g_7101823728");  // 0x7101823728
extern CommandProc* const nvnBarrierGot __asm__("g_7101823830");                                 // 0x7101823830

extern ENGINE_API const u8 gPassArgsVtable[] __asm__("g_7101784BD0");  // 0x7101784BD0

struct IdVector {
    s32 mCount;
    s32 mCapacity;
    u32* mData;
};
void ReserveIds(IdVector* vec, u64 capacity)
    __asm__("_Z16ReserveTaggedU32P12PolicyVectorIj12TaggedPolicyEm");

// --- the queue of the scene ---

struct PassKey {
    u8 _00[0xC];
    u64 mGuid[2];  // 0x0C (4-aligned)
} __attribute__((packed, aligned(4)));
static_assert(__builtin_offsetof(PassKey, mGuid) == 0xC);

struct OptionalPassKey {
    PassKey* mKey;   // 0x00
    u8 _08[8];
    bool mHasValue;  // 0x10
    u8 _11[0x17];
};

inline bool operator==(const OptionalPassKey& a, const OptionalPassKey& b) {
    if (a.mHasValue) {
        if (!b.mHasValue)
            return false;
        return a.mKey->mGuid[0] == b.mKey->mGuid[0] && a.mKey->mGuid[1] == b.mKey->mGuid[1];
    }
    return !b.mHasValue;
}

struct QueuedPass {
    [[gnu::always_inline]] bool BelongsTo(const QueuedPass& other) const {
        return other.mKeyA == mKeyA && other.mKeyB == mKeyB;
    }

    u8 _000[0x60];
    u8 mUnk60[0x18];        // 0x060
    u8 mUnk78[0x70];        // 0x078
    u32 mTag;               // 0x0E8
    u32 mMode;              // 0x0EC
    u8 _0F0[0x18];
    OptionalPassKey mKeyA;  // 0x108
    OptionalPassKey mKeyB;  // 0x130
};
static_assert(sizeof(QueuedPass) == 0x158);

// a ring of indices
struct IndexQueue {
    // the place in the ring; `at` is less than twice the capacity
    [[gnu::always_inline]] u64 Wrap(u64 at) const { return at >= (u64)(s64)mCapacity ? at - mCapacity : at; }

    u32* mData;     // 0x00
    u64 mHead;      // 0x08
    u8 _10[8];
    s32 mCapacity;  // 0x18
    s32 mCount;     // 0x1C
};

struct PassSource {
    [[gnu::always_inline]] bool IsEnabled(u32 index) const { return mEnabled[index >> 5] & (1u << index); }

    u8 _00[0x28];
    u32 mId;              // 0x28
    u8 _2C[0xA0 - 0x2C];
    u32* mEnabled;        // 0xA0, a bit for each pass
    u8 _A8[8];
    QueuedPass* mPasses;  // 0xB0
    u8 _B8[8];
    IndexQueue mQueue;    // 0xC0, of mPasses
};

struct SourceIds {
    u32 mCount;
    u32* mIds;  // 0x08, the lower half is the index in DrawScene::mSources
};

struct DrawScene {
    struct Source {
        PassSource* mSource;
        void* mOwner;
    };

    u8 _000[0xB8];
    u32 mNumSources;        // 0x0B8
    Source* mSources;       // 0x0C0
    u8 _0C8[0x150 - 0xC8];
    SourceIds* mSourceIds;  // 0x150
};

// --- the passes ---

struct CommandTarget {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual u8* Alloc(u32 size);  // +0x20
};

struct PassData {
    u64 mWords[0x12];
};

struct Pass {
    u8 _000[8];
    TSharedPtr<CommandTarget> mTarget;      // 0x008
    u8 _018[0x34 - 0x18];
    u8 mParams[0x3C];                       // 0x034
    PassData mData;                         // 0x070
    u32 mId;                                // 0x100
    u32 mTag;                               // 0x104
    TSharedPtr<CommandTarget> mNextTarget;  // 0x108
};

struct OwnedPass {
    ~OwnedPass() __asm__("Fn_71002D6A88");  // 0x71002D6A88

    void* mPass;
};

// passes to be used again
struct PassPool {
    [[gnu::always_inline]] s32 GetCapacity() const { return mIsOnHeap ? mHeapCapacity : 3; }

    s32 mCount;         // 0x00
    u8 mIsOnHeap;       // 0x04
    u8 _05[0x2C - 5];
    s32 mHeapCapacity;  // 0x2C
    u8 _30[8];
    Pass** mData;       // 0x38
};

// --- drawing ---

struct RenderDrawContext;

struct PassDrawable;
struct DrawableVector {
    s32 mCount;
    s32 mCapacity;
    PassDrawable** mData;
};

struct PassArgs {
    enum Flags : u32 { kIsFirst = 1 << 0, kIsLast = 1 << 1 };

    union {
        u32 mKind;           // 0x000
        const void* mVtable;
    };
    u8 mParams[0x3C];           // 0x008
    u32 mFlags;                 // 0x044
    u8 _048[0x1C];
    u32 mUnk64;                 // 0x064
    u8 _068[0x60];
    u8 mUnkC8;                  // 0x0C8
    u8 _0C9[7];
    u8 mUnkD0[0x50];            // 0x0D0
    u16 mUnk120;                // 0x120
    u8 mUnk122;                 // 0x122
    u8 _123;
    u64 mUnk124;                // 0x124 (4-aligned)
    u32 mUnk12C;                // 0x12C
    DrawableVector mDrawables;  // 0x130
} __attribute__((packed, aligned(8)));
static_assert(sizeof(PassArgs) == 0x140);

// Drawable of render/DrawPassItems.cpp
struct PassDrawable {
    typedef void (*DrawProc)(PassDrawable* self, DrawScene* scene, RenderDrawContext* ctx, void* user, void* args);

    // `args`: PassArgs or the Pass
    [[gnu::always_inline]] void DrawAll(DrawScene* scene, RenderDrawContext* ctx, void* user, void* args) {
        (*(DrawProc*)(*(u8**)this + 0x88))(this, scene, ctx, user, args);  // Draw
        (*(DrawProc*)(*(u8**)this + 0x90))(this, scene, ctx, user, args);  // DrawPost
    }

    void* mVtable;
};

struct BufferMemory {
    u8 _00[0x90];
    u64 mAddress;  // 0x90
    u64 mSize;     // 0x98
};

struct BufferInfo {
    u8 _00[0x10];
    TSharedPtr<BufferMemory> mMemory;  // 0x10
    u32 mOffset;                       // 0x20
};

struct Buffer {
    BufferInfo* mInfo;
};

struct GpuTimer {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Begin(RenderDrawContext* ctx);  // +0x10
    virtual void End(RenderDrawContext* ctx);    // +0x18
};

struct CommandQueue {
    u8 _00[0x28];
    u8 mCommands[1];  // 0x28, the NVNcommandBuffer
};

struct FeedbackState {
    u8 _00[0x40];
    u8* mCounters;  // 0x40
};

// another part of the context (render/RenderStateBlock.h)
struct RenderDrawContext {
    // the shaders whose parameters are on the GPU already (a guess)
    struct BoundShader {
        [[gnu::always_inline]] void Forget() {
            mUnk00 = 0;
            mUnk08 = ~0ULL;
            mUnk10 = 0;
        }

        u64 mUnk00;
        u64 mUnk08;
        u32 mUnk10;
    };

    u8 _000[0x640];
    BoundShader mShaderA;      // 0x640
    u8 _658[0x698 - 0x658];
    BoundShader mShaderB;      // 0x698
    u8 _6B0[0x868 - 0x6B0];
    FeedbackState* mFeedback;  // 0x868
    s32 mNumBuffers;           // 0x870, that are bound
    u8 _874[0x978 - 0x874];
    CommandQueue* mQueue;      // 0x978
    u8 _980[0x1010 - 0x980];
    u8 mIsRasterizerOff;       // 0x1010
};

struct PassStage {
    u8 _000[8];
    s32 mShallRun;           // 0x008
    u8 _00C[4];
    u32 mBufferOffset;       // 0x010
    u8 _014[0xC0 - 0x14];
    Buffer* mBuffer;         // 0x0C0
    GpuTimer* mOuterTimer;   // 0x0C8
    u8 _0D0[8];
    f32 mMilliseconds;       // 0x0D8, how long the last run took
    u64 mStartTick;          // 0x0E0
    GpuTimer* mInnerTimer;   // 0x0E8
    u8 _0F0[0x210 - 0xF0];
    PassPool mPool;          // 0x210
    Pass** mPasses;          // 0x250, to be drawn
    u64 mNumPasses;          // 0x258
    IdVector mPassIds;       // 0x260, Pass::mId of mPasses
    s32 mNumDrawableIds;     // 0x270
    u8 _274[0x298 - 0x274];
    u16* mDrawableIds;       // 0x298, whose drawables take part
};
static_assert(__builtin_offsetof(PassStage, mPool) == 0x210);
static_assert(__builtin_offsetof(PassStage, mDrawableIds) == 0x298);

void ReservePool(PassPool* pool, u64 count) __asm__("_Z10Init2D5E58P9Obj2D5E58m");  // 0x71002D5E58
void AddDrawables(DrawScene* scene, u64 id, PassArgs* args, DrawableVector* out)
    __asm__("_Z10Init2D5FBCP9Obj2D5FBCmmPh");  // 0x71002D5FBC
void EraseFromQueue(IndexQueue* queue, IndexQueue* queueOfPlace, u64 place, u64 count)
    __asm__("Fn_71002D610C");                                                                       // 0x71002D610C
void FillPass(Pass* pass, u64 one, u8* unk78, u8* unk60, u64 mode) __asm__("Fn_71002D6240");  // 0x71002D6240
OwnedPass MakePass() __asm__("Fn_71002D6A30");                                                // 0x71002D6A30
void AddToPool(PassPool* pool, OwnedPass* pass) __asm__("Fn_71002D6B00");                     // 0x71002D6B00
Buffer* MakeBuffer(s32* shallRun) __asm__("Fn_71008CC468");                                   // 0x71008CC468

[[gnu::always_inline]] static inline PassSource* FindSource(DrawScene* scene) {
    SourceIds* ids = scene->mSourceIds;
    if (ids->mCount == 0)
        return nullptr;
    u32 id = ids->mIds[0];
    u32 index = id & 0xFFFF;
    if (scene->mNumSources <= index)
        return nullptr;
    PassSource* source = scene->mSources[index].mSource;
    if (!source || source->mId != id)
        return nullptr;
    return source;
}

// Takes the passes that belong to the first one from the queue. Those that are not enabled are taken too, whether they
// belong to it or not, but not drawn. Returns how many are to be drawn
[[gnu::always_inline]] static inline u32 TakePasses(PassStage* self, PassSource* source) {
    IndexQueue* queue = &source->mQueue;
    s32 numLeft = queue->mCount;
    u32 numTaken = 0;
    if (numLeft < 1)
        return 0;
    QueuedPass* first = &source->mPasses[queue->mData[queue->Wrap(queue->mHead)]];
    u64 place = 0;
    do {
        u32 index = queue->mData[queue->Wrap(queue->mHead + place)];
        QueuedPass* queued = &source->mPasses[index];
        bool isEnabled = source->IsEnabled(index);
        if (queued->BelongsTo(*first)) {
            if (isEnabled) {
                Pass** passes = self->mPool.mData;
                FillPass(passes[numTaken], 1, queued->mUnk78, queued->mUnk60, queued->mMode);
                passes[numTaken]->mTag = queued->mTag;
                numTaken++;
            }
        } else if (isEnabled) {
            place++;
            continue;
        }
        EraseFromQueue(queue, queue, place, 1);
    } while (--numLeft);
    return numTaken;
}

[[gnu::always_inline]] static inline void CollectPassIds(PassStage* self) {
    IdVector* ids = &self->mPassIds;
    if (self->mNumPasses > (u64)(s64)ids->mCapacity) {
        s32 capacity = (s32)self->mNumPasses;
        u32* data = (u32*)AllocTagged(self->mNumPasses * sizeof(u32), 2, 1, 8, "NA(0)", "uint8");
        if (ids->mCount != 0) {
            u32* from = ids->mData;
            u32* end = from + ids->mCount;
            u32* to = data;
#pragma nounroll
            do
                *to++ = *from;
            while (++from != end);
        }
        Free(ids->mData);
        ids->mData = data;
        ids->mCapacity = capacity;
    }
    if (self->mNumPasses == 0)
        return;
    for (Pass **it = self->mPasses, **end = it + self->mNumPasses; it != end; ++it) {
        u32 id = (*it)->mId;
        if (ids->mCount >= ids->mCapacity)
            ReserveIds(ids, ids->mCapacity ? ids->mCapacity * 2 : 4);
        ids->mData[ids->mCount++] = id;
    }
}

// finds passes to draw. False: there are none
[[gnu::always_inline]] static inline bool SelectPasses(PassStage* self, DrawScene* scene) {
    PassSource* source = FindSource(scene);
    if (!source)
        return false;
    PassPool* pool = &self->mPool;
    ReservePool(pool, source->mQueue.mCount);
    while (pool->mCount < pool->GetCapacity()) {
        OwnedPass pass = MakePass();
        AddToPool(pool, &pass);
    }
    u32 count = TakePasses(self, source);
    self->mNumPasses = count;
    self->mPasses = self->mPool.mData;
    CollectPassIds(self);
    return self->mNumPasses != 0;
}

[[gnu::always_inline]] static inline void DrawAll(const DrawableVector& drawables, DrawScene* scene,
                                                  RenderDrawContext* ctx, void* user, void* args) {
    for (PassDrawable **it = drawables.mData, **end = it + drawables.mCount; it != end; ++it)
        (*it)->DrawAll(scene, ctx, user, args);
}

// tells everybody which passes come
[[gnu::always_inline]] static inline void AnnouncePasses(PassStage* self, PassArgs* args, DrawScene* scene,
                                                         RenderDrawContext* ctx, void* user) {
    for (u64 i = 0; i < self->mNumPasses; i++) {
        u32 flags = i == 0 ? PassArgs::kIsFirst : 0;
        if (self->mNumPasses - 1 == i)
            flags |= PassArgs::kIsLast;
        Pass* pass = self->mPasses[i];
        args->mVtable = gPassArgsVtable + 0x10;
        memcpy(args->mParams, pass->mParams, sizeof(args->mParams));
        args->mFlags = flags;
        DrawAll(args->mDrawables, scene, ctx, user, args);
    }
}

[[gnu::always_inline]] static inline void BindBuffer(PassStage* self, RenderDrawContext* ctx) {
    Buffer* buffer = self->mBuffer;
    u32 offset;
    if (!buffer) {
        buffer = MakeBuffer(&self->mShallRun);
        self->mBuffer = buffer;
        self->mBufferOffset = 0;
        offset = 0;
    } else {
        offset = self->mBufferOffset;
    }
    BufferInfo* info = buffer->mInfo;
    TSharedPtr<BufferMemory> memory = info->mMemory;
    offset += info->mOffset;
    u8* commands = ctx->mQueue->mCommands;
    nvnBindTransformFeedbackBuffer(commands, 0, memory.mPtr->mAddress + offset, (memory.mPtr->mSize - offset) & ~3ULL);
    ctx->mNumBuffers = 1;
    nvnBeginTransformFeedback(commands, (u64)ctx->mFeedback->mCounters);
}

[[gnu::always_inline]] static inline void UnbindBuffers(RenderDrawContext* ctx) {
    u8* commands = ctx->mQueue->mCommands;
    for (s32 i = 0; i < ctx->mNumBuffers; i++)
        (*nvnBindTransformFeedbackBufferGot)(commands, i, 0, 0);
    ctx->mNumBuffers = 0;
    nvnEndTransformFeedback(commands, (u64)(ctx->mFeedback->mCounters + 0x20));
    (*nvnBarrierGot)(commands, 8);
}

[[gnu::always_inline]] static inline void DrawPasses(PassStage* self, const PassArgs& args, DrawScene* scene,
                                                     RenderDrawContext* ctx, void* user) {
    u8* isRasterizerOff = &ctx->mIsRasterizerOff;
    *isRasterizerOff = true;
    nvnSetRasterizerDiscard(ctx->mQueue->mCommands, 1);
    ctx->mShaderA.Forget();
    ctx->mShaderB.Forget();
    BindBuffer(self, ctx);
    for (Pass **it = self->mPasses, **end = it + self->mNumPasses; it != end; ++it) {
        Pass* pass = *it;
        u8* out = pass->mTarget.mPtr->Alloc(0x6C);
        if (out) {
            *(PassData*)(out + 0x10) = pass->mData;
            *(u32*)(out + 0xA0) = 0xBD565980;
        }
        DrawAll(args.mDrawables, scene, ctx, user, pass);
    }
    UnbindBuffers(ctx);
    *isRasterizerOff = false;
    nvnSetRasterizerDiscard(ctx->mQueue->mCommands, 0);
}

void RunPassStage(PassStage* self, DrawScene* scene, RenderDrawContext* ctx, void* user) __asm__("fn_71002D5548");

// 0x71002D5548
void RunPassStage(PassStage* self, DrawScene* scene, RenderDrawContext* ctx, void* user) {
    if (self->mShallRun != 1)
        return;
    if (self->mNumPasses == 0 && !SelectPasses(self, scene))
        return;
    self->mShallRun = 0;

    PassArgs args;
    args.mKind = 0;
    args.mDrawables.mCount = 0;
    args.mDrawables.mCapacity = 0;
    args.mDrawables.mData = nullptr;
    args.mUnk64 = 0;
    args.mUnkC8 = 0;
    memset(args.mUnkD0, 0, sizeof(args.mUnkD0));
    args.mUnk124 = 0;
    args.mUnk12C = 3;
    args.mUnk120 = 0x40;
    args.mUnk122 = 1;
    if (self->mNumDrawableIds != 0) {
        for (u16 *id = self->mDrawableIds, *end = id + self->mNumDrawableIds; id != end; ++id)
            AddDrawables(scene, *id, &args, &args.mDrawables);
    }
    for (Pass **it = self->mPasses, **end = it + self->mNumPasses; it != end; ++it)
        (*it)->mTarget = (*it)->mNextTarget;
    AnnouncePasses(self, &args, scene, ctx, user);

    self->mOuterTimer->Begin(ctx);
    if (gTickInfo.frequency == 0)
        InitTickInfo(&gTickInfo);
    self->mStartTick = GetSystemTick();
    self->mInnerTimer->Begin(ctx);
    if (self->mNumPasses != 0)
        DrawPasses(self, args, scene, ctx, user);
    self->mInnerTimer->End(ctx);
    u64 now = GetSystemTick();
    self->mMilliseconds = gTickToSeconds * (f32)(s64)(now - self->mStartTick) * 1000.0f;
    self->mOuterTimer->End(ctx);
    if (args.mDrawables.mData)
        HeapFree(args.mDrawables.mData);
}
