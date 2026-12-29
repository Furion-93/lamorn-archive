// WorkerGroup destructor (render/RenderDevice.h).
#include "render/RenderDevice.h"
#include "util/Atomic.h"

// 0x7100D50BA4
WorkerGroup::~WorkerGroup() {
    StoreRelease(&mRunning, 0);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    mWake.Signal();
    mThread.Wait();
}
