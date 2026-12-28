// Fence: reset and wait (see res/Fence.h).
#include "nn/os.h"
#include "res/Fence.h"

// 0x710027B010
void Fence::Reset() {
    __atomic_store_n(&mSignaled, 0, __ATOMIC_RELEASE);
}

// 0x710027B094
void Fence::Wait() {
    while (__atomic_load_n(&mSignaled, __ATOMIC_ACQUIRE) != 1)
        nn::os::WaitLightEvent(&mEvent);  // warm
}
