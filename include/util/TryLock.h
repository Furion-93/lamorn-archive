#pragma once
#include "types.h"

// Takes a lock that is 0 when it is free, without waiting; false when somebody else has it.
[[gnu::always_inline]] static inline bool TryLock(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}
