// Stopping the audio worker threads. AudioThread is the engine's Thread wrapper (include/main/Thread.h,
// 0x58 bytes): the event at 0x20 is signalled when the thread function returns. Names are guesses.
#include "audio/AudioEngine.h"
#include "main/Thread.h"

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
namespace os {
void WaitLightEvent(LightEventType* event);
bool TimedWaitLightEvent(LightEventType* event, TimeSpan timeout);
void WaitThread(ThreadType* thread);
void DestroyThread(ThreadType* thread);
}  // namespace os
}  // namespace nn

void WaitThreadEvent(nn::os::LightEventType* event) __asm__("Fn_710082902C");  // 0x710082902C

// 0x7100829030
[[gnu::noinline]] bool TimedWaitThreadEvent(nn::os::LightEventType* event, u32 timeoutMs) {
    return nn::os::TimedWaitLightEvent(event, nn::TimeSpan{(s64)((u64)timeoutMs * 1000000)});
}

// 0x7100828FB0: wait for the thread function to return (-1: forever), then release the thread
bool AudioThread::Join(s32 timeoutMs) {
    Thread* thread = reinterpret_cast<Thread*>(this);
    if (timeoutMs == -1)
        WaitThreadEvent(&thread->mEvent);
    else if (!TimedWaitThreadEvent(&thread->mEvent, timeoutMs))  // cold
        return false;  // cold
    if (thread->mStack) {
        nn::os::WaitThread(thread->mUnk30);
        nn::os::DestroyThread(thread->mUnk30);
        Free(thread->mStack);
        if (thread->mUnk30)
            ::operator delete(thread->mUnk30);
    }
    thread->mStack = nullptr;
    thread->mCore = -1;
    thread->mUnk30 = nullptr;
    thread->mPending = nullptr;
    return true;
}
