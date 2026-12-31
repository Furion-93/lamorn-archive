// build-flags: -fno-builtin-memcpy
// Component 0x2871BE2A: sets its state. For 2 the signal link goes on, for -1 off. 1 and 4 stop what is going on:
// waiting jobs are run to their end, the playback is told to stop and a state is sent. That it plays something is a
// guess, as are all names.
#include "game/EffectGroup.h"
#include "ui/Component.h"
#include "util/Atomic.h"
#include "util/SignalLink.h"

extern u32 gStateStopped __asm__("g_7101A33E30");  // 0x7101A33E30

struct PlaybackComponent : CEntityComponent {
    u8 _028[0x328 - 0x28];
    EffectGroup* mEffect;  // 0x328
    u8 _330[0x350 - 0x330];
    s32 mState;  // 0x350
    u8 _354[0x480 - 0x354];
    SignalLink mLink;  // 0x480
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
        self->mLink.SetActive(state == kPlaying);
        return;
    case 1:
    case 4: {
        if (self->mState == kUnset)
            return;
        EffectGroup* effect = self->mEffect;
        self->mState = state;
        if (s64 n = effect->mModelCount) {
            for (EffectGroup::ModelHolder **it = effect->mModels, **end = it + n; it != end; ++it)
                (*it)->mModel->FinishJobs();
        }
        if (!effect->mOwner)
            return;
        self->mEffect->Stop(0);
        u32 stopped = gStateStopped;
        SenderInfo sender;
        FillSender(sender, self->mId, self->mEntity);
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
