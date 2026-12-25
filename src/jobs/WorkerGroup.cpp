// WorkerGroup destructor (render/RenderDevice.h).
#include "render/RenderDevice.h"

// 0x7100D50BA4
WorkerGroup::~WorkerGroup() {
    __atomic_store_n(&mRunning, 0, __ATOMIC_RELEASE);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    mWake.Signal();
    mThread.Wait();
}
