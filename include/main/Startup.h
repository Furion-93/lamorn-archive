#pragma once
// Objects created by the first AddStartupRef (InitStartup -> ConfigureStartup) and torn down by the
// last ReleaseStartupRef (OnLastStartupRef). Names are guesses; the thread names come from the strings.
#include "fs/FsRequest.h"
#include "main/Thread.h"
#include "memory/Alloc.h"
#include "memory/PageHeap.h"
#include "util/Heap.h"
#include "util/Mutex.h"
#include "util/NodeList.h"
#include "util/String.h"

namespace nn::os {
enum EventClearMode {
    EventClearMode_ManualClear = 0,
    EventClearMode_AutoClear = 1,
};
void InitializeLightEvent(LightEventType* event, bool signaled, EventClearMode mode);
}  // namespace nn::os


// 0x58 bytes: block heap over the address range [mBegin, mEnd) behind a StartupHeap (memory/PageHeap.h)
class HeapImpl {
public:
    HeapImpl(u8* begin, u8* end) : mBegin(begin), mEnd(end), mRegions(nullptr), mCount(0) {}

    // adds [memory, memory + size) as a region; the number of whole chunks in it, 0 when it does not fit
    u32 Init(void* memory, size_t size, s32 tag);  // 0x71009F17C8
    void* Alloc(size_t size, size_t align);  // 0x7100086774
    bool Free(void* ptr);                    // 0x710004AE00
    // takes the last added region out of the heap: its memory (null when there is none or blocks are still
    // allocated), size, whole chunks and tag
    u8* PopRegion(size_t* size, u32* chunks, s32* tag);  // 0x7100D3F8B4

    u8* mBegin;             // 0x00
    u8* mEnd;               // 0x08
    HeapRegion* mRegions;   // 0x10
    PageHeap mPages;        // 0x18
    u32 mCount;             // 0x50, allocated blocks
};
SIZE_ASSERT(HeapImpl, 0x58);

// 8 bytes: owns a heap of at least `size` bytes (rounded up to 1 MB), none for 0
class StartupHeap : public HeapObject {
public:
    explicit StartupHeap(size_t size);  // 0x710097F984
    ~StartupHeap();                     // 0x7100D3DDA0

    HeapImpl* mImpl;  // 0x00
};

// objects placed in a StartupHeap
inline void* operator new(size_t size, StartupHeap* heap) {
    return heap->mImpl->Alloc(size, 8);
}

// 0x28 bytes: a StartupHeap with a mutex
// the same layout as Mutex (util/Mutex.h), but its destructor goes through the out-of-line thunk
// Fn_710017363C (b nn::os::FinalizeMutex) the way ~StartupHeapB calls it
void FinalizeMutexThunk(nn::os::MutexType* mutex) __asm__("Fn_710017363C");  // 0x710017363C
class ThunkMutex {
public:
    explicit ThunkMutex(int kind) __asm__("_ZN5MutexC1Ei");  // 0x71002B33D0
    ~ThunkMutex() { FinalizeMutexThunk(&mMutex); }

    nn::os::MutexType mMutex;  // 0x00
};

class StartupHeapB {
public:
    explicit StartupHeapB(size_t size);  // 0x710097F95C
    ~StartupHeapB();                     // 0x7100D3DE04
    static void operator delete(void* ptr) { HeapFree(ptr); }

    StartupHeap mHeap;  // 0x00
    ThunkMutex mMutex;  // 0x08
};
SIZE_ASSERT(StartupHeapB, 0x28);

// 0x10 bytes: zeroed array of 0x18 byte entries (the request lists of an FsQueue, one per priority)
struct FsItemArray {
    explicit FsItemArray(size_t count);  // 0x710097FB0C
    [[gnu::noinline]] ~FsItemArray();    // 0x7100D3E4B8

    FsRequestList* begin() { return reinterpret_cast<FsRequestList*>(mData); }
    FsRequestList* end() { return begin() + mCapacity; }

    s32 mCapacity;  // 0x00
    s32 mFree;      // 0x04
    u8* mData;      // 0x08
};

// 0x38 bytes: the request queue of an FsThread
struct FsQueue {
    explicit FsQueue(u32 capacity);  // 0x710097FACC
    ~FsQueue();                      // 0x7100D3DF08

    // into the list of its priority (front); false when there is no such list
    bool Push(FsRequest* request);  // 0x7100D3EBFC
    // the first request of the first non-empty list; waits while all are empty
    FsRequest* Pop();  // 0x71001BA3E8

    [[gnu::always_inline]] bool PushInline(FsRequest* request) {
        nn::os::LockMutex(&mMutex.mMutex);
        bool pushed = false;
        s32 index = request->mPriority + 1;
        for (FsRequestList& list : mItems) {
            if (--index == 0) {
                list.PushFront(request);
                nn::os::BroadcastConditionVariable(&mCond.mCond);
                pushed = true;
                break;
            }
        }
        nn::os::UnlockMutex(&mMutex.mMutex);
        return pushed;
    }

    FsItemArray mItems;       // 0x00
    Mutex mMutex;             // 0x10
    ConditionVariable mCond;  // 0x30
};
SIZE_ASSERT(FsQueue, 0x38);

// 0xC0 bytes, vtable 0x7101773620. The three file system worker threads.
class FsThread {
public:
    FsThread(u32 level, u64 flags, const String& name, u32 coreMask, int priority);  // 0x710097FA30

    virtual void Unk00();
    virtual void Unk08();
    virtual void BeginFrame();  // +0x10, every frame (BeginFrame)
    virtual bool Unk18(void* file);  // +0x18, asked first by FsFileDispatch (0x71002FD030)
    virtual void Unk20();
    virtual bool Unk28(u64* handle);  // +0x28
    virtual void Stop();        // +0x30, at the last ReleaseStartupRef

    ~FsThread();  // 0x7100D3DE44 (vtable slot 0, called directly)
    void Run();  // 0x71001BA120, the thread loop

    static void OnStop(FsThread* thread);  // 0x7100D3DEFC

    FsQueue mQueue;                  // 0x08
    FsWaiterList mWaiters;           // 0x40
    Thread mThread;                  // 0x58
    nn::os::LightEventType mEvent;   // 0xB0
    u8 mStopRequested;               // 0xBC
};
SIZE_ASSERT(FsThread, 0xC0);

// 0x38 bytes
struct FsBuffer {
    FsBuffer(void* data, size_t size)
        : mPrev(nullptr), mNext(nullptr), mData(data), mSize(size), mUnk20(-1), mUnk28(0), mUnk30(0) {}

    FsBuffer* mPrev;  // 0x00
    FsBuffer* mNext;  // 0x08
    void* mData;      // 0x10
    size_t mSize;     // 0x18
    s64 mUnk20;       // 0x20
    u64 mUnk28;       // 0x28
    u64 mUnk30;       // 0x30
};

// 0x20 bytes: fixed-size blocks with a free list
struct BlockPool {
    BlockPool(size_t count, size_t size, size_t align, int unk);  // 0x710097FD3C

    ~BlockPool();  // 0x7100D3DD80

    void* Alloc() {
        void* block = mFree;
        if (block)
            mFree = *static_cast<void**>(block);
        return block;
    }
    void Free(void* block);  // 0x7100D3DD70

    u8* mBase;     // 0x00
    s64 mSize;     // 0x08
    void* mFree;   // 0x10
    u64 mCount;    // 0x18
};
void* AllocBlocks(size_t size, size_t align, int flags);  // 0x710097FDE0

// 0x18 bytes: the buffers of an FsBufferPool (mPrev / mNext links)
struct FsBufferList {
    void Remove(FsBuffer* buffer);  // 0x7100D3F090
    void Clear();                   // 0x7100D3EFC4

    FsBuffer* mHead;  // 0x00
    FsBuffer* mTail;  // 0x08
    u64 mCount;       // 0x10
};

// 0x68 bytes: count buffers of the given size, each with a node in the buffer list
class FsBufferPool {
public:
    FsBufferPool(size_t count, size_t size, size_t align);  // 0x710097FC5C
    ~FsBufferPool();  // 0x7100D3EF38
    void Reset();  // 0x7100D3F044

    BlockPool mData;   // 0x00
    BlockPool mNodes;  // 0x20
    size_t mBufSize;   // 0x40
    size_t mAlign;     // 0x48
    FsBufferList mList;  // 0x50
};
SIZE_ASSERT(FsBufferPool, 0x68);

// 0x38 bytes, created by InitStartup; deletes finished objects every frame (BeginFrame)
class StartupContext {
public:
    StartupContext();   // 0x710097CE9C
    ~StartupContext();  // 0x7100D37EB8

    NodeList mList;  // 0x00
    Mutex mMutex;    // 0x18
};
SIZE_ASSERT(StartupContext, 0x38);

extern u32 gStartupLevel;                // 0x710182A784
extern StartupContext* gStartupContext;  // 0x710182A788

extern char gStartupConfigName[200];     // 0x710182B390
extern StartupHeap* gFsHeapData;         // 0x710182B458
extern StartupHeap* gFsHeapSave;         // 0x710182B460
extern StartupHeap* gFsHeapTemp;         // 0x710182B468
extern StartupHeapB* gFsHeapB;           // 0x710182B470
extern FsThread* gFsThreadData;          // 0x710182B478
extern FsThread* gFsThreadSave;          // 0x710182B480
extern FsThread* gFsThreadTemp;          // 0x710182B488
extern FsBufferPool* gFsBufferPool;      // 0x710182B490
extern char gStartupWorkDir[200];        // 0x710182B498
