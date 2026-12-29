// Fence: reset and wait (see res/Fence.h).
#include "nn/os.h"
#include "res/Fence.h"
#include "util/Atomic.h"

// 0x710027B010
void Fence::Reset() {
    StoreRelease(&mSignaled, 0);
}

// 0x710027B094
void Fence::Wait() {
    while (LoadAcquire(&mSignaled) != 1)
        nn::os::WaitLightEvent(&mEvent);  // warm
}
