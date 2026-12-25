#include "util/Mutex.h"

// 0x71002B33D0
Mutex::Mutex(int kind) : mMutex() {
    nn::os::InitializeMutex(&mMutex, kind == 1, 0);
}

// 0x71002B33C8
ConditionVariable::ConditionVariable() : mCond() {
    nn::os::InitializeConditionVariable(&mCond);
}
