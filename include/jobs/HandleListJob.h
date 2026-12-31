#pragma once
// A group of jobs: a job that submits its children (a list of job handles) when it runs and is done when all of them
// are, or, with continuations, when those are done too. Names are guesses.
#include "jobs/Job.h"
#include "memory/Alloc.h"
#include "util/AllocItems.h"
#include "util/Delegate.h"
#include "util/HeapArray.h"

// heap vector of job handles
struct JobHandleVector : HeapArray<JobHandle> {
    static JobHandle* Allocate(u64 cap) {
        return HeapAllocItems<JobHandle>(cap);
    }
    static void Release(JobHandle* data) { Free(data); }

    [[gnu::noinline]] void Reserve(u64 cap);  // 0x710010A2F0
};

// vtable address point 0x71017751C8
class HandleListJob : public JobBase {
public:
    enum Mode {
        kAllAtOnce = 0,
        kOneByOne = 1,  // each child is submitted when the one before it is done
    };
    enum State { kRunning = 1, kWaitsForContinuations = 2, kAllDone = 3 };

    HandleListJob(s32 mode, u32 numChildren);     // 0x710010A280, the number is room to reserve
    void Prepare() override;                      // 0x7100D50AB8, src/auto; key function: no vtable is emitted here
    int Run() override;                           // 0x7100D50AF0, src/auto: nothing to do itself, kFinished
    void Finish(JobQueue* queue) override;        // 0x71000C0FB0, src/ctor/CtorC0FB0.cpp: submits the children
    bool IsDone() override;                       // 0x7100D50AF8, src/auto: kAllDone
    void ChildDone(JobQueue* queue) override __asm__("_ZN14JobGroupB7B3A06NotifyEP8JobQueue");  // 0x7100B7B3A0
    void DropChildren() override;                 // 0x71005F05AC, src/auto

    s32 mMode;                      // 0x3C, in JobBase's tail padding
    s32 mState;                     // 0x40, atomic
    JobHandleVector mChildren;      // 0x48
    u32 mNumChildrenDone;           // 0x58, atomic; one by one also the index of the child that runs
    Delegate<void()> mWhenStarted;  // 0x60
    Delegate<void()> mWhenDone;     // 0x80, called when the last child is done
};
OFFSET_ASSERT(HandleListJob, mChildren, 0x48);
OFFSET_ASSERT(HandleListJob, mWhenDone, 0x80);

// a reference to a group (the layout of JobHandle)
struct HandleListJobRef {
    SharedControl* mControl;
    HandleListJob* mJob;
};

// Makes child one of the group's children and the group one of its parents.
void AddChild(HandleListJobRef* group, const JobHandle* child) __asm__("fn_7100090500");  // 0x7100090500
// Undoes that.
void RemoveChild(HandleListJob* group, JobHandle* child) __asm__("Fn_710008EE10");  // 0x710008EE10, src/auto
