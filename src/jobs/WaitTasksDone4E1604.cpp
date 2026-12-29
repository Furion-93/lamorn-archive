// Waits (1 ms sleeps) until the two tasks an object tracks have finished, then clears its busy flag.
// Names are guesses.
#include "util/Atomic.h"
#include "util/Opaque.h"
#include "util/SharedHandle.h"

struct Task {
    u8 _00[0x38];
    bool mDone;  // 0x38, set by the worker
};

struct TaskPair {
    u8 _00[0x450];
    Task* mSecond;  // 0x450
    Task* mFirst;   // 0x458
    u8 mBusy;       // 0x460
};

static inline bool IsDone(Task* t) {
    return LoadAcquire(&t->mDone);
}

void WaitTasksDone(TaskPair* p) __asm__("_Z19WaitTasksDone4E1604P14TaskPair4E1604");  // 0x71004E1604

// 0x71004E1604
[[gnu::cold]] void WaitTasksDone(TaskPair* p) {
    s64 ns = Opaque<s64>(1000000);
    for (;;) {
        if (!p->mBusy || IsDone(p->mFirst)) {
            if (!p->mSecond || IsDone(p->mSecond))
                break;
        }
        nn::os::SleepThread({ns});
    }
    p->mBusy = 0;
}
