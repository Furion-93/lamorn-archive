// A sequence of phases in time, e.g. for something that is shown and hidden again: intro, wait, outro. After the outro
// it sends one state, and another one as soon as its two effects and three sounds have ended too. Names are guesses. M:
// equiv INCONCLUSIVE at 100 % with one weak note (FireConnection reads past the arguments into the frame record).
#include "math/MinMax.h"
#include "ui/ComponentLinks.h"

struct CurveKey {
    f32 mTime;
    u8 _04[0x18];
};
struct TimeCurve {
    u8 _00[8];
    s32 mCount;  // 0x08
    u8 _0C[4];
    CurveKey* mKeys;  // 0x10
    u8 _18[0x18];
};
struct SequenceProps {
    u8 _00[0x10];
    TimeCurve mFirstIntro;   // 0x10
    TimeCurve mSecondIntro;  // 0x40
    TimeCurve mOutro;        // 0x70
    u8 _A0[0x1B8 - 0xA0];
    f32 mDelay;  // 0x1B8
    u8 _1BC[0x1D5 - 0x1BC];
    bool mLeavesAtEnd;  // 0x1D5
    u8 _1D6;
    bool mUseDelay;  // 0x1D7
};
struct SequenceEffect {
    u8 _00[0x54];
    enum Flags : u16 { kDone = 1 << 1 };
    u16 mFlags;  // 0x54
};
struct AudioSlot {
    u8 _00[8];
    s32 mHandle;  // 0x08
    u8 _0C[0x56];
    enum Flags : u16 { kFinishing = 1 << 4 };
    u16 mFlags;  // 0x62
    u8 _64[0x3B8 - 0x64];
};
extern AudioSlot gAudioSlots[128] __asm__("gAudioSlotCount");  // 0x7101833118

enum SequencePhase {
    kPhaseIntro,     // until the longer of the two first curves is over
    kPhaseWait,      // a fixed time, or until someone moves it on
    kPhaseOutro,     // until the last curve is over
    kPhaseDraining,  // until the effects and sounds have ended
    kPhaseDone,
};
static constexpr u32 kStateOutroOver = 0x403F0F53;
static constexpr u32 kStateAllOver = 0x14B087AC;

struct TimedSequence : CEntityComponent {
    u8 _28[8];
    SequenceProps* mProps;  // 0x30
    u8 _38[0x1F8 - 0x38];
    SequenceEffect* mFirstEffect;   // 0x1F8
    SequenceEffect* mSecondEffect;  // 0x200
    u8 _208[0x2B8 - 0x208];
    s32 mSecondSound;  // 0x2B8
    u8 _2BC[0x2E0 - 0x2BC];
    s32 mFirstSound;  // 0x2E0
    u8 _2E4[0x308 - 0x2E4];
    s32 mThirdSound;  // 0x308
    u32 mPhase;       // 0x30C
    u8 _310[4];
    f32 mTime;  // 0x314
};

void SetPhase(TimedSequence* self, StateContext* ctx, u32 phase) __asm__("Fn_710066A5A8");  // 0x710066A5A8

static inline f32 Duration(const TimeCurve* c) {
    s32 n = c->mCount;
    if (n == 0)
        return 0.0f;
    return c->mKeys[n - 1].mTime - c->mKeys[0].mTime;
}

static inline bool IsSoundPlaying(s32 h) {
    if (h == -1)
        return false;
    AudioSlot* s = &gAudioSlots[h & 0x7F];
    return s->mHandle == h && !(s->mFlags & AudioSlot::kFinishing);
}

static inline bool IsEverythingDone(const TimedSequence* self) {
    if (self->mFirstEffect && !(self->mFirstEffect->mFlags & SequenceEffect::kDone))
        return false;
    if (self->mSecondEffect && !(self->mSecondEffect->mFlags & SequenceEffect::kDone))
        return false;
    if (IsSoundPlaying(self->mFirstSound))
        return false;
    if (IsSoundPlaying(self->mSecondSound))
        return false;
    if (IsSoundPlaying(self->mThirdSound))
        return false;
    return true;
}

static inline void SendOneState(TimedSequence* self, StateContext* ctx, u32 state) {
    SenderInfo sender;
    sender.sender = self->mId;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    sender.valid = true;
    ConnectionArgs args{ConnectionArgs::Direct{}};
    ComponentDef* def = self->mDef;
    s32 n = def->numConnections;
    for (Connection *c = def->connections, *end = c + n; c != end; c++) {
        if (c->state == state)
            FireConnection(self, ctx, c, &args, &sender);
    }
}

static inline void EndSequence(TimedSequence* self, StateContext* ctx) {
    if (!self->mProps->mLeavesAtEnd)
        SetPhase(self, ctx, kPhaseDone);
    else
        ActivateLater(EntitiesOf(ctx), self, nullptr);
}

void UpdateSequence(TimedSequence* self, StateContext* ctx, f32 dt) __asm__("fn_710066A0B4");  // 0x710066A0B4

// 0x710066A0B4
void UpdateSequence(TimedSequence* self, StateContext* ctx, f32 dt) {
    f32 t = self->mTime + dt;
    self->mTime = t;
    switch (self->mPhase) {
    case kPhaseIntro: {
        SequenceProps* d = self->mProps;
        f32 a = Duration(&d->mFirstIntro);
        f32 b = Duration(&d->mSecondIntro);
        if (t < Max(a, b))
            return;
        SetPhase(self, ctx, kPhaseWait);
        return;
    }
    case kPhaseWait: {
        SequenceProps* d = self->mProps;
        if (!d->mUseDelay || t < d->mDelay)
            return;
        SetPhase(self, ctx, kPhaseOutro);
        return;
    }
    case kPhaseOutro:
        if (t < Duration(&self->mProps->mOutro))
            return;
        SendOneState(self, ctx, kStateOutroOver);
        if (!IsEverythingDone(self)) {
            SetPhase(self, ctx, kPhaseDraining);
            return;
        }
        self->SendState(kStateAllOver, ctx);
        EndSequence(self, ctx);
        return;
    case kPhaseDraining:
        if (!IsEverythingDone(self))
            return;
        SendOneState(self, ctx, kStateAllOver);
        EndSequence(self, ctx);
        return;
    }
}
