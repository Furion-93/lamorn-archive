// The file system worker threads (include/main/Startup.h, include/fs/FsRequest.h). Names are guesses.
#include "main/Startup.h"

namespace nn::os {
struct Tick {
    s64 value;
};
Tick GetSystemTick();
}  // namespace nn::os

// system tick frequency (src/game/GameSystem.cpp)
struct TickInfo {
    s64 frequency;        // 0x00
    s64 ticksPerUsec;     // 0x08
    f32 secondsPerTick;   // 0x10

    f32 ToSeconds(s64 ticks) const { return (f32)ticks * secondsPerTick; }
};
extern TickInfo gTickInfo;        // 0x710182A040
extern const f32 kFlushSeconds;  // 0x71013BED2C, 100000.0

// 0x71001BA120: runs requests until Stop; requests that are not done go back into the queue
void FsThread::Run() {  // hot
    while (!mStopRequested) {
        FsRequest* request = mQueue.Pop();

        // the threads that wait for this request
        TListBase<FsWaiter> waiting;
        s64 start = nn::os::GetSystemTick().value;
        u64 count = 0;
        FsWaiterList::Iterator it = mWaiters.Begin();
        do {
            if (!it.mNode || count >= ~0ull)
                break;
            if (request->mId == it.mNode->mId) {
                FsWaiter* waiter = it.mNode;
                [[clang::noinline]] it = mWaiters.Erase(it);
                waiting.PushBack(waiter);
                count++;
            } else {
                it.mNode = it.mNode->mNext;
            }
        } while (gTickInfo.ToSeconds(nn::os::GetSystemTick().value - start) <= kFlushSeconds);

        u8 result = 0;
        FsRequestInfo info;
        bool done = request->Process(&result, &info);
        FsRequest::Callback callback = request->mCallback;
        if (done) {
            if (callback)
                callback(result, &info, request->mUser);
        } else {
            if (callback)
                callback(8, &info, request->mUser);
        }
        while (FsWaiter* waiter = waiting.mHead) {
            waiting.Remove(waiter);
            if (done)
                nn::os::SignalLightEvent(&waiter->mEvent);
            else
                [[clang::noinline]] mWaiters.PushFront(waiter);
        }
        if (!done)
            mQueue.PushInline(request);
    }
}
