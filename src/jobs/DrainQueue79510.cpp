// Takes items off the world's block deque (0x5700C8) while the time budget lasts (kBudget79510 by the frame
// rate mode; at least one item): each is handed to Init79E08, its index is queued (IndexQueue079890::Push)
// and it is appended under the spin lock to the shared deque at mShared. If there were items, the job is
// requeued (lane push, running queued jobs of its lane while it is full, then the queue's event is
// signalled) unless it is still running and not done. A done job lets the shared deque trim itself
// (fn_71000799B0); an empty own deque trims itself too. Names are guesses.
#include "jobs/Job.h"
#include "render/RenderDevice.h"

namespace nn::os {
u64 GetSystemTick();
void SignalEvent(EventType* event);
}  // namespace nn::os

extern f32 gTickToSeconds79510 __asm__("g_710182A050");    // 0x710182A050
extern const s32 gFrameRateMode79510 __asm__("g_7101826D70");  // 0x7101826D70, 0 = 30 fps
extern const f32 kBudget79510[2] __asm__("g_71013BF3D0");  // 0x71013BF3D0

struct JobSystem79510 {
    JobQueue* mQueue;  // 0x00
};
extern JobSystem79510* gJobSystem79510 __asm__("g_710182C830");  // 0x710182C830

class DrainJob79510 : public JobBase {
public:
    virtual bool IsDone();  // +0x28
};

struct Item79510 {
    u8 _00[0x18];
    u32 mIndex;  // 0x18
};

// 0x1FA items per block
struct Block79510 {
    u64 _00;
    Block79510* mNext;          // 0x08
    Item79510* mItems[0x1FA];   // 0x10
};

struct Deque79510 {
    Block79510* mFront;  // 0x00
    u64 mFrontIndex;     // 0x08
    Block79510* mBack;   // 0x10
    u64 mBackIndex;      // 0x18
    u8 _20[0x18];
    s32 mCount;          // 0x38

    Item79510* PopFront() {
        Block79510* front = mFront;
        u64 i = mFrontIndex;
        Item79510* item = front->mItems[i];
        mCount--;
        if (front == mBack && i == mBackIndex) {
            mBack = nullptr;
            mBackIndex = 0;
            mFront = nullptr;
            mFrontIndex = 0;
        } else {
            mFrontIndex = ++i;
            if (i == 0x1FA) {
                mFront = front->mNext;
                mFrontIndex = 0;
            }
        }
        return item;
    }
};

struct SharedDeque79510 {
    u32 _00;
    SpinLock mLock;          // 0x04
    Deque79510 mDeque;       // 0x10
};

struct Owner79510 {
    u8 _00[0x5700C8];
    Deque79510 mDeque;          // 0x5700C8
    u8 _570104[4];
    DrainJob79510* mJob;        // 0x570110
    SharedDeque79510* mShared;  // 0x570118
};

void TakeItem79510(Owner79510* self, Item79510* item) __asm__("_Z9Init79E08P8Obj79E08Ph");  // 0x7100079E08
void PushIndex79510(Owner79510* self, u64 index) __asm__("_ZN16IndexQueue0798904PushEm");  // 0x7100079890
void PushBack79510(Deque79510* deque, Item79510* item) __asm__("_Z9Init29B3CP8Obj29B3Cm");  // 0x7100029B3C
void Trim79510(Deque79510* deque) __asm__("fn_71000799B0");  // 0x71000799B0, src/jobs/TrimDeque799B0.cpp

void DrainQueue79510(Owner79510* self) __asm__("fn_7100079510");  // 0x7100079510

// 0x7100079510
void DrainQueue79510(Owner79510* self) {
    Deque79510* q = &self->mDeque;
    u64 start = nn::os::GetSystemTick();
    s32 n = q->mCount;
    bool fast = gFrameRateMode79510 == 0;
    if (n != 0) {
        f32 budget = kBudget79510[fast];
        DrainJob79510* job = self->mJob;
        do {
            Item79510* item = q->PopFront();
            if (item) {
                TakeItem79510(self, item);
                PushIndex79510(self, item->mIndex);
                self->mShared->mLock.Lock();
                PushBack79510(&self->mShared->mDeque, item);
                self->mShared->mLock.Unlock();
            }
            u64 now = nn::os::GetSystemTick();
            f32 spent = gTickToSeconds79510 * (f32)(s64)(now - start);
            s32 left = q->mCount;
            if (!(spent < budget) || left == 0)
                break;
        } while (true);
        if (n >= 1 && (!(__atomic_load_n(&job->mRunning, __ATOMIC_ACQUIRE) & 1) || job->IsDone())) {
            __atomic_store_n(&job->mRunning, 1, __ATOMIC_RELEASE);
            JobQueue* jq = gJobSystem79510->mQueue;
            DrainJob79510* j = self->mJob;
            j->Prepare();
            while (!jq->mLanes.mLanes[j->mQueue].TryPush(j))
                jq->RunOneJob((u8)(1ull << (u8)j->mQueue));
            nn::os::SignalEvent(&jq->mEvent.mEvent);
        }
    }
    if (self->mJob->IsDone()) {
        self->mShared->mLock.Lock();
        Trim79510(&self->mShared->mDeque);
        self->mShared->mLock.Unlock();
    }
    if (q->mCount == 0)
        Trim79510(q);
}
