// build-flags: -fno-builtin-memcpy
// CTimerComponent: see include/ui/TimerComponent.h.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/MinMax.h"
#include "ui/TimerComponent.h"
#include "ui/BlendTargets.h"
#include "ui/ComponentLinks.h"
#include "util/Random.h"
#include "world/Room.h"

void ResetTargetsTo(OwnedBlendTargets** slot, OwnedBlendTargets* targets) __asm__("Fn_71003F068C");  // 0x71003F068C
void SetSenderOutline(OptionalSender* self, const SenderInfo* sender) __asm__("Fn_7100B4CAC8");  // 0x7100B4CAC8

CEntityComponent* ResolveActivator(StateContext* ctx, ActivatorHandle* activator)
    __asm__("_Z18ResolveAlive7F4634PK14WorldRef7F4634PK17HandleOwner7F4634");  // 0x71007F4634

inline f32 AtLeastZero(f32 value) {
    return Max(0.0f, value);
}

// 0x7100C49B18
CTimerComponent::~CTimerComponent() {
    DeleteTargets(&mTargets);
}

u32 CTimerComponent::GetType() const {
    return kTypeTimer;
}

f32 CTimerComponent::GetRemaining() const {
    return mRemaining;
}

// 0x7101020624
f32 CTimerComponent::GetProgress() const {
    return (mDuration - mRemaining) / mDuration;
}

f32 CTimerComponent::GetDuration() const {
    return mDuration;
}

// passes the elapsed part of the duration on to the linked components
[[gnu::always_inline]] inline void CTimerComponent::ShowProgress(StateContext* ctx) {
    BlendTargetList* targets = mTargets;
    f32 blend = GetProgress();
    SenderInfo self;
    FillOwnSender(self);
    SenderInfo sender;
    mSender.GetOr(sender, self);
    ApplyBlend(targets, ctx, this, &sender, blend);
}

[[gnu::always_inline]] inline void CTimerComponent::StoreRemaining(StateContext* ctx, f32 remaining) {
    mRemaining = AtLeastZero(remaining);
    if (mTargets)
        ShowProgress(ctx);  // cold
}

// 0x71003F0710
[[gnu::noinline]] void CTimerComponent::SetRemaining(StateContext* ctx, f32 remaining) {
    StoreRemaining(ctx, remaining);
}

// 0x71003F03F4
[[gnu::noinline]] void CTimerComponent::Restart(u32 mode, StateContext* ctx, const OptionalSender* sender) {
    if (mode & kRestartStop)
        mRunning = false;
    u32* seed = &mEntity->mRoom->mSeed;
    f32 duration = mProps->mDuration;
    u32 random = StepRandom(*seed);
    *seed = random;
    duration += RandomUnit(random) * mProps->mDurationRandomSpread;
    mDuration = duration;
    mSender = *sender;
    StoreRemaining(ctx, duration);
    if (mode & kRestartStart) {
        mRunning = mRemaining >= 0.0f;
        mSender = *sender;
    }
    UpdateTicker();
}

[[gnu::always_inline]] inline void CTimerComponent::RestartFromPropsInline(StateContext* ctx) {
    if (mProps->mAutoStart) {
        OptionalSender sender(mSender);  // cold
        Restart(kRestartReload | kRestartStart, ctx, &sender);  // cold
    } else {
        OptionalSender sender(mSender);
        Restart(kRestartReload, ctx, &sender);
    }
}

// 0x7100893138
[[gnu::noinline]] void CTimerComponent::RestartFromProps(StateContext* ctx) {
    RestartFromPropsInline(ctx);
}

// 0x7100C49C80
void CTimerComponent::Activate(StateContext* ctx) {
    DropUnkeptLinks(mDef);
    RestartFromPropsInline(ctx);
}

// 0x71003CC514
[[gnu::noinline]] void CTimerComponent::ResolveTargets(StateContext* ctx) {
    if (FindLinkedTarget(this, EntitiesOf(ctx), LinkKind{kLinkTargets}) == kNullHandle) {
        if (mTargets)
            ActivateTargets(mTargets, ctx, this, false);  // cold
        return;
    }
    if (!mTargets) {  // cold
        OwnedBlendTargets* targets = new ("NA(0)", nullptr) OwnedBlendTargets;  // cold
        MoveTargets(&mTargets, &targets);  // cold
        ResetTargets(&targets);  // cold
    }
    ClearTargets(mTargets);  // cold
    CollectTargets(mTargets, ctx, this, LinkKind{kLinkTargets});  // cold
    if (IsActive()) {  // cold
        ActivateTargets(mTargets, ctx, this, true);  // cold
        PrepareTargets(mTargets, ctx, this);  // cold
        f32 blend = GetProgress();  // cold
        BlendTargetList* targets = mTargets;  // cold
        SenderInfo sender;  // cold
        FillOwnSender(sender);  // cold
        ApplyBlend(targets, ctx, this, &sender, blend);  // cold
    }
}

// 0x71003CC4E8
void CTimerComponent::OnLinksResolved(StateContext* ctx) {
    ResolveLinks(this, ctx);
    ResolveTargets(ctx);
}

// 0x71008930CC
bool CTimerComponent::InitState(StateContext* ctx) {
    mRemaining = 0.0f;
    mDuration = mProps->mDuration;
    mRate = 1.0f;
    mSender.mHasValue = false;
    mRunning = false;
    if (mTargets)
        ClearTargets(mTargets);  // cold
    RestartFromProps(ctx);
    ResolveTargets(ctx);
    return false;
}

// 0x7100B4CA28
void CTimerComponent::RememberActivator(StateContext* ctx, ActivatorHandle* activator) {  // hot 100000
    SenderInfo sender;
    mSender.mHasValue = false;
    if (mProps->mForgetActivator)
        return;
    u32 handle = activator->mHandle;  // cold
    if (handle == kNullHandle)        // cold
        return;  // cold
    FillSender(sender, handle);  // cold
    SetSenderOutline(&mSender, &sender);  // cold
    if (CEntityComponent* component = ResolveActivator(ctx, activator)) {  // cold
        const EntityPlace* place = component->mEntity->mPlace;  // cold
        bool had = mSender.mValue.mPlace.mValid;  // cold
        memcpy(&mSender.mValue.mPlace.mMatrix, &place->mToWorld, sizeof(Matrix34));  // cold
        if (!had)  // cold
            mSender.mValue.mPlace.mValid = true;  // cold
    }
}

// 0x7100C49D9C
void CTimerComponent::RegisterTicker() {
    mTicker.Add(mEntity);
    UpdateTicker();
}

// 0x7100C49E08
void CTimerComponent::OnStateChange(StateContext* ctx, Message* msg) {
    if (mTargets) {
        if (!IsActive()) {  // cold
            ActivateTargets(mTargets, ctx, this, false);  // cold
        } else {
            ActivateTargets(mTargets, ctx, this, true);  // cold
            ApplyBlend(mTargets, ctx, this, &msg->sender, GetProgress());  // cold
        }
    }
    UpdateTicker();
}

// 0x7100C49594
void CTimerComponent::Tick(StateContext* ctx, f32 dt) {
    f32 old = mRemaining;
    if (!(old >= 0.0f))
        return;
    if (!mProps->mUseTickStep)
        dt = ((EntityWorld*)ctx)->mClock->mStep;
    dt *= mRate;
    f32 remaining = old - dt;

    ComponentDef* def = mDef;
    Connection* conn = FindConnection(def, def->connections, kStateTimeMark);
    Connection* end = def->connections + def->numConnections;
    while (conn != end) {
        if (MessageValue* mark = (MessageValue*)conn->filter) {
            if (mRemaining >= mark->f && remaining < mark->f) {
                ConnectionArgs args(ConnectionArgs::Direct{});  // cold
                SenderInfo self;  // cold
                FillOwnSender(self);  // cold
                SenderInfo sender;  // cold
                mSender.GetOr(sender, self);  // cold
                FireConnection(this, ctx, conn, &args, &sender);  // cold
            }
        }
        conn = FindConnection(def, conn + 1, kStateTimeMark);
    }

    if (remaining > 0.0f) {
        StoreRemaining(ctx, remaining);
        return;
    }
    {
        SenderInfo self;
        FillOwnSender(self);
        SenderInfo sender;
        mSender.GetOr(sender, self);
        FirePlain(ctx, kStateElapsed, &sender);
    }
    mRemaining = 0.0f;
    if (mTargets)
        ShowProgress(ctx);  // cold
    if (mProps->mRepeat) {
        OptionalSender sender(mSender);
        Restart(kRestartReload, ctx, &sender);
        StoreRemaining(ctx, remaining + mRemaining);  // the time past the end counts for the next round
    } else {
        mRunning = false;
        mTicker.SetActive(false);
    }
}

// goes on with the remaining time, for another sender
[[gnu::always_inline]] inline void CTimerComponent::Resume(const SenderInfo& sender) {
    SenderInfo copy;
    CopySender(copy, sender);
    f32 remaining = mRemaining;
    mRunning = remaining >= 0.0f;
    mSender.Set(copy);
    mTicker.SetActive(remaining >= 0.0f && IsActive());
}

// 0x71003EFD50
void CTimerComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case kMsgStart:
        if (IsActive()) {
            OptionalSender sender(msg->sender);
            Restart(kRestartReload | kRestartStart, ctx, &sender);
        }
        return;
    case kMsgStop:
        if (IsActive()) {
            OptionalSender sender(msg->sender);
            Restart(kRestartReload | kRestartStop, ctx, &sender);
        }
        return;
    case kMsgReset:
        if (IsActive()) {
            OptionalSender sender(msg->sender);
            Restart(kRestartReload, ctx, &sender);
        }
        return;
    case kMsgPause:
        if (IsActive()) {
            mRunning = false;
            mTicker.SetActive(false);
        }
        return;
    case kMsgResume:
        if (IsActive())
            Resume(msg->sender);
        return;
    case kMsgResumeFrom:
        if (IsActive()) {
            StoreRemaining(ctx, msg->value->f);
            Resume(msg->sender);
        }
        return;
    case kMsgSetRemaining:
        if (IsActive())
            SetRemaining(ctx, msg->value->f);
        return;
    case kMsgSetRate:
        if (IsActive())
            mRate = msg->value->f;
        return;
    case kMsgResetRate:
        if (IsActive())
            mRate = 1.0f;
        return;
    case kMsgFinish:
        if (IsActive() && mRunning)
            SetRemaining(ctx, 0.0f);
        return;
    case 'XDEL':
        if (mTargets) {
            ActivateTargets(mTargets, ctx, this, false);
            ResetTargetsTo(&mTargets, nullptr);
        }
        mTicker.Remove();
        return;
    case 'ACTV':
        return HandleActivate(this, ctx, msg);
    case 'ACMP':
        return HandleActivateComponent(this, ctx, msg);
    case 'ICTV':
        return HandleDeactivate(this, ctx, msg);
    case 'ICMP':
        return HandleDeactivateComponent(this, ctx, msg);
    default:
        return BaseHandleMessage(this, ctx, msg);
    }
}
