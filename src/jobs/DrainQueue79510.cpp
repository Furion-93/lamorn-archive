// Takes items off the world's block deque (0x5700C8) while the time budget lasts (kBudget by the frame
// rate mode; at least one item): each is handed to Init79E08, its index is queued (IndexQueue::Push)
// and it is appended under the spin lock to the shared deque at mShared. If there were items, the job is
// requeued (lane push, running queued jobs of its lane while it is full, then the queue's event is
// signalled) unless it is still running and not done. A done job lets the shared deque trim itself
// (fn_71000799B0); an empty own deque trims itself too. Names are guesses.
#include "jobs/Job.h"
#include "main/TickInfo.h"
#include "render/RenderDevice.h"
#include "util/BlockDeque.h"

namespace nn::os {
u64 GetSystemTick();
void SignalEvent(EventType* event);
}  // namespace nn::os

extern const s32 gFrameRateMode __asm__("g_7101826D70");  // 0x7101826D70, 0 = 30 fps
extern const f32 kBudget[2] __asm__("g_71013BF3D0");  // 0x71013BF3D0

struct JobSystem {
    JobQueue* mQueue;  // 0x00
};
extern JobSystem* gJobSystem __asm__("g_710182C830");  // 0x710182C830

class DrainJob : public JobBase {
public:
    virtual bool IsDone();  // +0x28
};

struct Item {
    u8 _00[0x18];
    u32 mIndex;  // 0x18
};

typedef TBlockDeque<Item*, kPointersPerBlock> ItemDeque;

struct SharedDeque {
    u32 _00;
    SpinLock mLock;    // 0x04
    ItemDeque mDeque;  // 0x10
};

struct Owner {
    u8 _00[0x5700C8];
    ItemDeque mDeque;      // 0x5700C8
    u8 _570108[8];
    DrainJob* mJob;        // 0x570110
    SharedDeque* mShared;  // 0x570118
};

void TakeItem(Owner* self, Item* item) __asm__("_Z9Init79E08P8Obj79E08Ph");  // 0x7100079E08
void PushIndex(Owner* self, u64 index) __asm__("_ZN16IndexQueue0798904PushEm");  // 0x7100079890
void PushBack(ItemDeque* deque, Item* item) __asm__("_Z9Init29B3CP8Obj29B3Cm");  // 0x7100029B3C
void Trim(ItemDeque* deque) __asm__("fn_71000799B0");  // 0x71000799B0, src/jobs/TrimDeque799B0.cpp

void DrainQueue(Owner* self) __asm__("fn_7100079510");  // 0x7100079510

// 0x7100079510
void DrainQueue(Owner* self) {
    ItemDeque* deque = &self->mDeque;
    u64 start = nn::os::GetSystemTick();
    s32 n = deque->mCount;
    bool fast = gFrameRateMode == 0;
    if (n != 0) {
        f32 budget = kBudget[fast];
        DrainJob* job = self->mJob;
        do {
            Item* item = deque->PopFront();
            if (item) {
                TakeItem(self, item);
                PushIndex(self, item->mIndex);
                self->mShared->mLock.Lock();
                PushBack(&self->mShared->mDeque, item);
                self->mShared->mLock.Unlock();
            }
            u64 now = nn::os::GetSystemTick();
            f32 spent = gTickToSeconds * (f32)(s64)(now - start);
            s32 left = deque->mCount;
            if (!(spent < budget) || left == 0)
                break;
        } while (true);
        if (n >= 1 && (!(__atomic_load_n(&job->mRunning, __ATOMIC_ACQUIRE) & 1) || job->IsDone())) {
            __atomic_store_n(&job->mRunning, 1, __ATOMIC_RELEASE);
            JobQueue* jobs = gJobSystem->mQueue;
            DrainJob* next = self->mJob;
            next->Prepare();
            while (!jobs->mLanes.mLanes[next->mQueue].TryPush(next))
                jobs->RunOneJob((u8)(1ull << (u8)next->mQueue));
            nn::os::SignalEvent(&jobs->mEvent.mEvent);
        }
    }
    if (self->mJob->IsDone()) {
        self->mShared->mLock.Lock();
        Trim(&self->mShared->mDeque);
        self->mShared->mLock.Unlock();
    }
    if (deque->mCount == 0)
        Trim(deque);
}
