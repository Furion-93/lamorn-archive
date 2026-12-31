#pragma once
// Engine mutex: an nn::os::MutexType, zeroed and then initialized, and what holds it. Names are guesses.
#include "nn/os.h"
#include "types.h"

class Mutex {
public:
    explicit Mutex(int kind);  // 0x71002B33D0, kind 1 = recursive
    ~Mutex() { nn::os::FinalizeMutex(&mMutex); }

    nn::os::MutexType mMutex;  // 0x00
};
SIZE_ASSERT(Mutex, 0x20);

// nn::os::LockMutex and UnlockMutex as functions of their own that only jump there; some callers use these
void CallLockMutex(nn::os::MutexType* mutex) __asm__("Fn_710008676C");    // 0x710008676C
void CallUnlockMutex(nn::os::MutexType* mutex) __asm__("Fn_7100086770");  // 0x7100086770

// holds the mutex until the end of the block
class ScopedLock {
public:
    [[gnu::always_inline, gnu::nodebug]] explicit ScopedLock(nn::os::MutexType* mutex) : mMutex(mutex) {
        nn::os::LockMutex(mMutex);
    }
    [[gnu::always_inline, gnu::nodebug]] ~ScopedLock() { nn::os::UnlockMutex(mMutex); }

private:
    nn::os::MutexType* mMutex;
};

class ConditionVariable {
public:
    ConditionVariable();  // 0x71002B33C8

    nn::os::ConditionVariableType mCond;  // 0x00
};
SIZE_ASSERT(ConditionVariable, 8);
