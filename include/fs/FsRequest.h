#pragma once
// File system requests: an FsThread pops them from its FsQueue (one list per priority) and runs them;
// threads that wait for a request park an FsWaiter with its id. Names are guesses.
#include "main/Thread.h"
#include "util/Heap.h"
#include "util/TList.h"

namespace nn::os {
struct MutexType;
struct ConditionVariableType;
void BroadcastConditionVariable(ConditionVariableType* cond);
void WaitConditionVariable(ConditionVariableType* cond, MutexType* mutex);
void FinalizeConditionVariable(ConditionVariableType* cond);
void SignalLightEvent(LightEventType* event);
void FinalizeLightEvent(LightEventType* event);
}  // namespace nn::os

// what Process reports besides the result code
struct FsRequestInfo {
    FsRequestInfo() : unk00(0), unk08(0), unk10(0) {}

    u64 unk00;
    u64 unk08;
    u32 unk10;
};

extern u64 gFsRequestId;  // 0x710182BA18, the last id handed out

class FsRequest : public HeapObject {
public:
    using Callback = void (*)(u8 result, FsRequestInfo* info, void* user);

    FsRequest(Callback callback, void* user)
        : mPrev(nullptr), mNext(nullptr), mId(__atomic_add_fetch(&gFsRequestId, 1, __ATOMIC_SEQ_CST)), mPriority(0), mHints(0), mCallback(callback),
          mUser(user) {}
    virtual ~FsRequest() {}
    // "id=... pri=... [name] <Describe> [hint|=...]" at buf + pos; how many characters it wrote
    virtual u32 Print(char* buf, u32 size, u32 pos, void* unk, const char* name);  // +0x10, 0x7100D38894
    // true when the request is done; false puts it back into the queue
    virtual bool Process(u8* result, FsRequestInfo* info);  // +0x18
    // appends a description at buf + pos (buf holds size bytes); how many characters it wrote
    virtual u32 Describe(char* buf, u32 size, u32 pos);  // +0x20

    FsRequest* mPrev;      // 0x08
    FsRequest* mNext;      // 0x10
    u64 mId;               // 0x18
    s32 mPriority;         // 0x20, the queue list
    u16 mHints;            // 0x24, flags 1 and 2
    Callback mCallback;    // 0x28, result 8 when the request goes back into the queue
    void* mUser;           // 0x30
};

// 0x28 bytes: a thread waiting for the request with mId
struct FsWaiter {
    FsWaiter* mPrev;                // 0x00
    FsWaiter* mNext;                // 0x08
    u64 mId;                        // 0x10
    nn::os::LightEventType mEvent;  // 0x18, signalled when the request is done
};

// printf at buf + pos (size is the size of buf); the number of characters written, 0 on errors
u32 AppendFormat(char* buf, u32 size, u32 pos, const char* format, ...);  // 0x7100D3C870

using FsRequestList = TList<FsRequest>;
using FsWaiterList = TList<FsWaiter>;
