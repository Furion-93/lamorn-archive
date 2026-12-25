// The shared state behind ShutdownGuard (the optional object InitRendererQueues constructs and
// ShutdownStepC destroys): a counted object in static storage, guarded by a spin lock. The guard's
// constructor and destructor are jumps to these two functions. Names are guesses.
#include "types.h"

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
namespace os {
void YieldThread();
void SleepThread(TimeSpan time);
}  // namespace os
}  // namespace nn

extern s32 gSpinLimit;  // 0x7101852308, spins before backing off further (0: yield after 10000)

static inline bool TryLock(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

struct ShutdownState {
    s32 mUsers;  // 0x00
};
extern ShutdownState* gShutdownState;        // 0x7101852310
extern ShutdownState gShutdownStateStorage;  // 0x7101852318
extern s32 gShutdownStateLock;               // 0x710185230C

[[gnu::noinline]] void LockShutdownState();       // 0x710022FBC8
void InitShutdownState();                         // 0x710091201C, builds gShutdownStateStorage
void DestroyShutdownState(ShutdownState* state);  // 0x7100DEB0FC

void AcquireShutdownState();  // 0x7100910D94
void ReleaseShutdownState();  // 0x7100DEB204

// 0x7100910D94
[[gnu::cold]] void AcquireShutdownState() {  // hot
    LockShutdownState();
    if (!gShutdownState) {
        InitShutdownState();
        gShutdownState = &gShutdownStateStorage;
    } else {
        gShutdownState->mUsers++;
    }
    __atomic_store_n(&gShutdownStateLock, 0, __ATOMIC_RELEASE);
}

// 0x7100DEB204
void ReleaseShutdownState() {  // hot
    LockShutdownState();
    if (gShutdownState && --gShutdownState->mUsers == 0) {
        ShutdownState* state = gShutdownState;
        gShutdownState = nullptr;
        DestroyShutdownState(state);
    }
    __atomic_store_n(&gShutdownStateLock, 0, __ATOMIC_RELEASE);
}

// 0x710022FBC8: spin lock with a growing back-off
void LockShutdownState() {
    if (TryLock(&gShutdownStateLock))
        return;
    s32 spins = 0;
    for (;;) {
        s32 limit = gSpinLimit;
        if (limit == 0) {
            if ((u32)spins >= 10000)
                nn::os::YieldThread();
        } else if (spins < (limit >> 2)) {
        } else if (spins < (limit >> 1)) {
            asm volatile("yield");  // warm 100
        } else if (spins < limit) {
            nn::os::YieldThread();
        } else {
            nn::os::SleepThread(nn::TimeSpan{1000000});
        }
        if (TryLock(&gShutdownStateLock))
            return;
        spins++;
    }
}
