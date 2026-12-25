// Sets up an object that owns a job: a few fields, the job in a make_shared style control block
// (control vtable 0x71017B83B8, job vtable 0x71017B83E0), then the member at +0x68 (0x71002B1AF4) that
// the job works on. Names are guesses.
#include "jobs/Job.h"
#include "SpinLockWarm.h"

class Job2B1580 : public JobBase {
public:
    static void* operator new(size_t, void* where) { return where; }
    Job2B1580(void* target) : JobBase(2, 0, 0), mTarget(target) {}
    void Prepare() override;  // key function: the vtable is not emitted here

    void* mTarget;  // 0x40
};

class JobControl2B1580 : public SharedControl {
public:
    JobControl2B1580(void* target) {
        mHasJob = false;
        mWeakCount = 1;
        mStrongCount = 1;
        mLock.mSpinCount = 0x20;
        mLock.mLocked = 0;
        new (&mJob) Job2B1580(target);
        mHasJob = true;
    }
    ~JobControl2B1580() override;  // key function: the vtable is not emitted here
    void DestroyObject() override;

    union {
        Job2B1580 mJob;  // 0x18
    };
    bool mHasJob;  // 0x60
};

// a strong job reference (moved-from: the null control block)
struct JobRef2B1580 {
    static void* operator new(size_t, void* where) { return where; }
    JobRef2B1580(SharedControl* control, JobBase* job) : mControl(control), mJob(job) {}

    SharedControl* mControl;
    JobBase* mJob;
};

struct Key2B1580 {
    u32 mWords[4];
};

struct Pair2B1580 {
    u64 mA;
    u64 mB;
};

struct JobOwner2B1580 {
    bool mUnk00;
    s32 mUnk04;
    s32 mUnk08;
    Key2B1580 mKey;  // 0x0C
    u64 mUnk20;
    u64 mUnk28;
    Pair2B1580 mPair;  // 0x30
    u8 unk40[0x10];
    bool mUnk50;
    JobRef2B1580 mJob;  // 0x58
    u8 mWork[1];        // 0x68, set up by 0x71002B1AF4
};

void InitWork2B1AF4(void* work, const Key2B1580& key, u64 a, u64 c, u64 b, u64 e, u64 f, u64 d, u64 g,
                    u64 h) __asm__("Fn_71002B1AF4");

void InitJobOwner2B1580(JobOwner2B1580* self, s32 id, const Key2B1580& key, u64 a, u64 b, u64 c, u64 d,
                        u64 e, u64 f, u64 g, u64 h, Pair2B1580 pair) __asm__("fn_71002B1580");

// 0x71002B1580
void InitJobOwner2B1580(JobOwner2B1580* self, s32 id, const Key2B1580& key, u64 a, u64 b, u64 c, u64 d,
                        u64 e, u64 f, u64 g, u64 h, Pair2B1580 pair) {  // hot
    u8* work = self->mWork;
    self->mUnk00 = false;
    self->mUnk04 = 0;
    self->mUnk08 = id;
    self->mKey = key;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mPair = pair;
    self->mUnk50 = false;
    {
        JobControl2B1580* control = new ("NA(0)", nullptr) JobControl2B1580(work);
        new (&self->mJob) JobRef2B1580(control, &control->mJob);
        LockWarm(&gNullSharedControl.mLock);
        gNullSharedControl.mStrongCount++;
        gNullSharedControl.mWeakCount++;
        gNullSharedControl.mLock.Unlock();
        // the moved-from temporary goes away
        SharedControl* control2 = &gNullSharedControl;
        LockWarm(&control2->mLock);
        if (--control2->mStrongCount == 0) {
            control2->mLock.Unlock();  // cold
            control2->DestroyObject();  // cold
        } else {
            control2->mLock.Unlock();
        }
        LockWarm(&control2->mLock);
        if (--control2->mWeakCount == 0)
            delete control2;  // cold
        else
            control2->mLock.Unlock();
    }
    InitWork2B1AF4(work, key, a, c, b, e, f, d, g, h);
}
