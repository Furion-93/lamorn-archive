// build-flags: -fno-builtin-memcpy
// Sets a component's state (+0x350). States -1 and 2 tell the listener at +0x488 (vtable +0x10, with
// the block at +0x480 and whether the state is 2). States 1 and 4, unless the state was -1: every
// busy job target of the job list at +0x328 runs its jobs, then, if the list has an owner, the list
// is told to stop (vtable +0x30) and the connections of state g_7101A33E30 fire. Other states are
// only stored. Names are guesses.
#include "ui/Component.h"

extern u32 gStateStopped12316C __asm__("g_7101A33E30");  // 0x7101A33E30

class JobTarget22F6C0;
u32 RunJobsOf22F6C0(JobTarget22F6C0* target);  // 0x710022F6C0

struct JobHolder12316C {
    JobTarget22F6C0* mTarget;
};

static inline bool Busy12316C(JobTarget22F6C0* t) {
    return __atomic_load_n((u8*)t + 0x178, __ATOMIC_ACQUIRE) & 1;
}

struct JobList12316C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void Stop(s32 arg);  // +0x30
    void* mOwner;                // 0x08
    u8 _10[0x28 - 0x10];
    s32 mCount;                  // 0x28
    u8 _2C[4];
    JobHolder12316C** mItems;    // 0x30
};

struct Listener12316C {
    virtual void V00();
    virtual void V08();
    virtual void OnState(void* block, bool two);  // +0x10
};

struct StateComponent12316C : CEntityComponent {
    u8 _028[0x328 - 0x28];
    JobList12316C* mJobs;        // 0x328
    u8 _330[0x350 - 0x330];
    s32 mState;                  // 0x350
    u8 _354[0x480 - 0x354];
    u8 mBlock[8];                // 0x480
    Listener12316C* mListener;   // 0x488
};

void SetState12316C(StateComponent12316C* self, StateContext* ctx, s32 state) __asm__("fn_710012316C");

// 0x710012316C
void SetState12316C(StateComponent12316C* self, StateContext* ctx, s32 state) {
    switch (state) {
    case -1:
    case 2:
        self->mState = state;
        if (Listener12316C* l = self->mListener)
            l->OnState(self->mBlock, state == 2);
        return;
    case 1:
    case 4: {
        if (self->mState == -1)
            return;
        JobList12316C* jobs = self->mJobs;
        self->mState = state;
        if (s64 n = jobs->mCount) {
            for (JobHolder12316C **it = jobs->mItems, **end = it + n; it != end; ++it) {
                JobTarget22F6C0* t = (*it)->mTarget;
                if (Busy12316C(t))
                    RunJobsOf22F6C0(t);
            }
        }
        if (!jobs->mOwner)
            return;
        self->mJobs->Stop(0);
        u32 stopped = gStateStopped12316C;
        SenderInfo sender;
        sender.sender = self->mId;
        sender.valid = true;
        memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
        ConnectionArgs args(ConnectionArgs::Direct{});
        ComponentDef* def = self->mDef;
        if (s64 n = def->numConnections) {
            for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
                if (conn->state == stopped)
                    FireConnection(self, ctx, conn, &args, &sender);
            }
        }
        return;
    }
    default:
        self->mState = state;
        return;
    }
}
