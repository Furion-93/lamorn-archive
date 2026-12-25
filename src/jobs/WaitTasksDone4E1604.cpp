// Waits (1 ms sleeps) until the two tasks an object tracks have finished, then clears its busy flag.
// Names are guesses.
#include "util/Opaque.h"
#include "util/SharedHandle.h"

struct Task4E1604 {
    u8 unk00[0x38];
    bool mDone;  // 0x38, set by the worker
};

struct TaskPair4E1604 {
    u8 unk00[0x450];
    Task4E1604* mSecond;  // 0x450
    Task4E1604* mFirst;   // 0x458
    u8 mBusy;             // 0x460
};

static inline bool IsDone4E1604(Task4E1604* t) {
    return __atomic_load_n(&t->mDone, __ATOMIC_ACQUIRE);
}

void WaitTasksDone4E1604(TaskPair4E1604* p);  // 0x71004E1604

// 0x71004E1604
[[gnu::cold]] void WaitTasksDone4E1604(TaskPair4E1604* p) {
    s64 ns = Opaque<s64>(1000000);
    for (;;) {
        if (!p->mBusy || IsDone4E1604(p->mFirst)) {
            if (!p->mSecond || IsDone4E1604(p->mSecond))
                break;
        }
        nn::os::SleepThread({ns});
    }
    p->mBusy = 0;
}
