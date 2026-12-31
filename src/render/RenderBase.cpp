// Engine base objects created by InitRendererBase / CreateRenderDevice: the block pools
// (gRenderBaseParts), RenderBase (decompression worker threads) and the job system. Names are guesses.
#include "jobs/JobSystem.h"
#include "memory/Alloc.h"
#include "render/RenderDevice.h"
#include "util/Atomic.h"

// --- block pools ---

// fixed-size blocks in one buffer, linked into a free list when the pool starts
struct RenderPool {
    u64 unk00;
    size_t mBlockSize;  // 0x08
    void* mFree;        // 0x10
    u8* mBuffer;        // 0x18
    size_t mSize;       // 0x20
};

void StartRenderPart(RenderPool* pool);  // 0x7100910EA8

// 0x7100910EA8
void StartRenderPart(RenderPool* pool) {
    u8* buffer = (u8*)AllocTagged(pool->mSize, 3, 1, 8, "NA(0)", "uint8");
    pool->mBuffer = buffer;
    size_t blockSize = pool->mBlockSize;
    u8* last = buffer + pool->mSize - blockSize;
    void* free = pool->mFree;
    u8* block = buffer;
    if (last >= block) {
        do {
            *(void**)block = free;
            free = block;
            pool->mFree = block;
            block += blockSize;
        } while (block <= last);
    }
}

// --- job system ---

extern s32 gJobSystemRefs;  // 0x710182C838

void CreateJobSystem();   // 0x7100911180
void DestroyJobSystem();  // 0x7100D4FF50

// 0x7100911180
void CreateJobSystem() {  // hot
    if (__atomic_fetch_add(&gJobSystemRefs, 1, __ATOMIC_SEQ_CST) == 0)
        gJobSystem = new ("NA(0)", nullptr, 0, 0x26) JobSystem();
}

// 0x7100D4FF50
void DestroyJobSystem() {
    if (DropCount(&gJobSystemRefs) == 0) {
        delete gJobSystem;
        gJobSystem = nullptr;
    }
}

// 0x7100D4FFE0
JobSystem::~JobSystem() {}

// --- worker groups ---

// 0x7100911D4C
RenderBase::RenderBase()
    : mUnk00(0), mUnk08(0), mUnk10(0), mUnk18(0), mUnk20(0), mQueue(MakeJobQueueAligned()),
      mRenderWorkers(mQueue, MakeString("Decompression-RenderCore"), 4, 1),  // inline ~String
      mGameWorkers(mQueue, MakeString("Decompression-GameCore"), 2, 1),  // inline ~String
      mMutex(0) {}

// 0x71009115E4
JobSystem::JobSystem()
    : mQueue(MakeJobQueue()), mWorkers(mQueue, "Default Priority Jobs", 1, 3),  // inline ~String
      mKernelQueue(MakeJobQueue()), mKernelWorkers(mKernelQueue, "Kernel Priority Jobs", 1, 4),  // inline ~String
      mNextHandle(0) {}

// 0x7100911978
WorkerGroup::WorkerGroup(const ResHandle& queue, const String& name, u32 coreMask, int priority)
    : mQueue(queue), mWake(true, true), mThread(), mRunning(1) {
    mWait.Add(static_cast<JobQueue*>(mQueue.mData)->GetEvent());
    mWait.Add(&mWake);
    mThread.Start(name, WorkerMain, this, coreMask);
    mThread.SetPriority(priority);
}

// 0x7100911A58
MultiWait::MultiWait() : mCount(0) {
    nn::os::InitializeMultiWait(&mMultiWait);
}

// 0x7100911AD4
Event::Event(int cleared, int autoClear) : mEvent() {
    nn::os::InitializeEvent(&mEvent, cleared == 0,
                            autoClear != 0 ? nn::os::EventClearMode_AutoClear : nn::os::EventClearMode_ManualClear);
}

// 0x7100911B2C
void MultiWait::Add(Event* event) {
    nn::os::InitializeMultiWaitHolder(&mHolders[mCount], &event->mEvent);
    nn::os::SetMultiWaitHolderUserData(&mHolders[mCount], (uintptr_t)event);
    nn::os::LinkMultiWaitHolder(&mMultiWait, &mHolders[mCount]);
    mCount++;
}

// --- job queues ---

// 0x7100911740
JobQueue::JobQueue() : mEvent(1, 1) {}

// 0x710091177C
void JobLanes::CreateAll() {
    mLanes[0].Create();
    mLanes[1].Create();
    mLanes[2].Create();
    mLanes[3].Create();
}

// 0x71009117B0
void JobLaneRef::Create() {
    mLane = new ("NA(0)", nullptr) JobLane();
}
