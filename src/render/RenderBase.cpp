// Engine base objects created by InitRendererBase / CreateRenderDevice: the block pools
// (gRenderBaseParts), RenderBase (decompression worker threads) and the job system. Names are guesses.
#include "render/RenderDevice.h"

void* operator new(size_t size, const char* tag, void* heap, int flags, int category);  // 0x7100107C60
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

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

// the part of a job every kind shares (0x40 bytes)
class JobBase {
public:
    JobBase(int kind, int unk1, int unk2);  // 0x71002B18D0
    virtual ~JobBase();                     // 0x710050785C

    u8 unk08[0x38];
};

// what a job runs: type-erased callable in mStorage, handled through mOps
struct JobFunctionOps {
    virtual void Unk00();
    virtual void Destroy(void* storage);  // +0x08
};

// 0x80 bytes, vtable 0x7101775100
class Job : public JobBase {
public:
    ~Job() override { Ops()->Destroy(mStorage); }

    // the ops object is copied in by type (its vtable says what the storage holds)
    JobFunctionOps* Ops() { return reinterpret_cast<JobFunctionOps*>(&mOps); }

    u8 mStorage[0x38];  // 0x40
    void* mOps;         // 0x78
};
SIZE_ASSERT(Job, 0x80);

// 0x20000 bytes: 0x400 jobs
struct JobPool {
    JobPool();  // 0x7100911CBC

    Job mJobs[0x400];
};

// 0x20300 bytes: two worker groups ("Default Priority Jobs", "Kernel Priority Jobs") and the job pool
class JobSystem : public HeapObject {
public:
    JobSystem();   // 0x71009115E4
    [[gnu::noinline]] ~JobSystem();  // 0x7100D4FFE0

    ResHandle mQueue;               // 0x00, JobQueue
    WorkerGroup mWorkers;           // 0x10
    ResHandle mKernelQueue;         // 0x160, JobQueue
    WorkerGroup mKernelWorkers;     // 0x170
    u32 mUnk2C0;                    // 0x2C0
    u8 unk2C4[0x300 - 0x2C4];
    JobPool mJobs;                  // 0x300
};
SIZE_ASSERT(JobSystem, 0x20300);

extern JobSystem* gJobSystem;  // 0x710182C830
extern s32 gJobSystemRefs;     // 0x710182C838

void CreateJobSystem();   // 0x7100911180
void DestroyJobSystem();  // 0x7100D4FF50

// 0x7100911180
void CreateJobSystem() {  // hot
    if (__atomic_fetch_add(&gJobSystemRefs, 1, __ATOMIC_SEQ_CST) == 0)
        gJobSystem = new ("NA(0)", nullptr, 0, 0x26) JobSystem();
}

// 0x7100D4FF50
void DestroyJobSystem() {
    if (__atomic_sub_fetch(&gJobSystemRefs, 1, __ATOMIC_SEQ_CST) == 0) {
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
      mUnk2C0(0) {}

// 0x7100911978
WorkerGroup::WorkerGroup(const ResHandle& queue, const String& name, u32 coreMask, int priority)
    : mQueue(queue), mWake(true, true), mThread(), mRunning(1) {
    mWait.Add(((JobQueue*)mQueue.mData)->GetEvent());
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
