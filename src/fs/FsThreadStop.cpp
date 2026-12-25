// Stopping an FsThread: a request that sets mStopRequested goes through the queue like any other.
// Names are guesses.
#include "main/Startup.h"

// 0x48 bytes, vtable 0x71017736A8: calls mFn(mArg) when it is done
class FsCallRequest : public FsRequest {
public:
    FsCallRequest(void (*fn)(FsThread*), FsThread* arg) : FsRequest(OnDone, this), mFn(fn), mArg(arg) {}

    bool Process(u8* result, FsRequestInfo* info) override;  // 0x7100D3E55C
    u32 Describe(char* buf, u32 size, u32 pos) override;    // 0x7100D3E568

    static void OnDone(u8 result, FsRequestInfo* info, void* user);  // 0x7100D3E50C

    void (*mFn)(FsThread*);  // 0x38
    FsThread* mArg;          // 0x40
};

// 0x7100D3E50C
void FsCallRequest::OnDone(u8, FsRequestInfo*, void* user) {
    FsCallRequest* request = static_cast<FsCallRequest*>(user);
    request->mFn(request->mArg);
}

// 0x7100D3E55C
bool FsCallRequest::Process(u8* result, FsRequestInfo*) {
    *result = 0;
    return true;
}

// 0x7100D3E568
u32 FsCallRequest::Describe(char* buf, u32 size, u32 pos) {
    return AppendFormat(buf, size, pos, "shutdown ");
}

// 0x7100D3DEFC
void FsThread::OnStop(FsThread* thread) {
    thread->mStopRequested = 1;
}

// 0x7100D3DE44
FsThread::~FsThread() {
    FsCallRequest stop(OnStop, this);  // cold
    mQueue.Push(&stop);  // cold
    mThread.Wait();  // cold
    nn::os::FinalizeLightEvent(&mEvent);  // cold
}  // cold
