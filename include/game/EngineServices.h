#pragma once
// Engine services reached through one global pointer (0x71018745E8; the same object as
// SharedGameState in GameHelpers.cpp). Only the fields seen so far
// (UpdateTimers 0x710018FBF0, PumpJobs 0x710011B094); names are guesses.
#include "game/DeferredRelease.h"

class JobBase;  // jobs/Job.h
class JobBatch;

// the job handle's control half: the same type as TaskGroupUnkD28 (res/TaskGroup.h, which clashes
// with Jobs.cpp), destructor 0x710008EC10
struct JobHandleTemp;
struct JobHandleControl {
    JobHandleControl();  // 0x710096F548, the empty handle (control and object)
    ~JobHandleControl() __asm__("_ZN15TaskGroupUnkD28D1Ev");
    JobHandleControl& operator=(JobHandleTemp&& other);  // 0x710096EC90
    void* unk;
};
// a new job batch with its control block (EngineServices' constructor)
class SharedControl;
// the control block with its job batch built in (0x60 bytes: control 0x18, batch at +0x18)
struct JobBatchControl {
    JobBatchControl() __asm__("Fn_710096EDAC");  // 0x710096EDAC
    u8 mStorage[0x60];
};
struct JobHandleTemp {
    void Make();  // 0x710096EC50, fills a new job batch in (this takes x0, not a returned value)
    ~JobHandleTemp();             // 0x710096ECE4
    [[gnu::noinline]] void ReleaseWeak();  // 0x710096ED50

    SharedControl* mControl;
    JobBatch* mObject;
};

struct EngineServices {
    EngineServices();   // 0x710096EB70
    ~EngineServices();  // 0x7100DFF630

    s32 mUsers;                       // 0x00, the GameSystems using it (AcquireSharedState)
    DeferredReleaseOwner mReleases;   // 0x08, worked off with the time left in a step
    JobHandleControl mJobHandle;      // 0x10
    JobBase* mJobs;                   // 0x18, queued once per step (PumpJobs)
};
extern EngineServices* gEngineServices;  // 0x71018745E8

// the game memory allocator's free (AllocGameMemory 0x71000FB750); src/auto thunks call it by its
// placeholder name
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14

void ReleaseSharedState();  // 0x7100DFF750, the last user destroys gEngineServices
