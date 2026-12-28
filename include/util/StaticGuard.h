#pragma once
// The C++ runtime's guard around the first use of a static local, for sources that write the check out.
#include "types.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
