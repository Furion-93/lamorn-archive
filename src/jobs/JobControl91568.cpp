// A shared control block that holds its job in place (make_shared style): the control part (spin lock
// with 0x20 spins, one strong and one weak reference) and an optional job built right after it.
// Vtables: control 0x7101783250, job 0x7101783200. Names are guesses.
#include "jobs/Job.h"

void InitSpinLock(SpinLock* lock, int spinCount) __asm__("_Z17InitResourceListAP13ResourceListAi");  // 0x71001097A0

class InlineJob91568 : public JobBase {
public:
    static void* operator new(size_t, void* where) { return where; }
    InlineJob91568() : JobBase(0, 0, 0), mUnk40(0), mUnk48(0), mUnk50(0), mUnk58(0) {}
    void Prepare() override;  // key function: the vtable is not emitted here

    u64 mUnk40;
    u64 mUnk48;
    u64 mUnk50;
    u64 mUnk58;
};

// vtable 0x71017750A8
class SpinControl91568 : public SharedControl {
public:
    SpinControl91568() {
        InitSpinLock(&mLock, 0x20);
        mWeakCount = 1;
        mStrongCount = 1;
    }
    ~SpinControl91568() override;  // key function: the vtable is not emitted here
};

class JobControl91568 : public SpinControl91568 {
public:
    JobControl91568();  // 0x7100091568
    ~JobControl91568() override;  // key function: the vtable is not emitted here
    void DestroyObject() override;

    union {
        InlineJob91568 mJob;  // 0x18
    };
    bool mHasJob;  // 0x78
};

// m: store scheduling (the engaged flag is cleared before the counts and the vtable).
// 0x7100091568
JobControl91568::JobControl91568() {
    mHasJob = false;
    new (&mJob) InlineJob91568();
    mHasJob = true;
}
