// The render device globals PrepareRenderDevice sets up through RenderDeviceState: a callback in an
// engine list, memory ranges, the hooks the engine calls into the renderer and two engine
// descriptors. The first construction does the work, the last destruction undoes it. Names are guesses.
#include "render/RenderDevice.h"
#include "render/ShaderCache.h"
#include "util/Mutex.h"
#include "unk/NodePool.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

extern "C" void* memcpy(void* dst, const void* src, size_t size);


// intrusive list without a vtable
struct CallbackNode {
    CallbackNode* mPrev;  // 0x00
    CallbackNode* mNext;  // 0x08
    void (*mFn)();        // 0x10
};
struct CallbackList {
    [[gnu::noinline]] void PushBack(CallbackNode* node);  // 0x7100912248
    [[gnu::noinline]] void Remove(CallbackNode* node);    // 0x7100DC6920

    CallbackNode* mHead;  // 0x00
    CallbackNode* mTail;  // 0x08
    u64 mCount;           // 0x10
};
extern ENGINE_API CallbackList gEngineCallbacks;  // 0x7101832FC0
[[gnu::noinline]] void AddEngineCallback(CallbackNode* node);     // 0x7100912230
[[gnu::noinline]] void RemoveEngineCallback(CallbackNode* node);  // 0x7100DC5CE0

// a memory range handed to the engine
struct MemoryRange {
    void* mData;  // 0x00
    u64 mSize;    // 0x08
};
#include "render/CommandOptions.h"
[[gnu::noinline]] void AddRenderRangeA(reserved_vector<MemoryRange, 2>* ranges);  // 0x7100BA08E0
[[gnu::noinline]] void AddRenderRangeB(reserved_vector<MemoryRange, 2>* ranges);  // 0x7100B7F240
[[gnu::noinline]] void ResetRenderRangeKinds();  // 0x7100D8BEA0

#include "render/RenderBlock.h"
extern RenderBlock gRenderBlocksA[4];     // 0x7101874A28
extern RenderBlock gRenderBlocksB[0x41];  // 0x710182FB58

struct RenderRanges {
    // reserved_vector assignment from a smaller one
    template <int N>
    void Assign(const reserved_vector<MemoryRange, N>& other) {
        s32 count = other.mCount;
        if (count != 0)
            memcpy(mItems, other.mItems, count * sizeof(MemoryRange));
        mCount = count;
    }

    s32 mCount;
    MemoryRange mItems[1];
};
extern RenderRanges gRenderRanges;  // 0x710182F530

// engine descriptors
struct EngineTable {
    u32 mType;          // 0x00
    const void* mData;  // 0x08
    u64 mCount;         // 0x10
};
struct EngineHook {
    void (*mFn)();  // 0x00
    u64 mUnk08;     // 0x08
};
extern ENGINE_API EngineTable gEngineTable;      // 0x7101832980
extern ENGINE_API void (*gEngineHookA)();        // 0x71018329A8
extern ENGINE_API u64 gEngineHookB;              // 0x71018329B0
extern ENGINE_API EngineHook gEngineHookC;       // 0x7101832A98
extern const u8 gRenderEngineTable[];            // 0x71017B0628

// hooks of the renderer, saved and replaced while the device lives
extern void* gRenderHookA;  // 0x7101826918
extern void* gRenderHookB;  // 0x7101826920
extern u8 gRenderKindA;      // 0x7101826928
extern u8 gRenderKindB;      // 0x710182692C
extern u8 gRenderRangeKind;  // 0x7101826930

void RenderHookA(void* ctx);    // 0x71009FCEF0
// an owning pointer the engine's hooks return (in memory: non-trivial)
struct RenderHookResult {
    void* mPtr;
    ~RenderHookResult();
};
RenderHookResult RenderHookB(const u32* state);  // 0x7100E2B680
void RenderHookC() __asm__("Fn_7100E2B700");
RenderHookResult RenderHookD(void* ctx);         // 0x7100E30444
[[gnu::noinline]] void StartRenderWorkers();    // 0x71008D0A90
[[gnu::noinline]] void AcquireRenderShaders();  // 0x71009121E0
[[gnu::noinline]] void ReleaseRenderShaders();  // 0x7100D53F30

// worker setup handed to the engine
u64 RenderWorkerMain(void* ctx, void* unused, void* job, u64 value, u32 mode);  // 0x7100836380
u64 GetRenderWorkerStackSize() __asm__("Fn_71008D0AC4");  // src/auto
u64 GetRenderWorkerStackSizeB() __asm__("Fn_71008D0ACC");  // src/auto
[[gnu::noinline]] void SetRenderWorkerConfig(void (*main)(), u64 stackSize, u64 stackSizeB);  // 0x71008D0AE0
extern void (*gRenderWorkerMain)();  // 0x7101874BA0
extern u64 gRenderWorkerStack;       // 0x7101874BA8
extern u64 gRenderWorkerStackB;      // 0x7101874BB0

struct OptionalShaderCache {
    [[gnu::noinline]] ShaderCache& Emplace();  // 0x71009122D0

    ShaderCache mValue;  // 0x000
    u8 mSet;             // 0xE08
};
extern s32 gShaderCacheUsers;                  // 0x710182D698
extern OptionalShaderCache gShaderCache;       // 0x710182D6A0
extern CallbackNode gShaderCacheCallback;      // 0x710182E4B0
void ResetRenderWorkers() __asm__("Fn_7100D5EF60");

extern Mutex gRenderDeviceMutex;           // 0x71018749A0
extern CallbackNode gRenderDeviceCallback;  // 0x71018749C0
extern s32 gRenderDeviceRefs;              // 0x71018749D8
extern void* gSavedRenderHookA;            // 0x71018749E0
void RenderHookAFinish(void* ctx) __asm__("Fn_71009FCF30");
extern void* gSavedRenderHookB;            // 0x71018749E8
extern CommandOption gRenderDeviceOptions[];  // 0x71018749F0

// 0x7100911EC0
void ConstructRenderDeviceState(RenderDeviceState*) {
    nn::os::LockMutex(&gRenderDeviceMutex.mMutex);
    if (gRenderDeviceRefs++ == 0) {
        gEngineCallbacks.PushBack(&gRenderDeviceCallback);
        {
            CommandOptionSpan span(gRenderDeviceOptions, 1);
            RegisterCommandOptions(&span);
        }
        reserved_vector<MemoryRange, 2> ranges;
        gRenderRangeKind = 3;
        AddRenderRangeA(&ranges);
        AddRenderRangeB(&ranges);
        gRenderRanges.Assign(ranges);
        gSavedRenderHookA = gRenderHookA;
        gRenderHookA = (void*)RenderHookA;
        gSavedRenderHookB = gRenderHookB;
        gRenderHookB = (void*)RenderHookB;
        gEngineTable.mData = gRenderEngineTable;
        gEngineTable.mCount = 8;
        gEngineTable.mType = 1;
        gEngineHookA = RenderHookC;
        gEngineHookB = 0;
        gEngineHookC.mFn = (void (*)())RenderHookD;
        gEngineHookC.mUnk08 = 0;
        StartRenderWorkers();
        AcquireRenderShaders();
    }
    nn::os::UnlockMutex(&gRenderDeviceMutex.mMutex);
}

// 0x71009132D4
RenderDeviceState::~RenderDeviceState() {  // hot
    nn::os::LockMutex(&gRenderDeviceMutex.mMutex);
    if (--gRenderDeviceRefs == 0) {
        ReleaseRenderShaders();
        gRenderHookA = gSavedRenderHookA;
        gRenderHookB = gSavedRenderHookB;
        ResetRenderRangeKinds();
        gRenderRanges.mCount = 0;
        ResetRenderWorkers();
        RemoveEngineCallback(&gRenderDeviceCallback);
    }
    nn::os::UnlockMutex(&gRenderDeviceMutex.mMutex);
}

// 0x7100912248
void CallbackList::PushBack(CallbackNode* node) {  // hot
    CallbackNode* tail = mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    ++mCount;
    if (!mHead)
        mHead = node;
    if (mTail == tail)
        mTail = node;
}

// 0x7100DC6920
void CallbackList::Remove(CallbackNode* node) {  // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

// 0x7100912230
void AddEngineCallback(CallbackNode* node) {
    if (node)
        gEngineCallbacks.PushBack(node);
}

// 0x7100DC5CE0
void RemoveEngineCallback(CallbackNode* node) {
    if (node)
        gEngineCallbacks.Remove(node);
}

// 0x7100BA08E0
void AddRenderRangeA(reserved_vector<MemoryRange, 2>* ranges) {
    SortRenderBlocks(gRenderBlocksA, gRenderBlocksA + 4, RenderBlockLess());
    ranges->push_back(MemoryRange{gRenderBlocksA, 4});
}

// 0x7100B7F240
void AddRenderRangeB(reserved_vector<MemoryRange, 2>* ranges) {
    SortRenderBlocks(gRenderBlocksB, gRenderBlocksB + 0x41, RenderBlockLess());
    ranges->push_back(MemoryRange{gRenderBlocksB, 0x41});
}

// 0x7100D8BEA0
void ResetRenderRangeKinds() {
    gRenderKindA = 5;
    gRenderKindB = 5;
    gRenderRangeKind = 5;
}

// 0x71008D0A90
void StartRenderWorkers() {
    SetRenderWorkerConfig((void (*)())RenderWorkerMain, GetRenderWorkerStackSize(), GetRenderWorkerStackSizeB());
}

// 0x71008D0AE0
void SetRenderWorkerConfig(void (*main)(), u64 stackSize, u64 stackSizeB) {
    gRenderWorkerMain = main;
    gRenderWorkerStack = stackSize;
    gRenderWorkerStackB = stackSizeB;
}

// 0x71009121E0
void AcquireRenderShaders() {  // hot
    if (__atomic_fetch_add(&gShaderCacheUsers, 1, __ATOMIC_SEQ_CST) == 0) {
        AddEngineCallback(&gShaderCacheCallback);
        gShaderCache.Emplace();
    }
}

// 0x7100D53F30
void ReleaseRenderShaders() {
    if (__atomic_sub_fetch(&gShaderCacheUsers, 1, __ATOMIC_SEQ_CST) == 0) {
        RemoveEngineCallback(&gShaderCacheCallback);
        if (gShaderCache.mSet)
            gShaderCache.mValue.~ShaderCache();  // cold
        gShaderCache.mSet = 0;
    }
}

// 0x71009122D0
ShaderCache& OptionalShaderCache::Emplace() {
    if (mSet)
        mValue.~ShaderCache();  // cold
    mSet = 1;
    new (&mValue) ShaderCache();
    return mValue;
}

// Runs the hook that was installed before, then the renderer's own part.
// 0x71009FCEF0
void RenderHookA(void* ctx) {
    if (gSavedRenderHookA)
        ((void (*)(void*))gSavedRenderHookA)(ctx);
    RenderHookAFinish(ctx);
}

void InitNodePool(NodePool* pool) __asm__("Fn_7100185F04");
void AddPoolNode(NodePool* pool, u64 type, void* value) __asm__("Fn_7100185F34");
void* GetRenderHookBValue(void* src) __asm__("Fn_7100468150");
extern ENGINE_API void* gRenderHookBSource;           // 0x710182FB28
extern ENGINE_API u8 gRenderHookBType[];              // GOT entry 0x71018231E8
RenderHookResult BuildParamBlock(NodePool* pool, const void* type, u64, u64) __asm__("fn_71001392A0");

// Builds the object from a one-node pool, unless the state says not to.
// 0x7100E2B680
RenderHookResult RenderHookB(const u32* state) {
    if (*state != 0)
        return RenderHookResult{nullptr};
    alignas(16) u8 storage[0x440];
    NodePool* pool = (NodePool*)storage;
    InitNodePool(pool);  // cold
    AddPoolNode(pool, 6, GetRenderHookBValue(gRenderHookBSource));  // cold
    RenderHookResult result = BuildParamBlock(pool, gRenderHookBType, 0, 0);  // cold
    pool->Clear();  // cold
    return result;  // cold
}

struct RenderHookDObj;
void ConstructRenderHookDObj(RenderHookDObj* obj, void* ctx) __asm__("Fn_7100E301AC");

// 0x7100E30444
RenderHookResult RenderHookD(void* ctx) {
    RenderHookDObj* obj = (RenderHookDObj*)operator new(0x20, "NA(0)", nullptr);
    ConstructRenderHookDObj(obj, ctx);
    return RenderHookResult{obj};
}

u32 Kind8363E0(u64 value);  // 0x71008363E0
u64 RunRenderJob(void* ctx, void* job, u64 value, u32 kind) __asm__("Fn_71008363F8");

// modes 0 and 1 take the kind from the value, others run with kind 0
// 0x7100836380
u64 RenderWorkerMain(void* ctx, void* unused, void* job, u64 value, u32 mode) {
    u32 kind;
    if (mode <= 1)
        kind = Kind8363E0(value);
    else
        kind = 0;  // cold
    return RunRenderJob(ctx, job, value, kind);
}
