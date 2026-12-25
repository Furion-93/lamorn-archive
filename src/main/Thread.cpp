// Thread wrapper methods (include/main/Thread.h). Names are guesses.
#include "main/Thread.h"
#include "memory/Alloc.h"

// 0x7100911AF4: priority levels 0 (lowest) .. 5 (highest); the switch becomes a table
bool Thread::SetPriority(int level) {  // hot
    int priority;
    switch (level) {
    case 0:
        priority = 31;
        break;
    case 1:
        priority = 30;
        break;
    case 2:
        priority = 23;
        break;
    case 3:
        priority = 16;
        break;
    case 4:
        priority = 8;
        break;
    case 5:
        priority = 1;
        break;
    default:
        priority = 16;
        break;
    }
    nn::os::ChangeThreadPriority(mUnk30, priority);
    return true;
}

void ThreadEntry(void* thread);  // 0x71005D5270
void ClearEvent(nn::os::LightEventType* event) __asm__("Fn_7100911CB8");  // jump thunk, src/auto
void SignalEvent(nn::os::LightEventType* event) __asm__("Fn_71005D5298");  // jump thunk, src/auto

// 0x7100911B90
bool Thread::Start(const String& name, int (*fn)(void*), void* arg, u32 coreMask) {
    int core;
    u32 mask = coreMask & 7;
    if (mask == 1)
        core = 2;
    else if (mask == 2)
        core = 0;  // cold
    else if (mask == 4)
        core = 1;  // cold
    else
        return false;  // cold
    mFn = fn;
    mArg = arg;
    mName = name;
    mCore = core;
    mStack = nullptr;
    nn::os::ThreadType* thread = static_cast<nn::os::ThreadType*>(operator new(0x1C0, "NA(0)", nullptr));
    void* stack = AllocTagged(0x100000, 2, 1, 0x1000, "NA(0)", "uint8");
    mPending = thread;
    ClearEvent(&mEvent);
    int priority = nn::os::GetThreadCurrentPriority(nn::os::GetCurrentThread());
    if (nn::os::CreateThread(thread, ThreadEntry, this, stack, 0x100000, priority, core) != 0) {
        mPending = nullptr;  // cold
        if (stack)  // cold
            operator delete(stack);  // cold
        if (thread)  // cold
            operator delete(thread);  // cold
        return false;  // cold
    }
    mStack = stack;
    mUnk30 = thread;
    nn::os::SetThreadName(thread, mName.mData);
    nn::os::StartThread(mUnk30);
    return true;
}

// 0x7100828FA8
bool Thread::Wait() {
    return Join(-1);
}

// Runs the thread's function, then signals that it finished.
// 0x71005D5270
void ThreadEntry(void* arg) {
    Thread* thread = static_cast<Thread*>(arg);
    thread->mFn(thread->mArg);
    SignalEvent(&thread->mEvent);
}
