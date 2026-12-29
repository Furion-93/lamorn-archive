// Event built from a mutex and a condition variable; mode 1 resets automatically. Names are guesses.
#include "util/Atomic.h"
#include "util/Mutex.h"

class EventSignal2B3388 {
public:
    explicit EventSignal2B3388(int mode);  // 0x71002B3388

    Mutex mMutex;              // 0x00
    ConditionVariable mCond;   // 0x20
    bool mAutoReset;           // 0x28
    bool mSignaled;            // 0x29, accessed atomically
};

// 0x71002B3388
EventSignal2B3388::EventSignal2B3388(int mode) : mMutex(0), mCond() {
    mAutoReset = mode == 1;
    StoreRelaxed(&mSignaled, false);
}
