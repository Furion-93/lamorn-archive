#pragma once
// The C++ runtime's guard around the first use of a static local, for sources that write the check out.
#include "types.h"
#include "util/Atomic.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

// whether the static local behind the guard has its value
template <class Guard>
[[gnu::always_inline, gnu::nodebug]] inline bool IsInitialized(const Guard* guard) {
    return LoadAcquire((const u8*)guard) & 1;
}
