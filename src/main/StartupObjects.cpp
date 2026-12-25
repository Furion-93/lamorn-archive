// Constructors of the objects ConfigureStartup and InitStartup create (include/main/Startup.h). The
// constructors they call live in other files (src/main/StartupHeap.cpp, src/main/FsQueue.cpp): the
// original calls them as complete-object constructors and never expands them. Names are guesses.
#include "main/Startup.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

int FsThreadMain(void* arg);  // 0x7100D3DE2C

// 0x710097CE9C
StartupContext::StartupContext() : mList(), mMutex(0) {}

// 0x710097F95C
StartupHeapB::StartupHeapB(size_t size) : mHeap(size), mMutex(0) {}

// 0x710097FA30
FsThread::FsThread(u32 queueSize, u64, const String& name, u32 coreMask, int priority)
    : mQueue(queueSize), mWaiters(), mThread(), mEvent() {
    nn::os::InitializeLightEvent(&mEvent, false, nn::os::EventClearMode_AutoClear);
    mStopRequested = 0;
    mThread.Start(name, FsThreadMain, this, coreMask);
    mThread.SetPriority(priority);
}

// 0x7100D3DE2C
int FsThreadMain(void* arg) {
    static_cast<FsThread*>(arg)->Run();
    return 0;
}

// 0x710097FC5C
[[gnu::cold]] FsBufferPool::FsBufferPool(size_t count, size_t size, size_t align)
    : mData(count, size, align, 0), mNodes(count, sizeof(FsBuffer), 8, 0), mBufSize(size), mAlign(align),
      mList{nullptr, nullptr, 0} {
    for (size_t i = count; i != 0; --i) {
        void* block = mNodes.Alloc();
        if (!block)
            continue;
        FsBuffer* buffer = new (block) FsBuffer(mData.Alloc(), mBufSize);
        FsBuffer* head = mList.mHead;
        buffer->mNext = head;
        if (head)
            head->mPrev = buffer;
        ++mList.mCount;
        if (mList.mHead == head)
            mList.mHead = buffer;
        if (!mList.mTail)
            mList.mTail = buffer;  // cold
    }
}
