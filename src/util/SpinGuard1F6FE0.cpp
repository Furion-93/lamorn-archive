// build-flags: -falign-loops=16
// A scoped spin lock guard: stores the lock and takes it. M: the back-off blocks are laid out
// differently (the SpinLock::Lock family); equiv: no difference at 88 %. Names are guesses.
#include "util/SharedHandle.h"

void SpinGuard1F6FE0(SpinLock** self, SpinLock* lock) __asm__("fn_71001F6FE0");

// 0x71001F6FE0
void SpinGuard1F6FE0(SpinLock** self, SpinLock* lock) {  // hot
    *self = lock;
    lock->Lock();
}
