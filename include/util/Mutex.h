#pragma once
// Engine mutex: an nn::os::MutexType, zeroed and then initialized. Names are guesses.
#include "types.h"

namespace nn::os {
struct MutexType {
    u8 storage[0x20];
};
void InitializeMutex(MutexType* mutex, bool recursive, int lockLevel);
void FinalizeMutex(MutexType* mutex);
void LockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);
}  // namespace nn::os

class Mutex {
public:
    explicit Mutex(int kind);  // 0x71002B33D0, kind 1 = recursive
    ~Mutex() { nn::os::FinalizeMutex(&mMutex); }

    nn::os::MutexType mMutex;  // 0x00
};
SIZE_ASSERT(Mutex, 0x20);

namespace nn::os {
struct ConditionVariableType {
    u8 storage[8];
};
void InitializeConditionVariable(ConditionVariableType* cond);
}  // namespace nn::os

class ConditionVariable {
public:
    ConditionVariable();  // 0x71002B33C8

    nn::os::ConditionVariableType mCond;  // 0x00
};
SIZE_ASSERT(ConditionVariable, 8);
