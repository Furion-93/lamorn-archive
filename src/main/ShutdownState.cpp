// The shared state behind ShutdownGuard (the optional object InitRendererQueues constructs and
// ShutdownStepC destroys): a counted object in static storage, guarded by a spin lock. The guard's
// constructor and destructor are jumps to these two functions. The object is the system of the update jobs
// (UpdateJobSystem, main/UpdateJobs.h). Names are guesses.
#include "types.h"
#include "util/SharedHandle.h"

extern SpinLock gShutdownSpinLock __asm__("gSpinLimit");  // 0x7101852308, spins before backing off, then the lock word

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

// 0x710022FBC8
void LockShutdownState() {  // hot
    gShutdownSpinLock.Lock();
}
