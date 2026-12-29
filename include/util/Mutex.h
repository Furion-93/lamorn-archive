#pragma once
// Engine mutex: an nn::os::MutexType, zeroed and then initialized. Names are guesses.
#include "nn/os.h"
#include "types.h"

class Mutex {
public:
    explicit Mutex(int kind);  // 0x71002B33D0, kind 1 = recursive
    ~Mutex() { nn::os::FinalizeMutex(&mMutex); }

    nn::os::MutexType mMutex;  // 0x00
};
SIZE_ASSERT(Mutex, 0x20);

class ConditionVariable {
public:
    ConditionVariable();  // 0x71002B33C8

    nn::os::ConditionVariableType mCond;  // 0x00
};
SIZE_ASSERT(ConditionVariable, 8);
