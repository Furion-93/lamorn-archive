// build-flags: -fno-builtin-memcpy
// Component 0x2871BE2A: sets its state. For 2 and -1 the listener hears whether it is 2. 1 and 4 stop what is going on:
// waiting jobs are run to their end, the playback is told to stop and a state is sent. That it plays something is a
// guess, as are all names.
#include "ui/Component.h"

extern u32 gStateStopped __asm__("g_7101A33E30");  // 0x7101A33E30

struct JobQueue {
    u8 _000[0x178];
    u8 mFlags;  // 0x178, bit 0: busy
};
u32 RunJobsOf(JobQueue* queue) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");  // 0x710022F6C0

struct JobHolder {
    JobQueue* mQueue;
};

static inline bool IsBusy(JobQueue* queue) { return __atomic_load_n(&queue->mFlags, __ATOMIC_ACQUIRE) & 1; }

struct Playback {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void Stop(s32 arg);  // +0x30
    void* mOwner;                // 0x08
    u8 _10[0x28 - 0x10];
    s32 mCount;  // 0x28
    u8 _2C[4];
    JobHolder** mItems;  // 0x30
};

struct ValueListener {
    virtual void V00();
    virtual void V08();
    virtual void Notify(void* block, bool isOn);  // +0x10
};

struct PlaybackComponent : CEntityComponent {
    u8 _028[0x328 - 0x28];
    Playback* mPlayback;  // 0x328
    u8 _330[0x350 - 0x330];
    s32 mState;  // 0x350
    u8 _354[0x480 - 0x354];
    u8 mListenerSource[8];     // 0x480
    ValueListener* mListener;  // 0x488
};

static constexpr s32 kUnset = -1;
static constexpr s32 kPlaying = 2;

void SetPlaybackState(PlaybackComponent* self, StateContext* ctx, s32 state) __asm__("fn_710012316C");

// 0x710012316C
void SetPlaybackState(PlaybackComponent* self, StateContext* ctx, s32 state) {
    switch (state) {
    case kUnset:
    case kPlaying:
        self->mState = state;
        if (ValueListener* l = self->mListener)
            l->Notify(self->mListenerSource, state == kPlaying);
        return;
    case 1:
    case 4: {
        if (self->mState == kUnset)
            return;
        Playback* playback = self->mPlayback;
        self->mState = state;
        if (s64 n = playback->mCount) {
            for (JobHolder **it = playback->mItems, **end = it + n; it != end; ++it) {
                JobQueue* queue = (*it)->mQueue;
                if (IsBusy(queue))
                    RunJobsOf(queue);
            }
        }
        if (!playback->mOwner)
            return;
        self->mPlayback->Stop(0);
        u32 stopped = gStateStopped;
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
