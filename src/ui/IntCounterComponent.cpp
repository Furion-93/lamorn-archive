// build-flags: -fno-builtin-memcpy
// CIntCounterComponent: see include/ui/IntCounterComponent.h.
#include "game/ComponentTypes.h"
#include "game/EntityHandle.h"
#include "ui/IntCounterComponent.h"
#include "ui/BlendTargets.h"
#include "util/FastMath.h"

void DeleteTargetsOf(OwnedBlendTargets** slot) __asm__("Fn_7100FCE4B0");  // 0x7100FCE4B0, DeleteTargets out of line
void SendStateWithArgs(CEntityComponent* self, u32 state, StateContext* ctx, SenderInfo* sender, ConnectionArgs* args)
    __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
void ListClear(ValueListenerList* list) __asm__("_ZN10List9168685ClearEv");  // 0x7100916868

// 0x7100C2ECB8
CIntCounterComponent::~CIntCounterComponent() {
    DeleteTargets(&mTargets);
}

u32 CIntCounterComponent::GetType() const {
    return kTypeIntCounter;
}
u32 CIntCounterComponent::GetClassType() const {
    return kTypeIntCounter;
}

[[gnu::always_inline]] inline s32 CIntCounterComponent::ApplyOverflowInline(s32 value) const {
    IntCounterProps::OverflowMode mode = mProps->mOverflowMode;
    if (mode != IntCounterProps::kClamp) {
        if (mode == IntCounterProps::kReset) {  // cold
            if (value < 0 || mMax < value)  // cold
                return mProps->mInitialValue;  // cold
            return value;  // cold
        }
        if (mode == IntCounterProps::kWrap) {  // cold
            s32 size = mMax + 1;  // cold
            while (value < 0)  // cold
                value += size;  // cold
            return value % size;  // cold
        }
    }
    return value < 0 ? 0 : mMax < value ? mMax : value;
}

// 0x7100406778
[[gnu::noinline]] s32 CIntCounterComponent::ApplyOverflow(s32 value) const {  // hot
    return ApplyOverflowInline(value);
}

[[gnu::always_inline]] inline void CIntCounterComponent::BlendTargetsToValue(StateContext* ctx, SenderInfo* sender) {
    s32 max = mMax;
    BlendTargetList* targets = mTargets;
    f32 blend = 1.0f;
    if (max >= 1)
        blend = (f32)mValue * FastRecip((f32)max);  // warm
    ApplyBlend(targets, ctx, this, sender, blend);
}

// 0x710011D1C8
void CIntCounterComponent::SetValue(StateContext* ctx, s32 value, SenderInfo* sender) {
    value = ApplyOverflowInline(value);
    s32 old = mValue;
    mValue = value;
    if (mTargets)
        BlendTargetsToValue(ctx, sender);
    if (old == mValue)
        return;

    if (HasConnection(kStateChanged)) {
        ValueArgs args(NewIntValue(mValue));  // cold
        Fire(ctx, kStateChanged, &args.mArgs, sender);  // cold
    }  // cold
    s32 current = mValue;
    s32 max = mMax;
    FirePlain(ctx, current == 0 ? kStateChangedToZero : kStateChangedToNonzero, sender);
    FirePlain(ctx, current == max ? kStateChangedToMax : kStateChangedBelowMax, sender);
    mListeners.Notify(ctx);  // inline Notify
}

// 0x71004061D4
void CIntCounterComponent::FireValue(StateContext* ctx, SenderInfo* sender) {
    s32 value = mValue;
    s32 max = mMax;
    FirePlain(ctx, value == 0 ? kStateZero : kStateNonzero, sender);
    FirePlain(ctx, value == max ? kStateMax : kStateBelowMax, sender);
    if (HasConnection(kStateValue)) {
        ValueArgs args(NewIntValue(mValue));  // cold
        SendStateWithArgs(this, kStateValue, ctx, sender, &args.mArgs);  // cold
    }  // cold

    ComponentDef* def = mDef;
    Connection* conn = FindConnection(def, def->connections, kStateEqual);
    Connection* end = def->connections + def->numConnections;
    for (; conn != end; conn = FindConnection(def, conn + 1, kStateEqual)) {
        if (((MessageValue*)conn->filter)->i == mValue) {
            ConnectionArgs args(ConnectionArgs::Direct{});
            FireConnection(this, ctx, conn, &args, sender);
        }
    }
    def = mDef;
    conn = FindConnection(def, def->connections, kStateDifferent);
    end = def->connections + def->numConnections;
    for (; conn != end; conn = FindConnection(def, conn + 1, kStateDifferent)) {
        if (((MessageValue*)conn->filter)->i != mValue) {
            ConnectionArgs args(ConnectionArgs::Direct{});
            FireConnection(this, ctx, conn, &args, sender);
        }
    }
}

// switches the linked components on (and to the current value) or off
// 0x710045245C
[[gnu::noinline]] void CIntCounterComponent::SetTargetsActive(StateContext* ctx, SenderInfo* sender, bool active) {
    if (mTargets) {
        if (mTargetsActive != active) {  // cold
            if (active) {
                ActivateTargets(mTargets, ctx, this, true);  // cold
                PrepareTargets(mTargets, ctx, this);  // count 1
                BlendTargetsToValue(ctx, sender);  // cold
            } else {
                ActivateTargets(mTargets, ctx, this, false);  // cold
            }
            mTargetsActive = active;
        }
    }
}

// 0x7100FCE528
void CIntCounterComponent::OnStateChange(StateContext* ctx, Message* msg) {
    bool active = IsActive();
    if (mTargets) {
        if (mTargetsActive != active) {  // cold
            if (active) {  // cold
                SenderInfo* sender = &msg->sender;  // cold
                ActivateTargets(mTargets, ctx, this, true);  // cold
                BlendTargetsToValue(ctx, sender);  // cold
            } else {
                ActivateTargets(mTargets, ctx, this, false);  // cold
            }
            mTargetsActive = active;  // cold
        }
    }
}

// 0x71004521D4
void CIntCounterComponent::ResolveTargets(StateContext* ctx) {
    SenderInfo sender;
    FillOwnSender(sender);
    if (FindLinkedTarget(this, EntitiesOf(ctx), LinkKind{kLinkTargets}) != kNullHandle) {
        if (!mTargets) {
            OwnedBlendTargets* targets = new ("NA(0)", nullptr) OwnedBlendTargets;
            MoveTargets(&mTargets, &targets);
            ResetTargets(&targets);
        }
        ClearTargets(mTargets);
        CollectTargets(mTargets, ctx, this, LinkKind{kLinkTargets});
        SetTargetsActive(ctx, &sender, IsActive());
    } else if (mTargets && mTargetsActive) {
        ActivateTargets(mTargets, ctx, this, false);
        mTargetsActive = false;
    }
}

// 0x71004521A8
void CIntCounterComponent::OnLinksResolved(StateContext* ctx) {
    ResolveLinks(this, ctx);
    ResolveTargets(ctx);
}

// 0x7100FCE458
bool CIntCounterComponent::InitState(StateContext* ctx) {
    ListClear(&mListeners);
    mValue = mProps->mInitialValue;
    mMax = mProps->mMax;
    DeleteTargetsOf(&mTargets);
    mTargetsActive = false;
    ResolveTargets(ctx);
    return false;
}

// 0x7100405C44
void CIntCounterComponent::HandleMessage(StateContext* ctx, Message* msg) {
    SenderInfo* sender = &msg->sender;
    switch (msg->id) {
    case kMsgIncrement:
        if (IsActive()) {
            SetValue(ctx, mValue + 1, sender);
            FireValue(ctx, sender);
        }
        return;
    case kMsgDecrement:
        if (IsActive()) {
            SetValue(ctx, mValue - 1, sender);
            FireValue(ctx, sender);
        }
        return;
    case kMsgIncrementIfPossible:
        if (IsActive()) {
            s32 old = mValue;
            SetValue(ctx, old + 1, sender);
            if (old != mValue)
                FireValue(ctx, sender);
        }
        return;
    case kMsgDecrementIfPossible:
        if (IsActive()) {
            s32 old = mValue;
            SetValue(ctx, old - 1, sender);
            if (old != mValue)
                FireValue(ctx, sender);
        }
        return;
    case kMsgIncrementQuiet:
        if (IsActive())
            SetValue(ctx, mValue + 1, sender);
        return;
    case kMsgDecrementQuiet:
        if (IsActive())
            SetValue(ctx, mValue - 1, sender);
        return;
    case kMsgAdd:
        if (IsActive())
            SetValue(ctx, mValue + msg->value->i, sender);
        return;
    case kMsgSet:
        if (IsActive())
            SetValue(ctx, msg->value->i, sender);
        return;
    case kMsgSetInitial:
        if (IsActive())
            SetValue(ctx, mProps->mInitialValue, sender);
        return;
    case kMsgSetZero:
        if (IsActive())
            SetValue(ctx, 0, sender);
        return;
    case kMsgSetToMax:
        if (IsActive())
            SetValue(ctx, mMax, sender);
        return;
    case kMsgSetMax:
        if (IsActive()) {
            mMax = msg->value->i;
            mValue = ApplyOverflow(mValue);
        }
        return;
    case kMsgResetMax:
        if (IsActive()) {
            mMax = mProps->mMax;
            mValue = ApplyOverflow(mValue);
        }
        return;
    case kMsgReport:
        if (IsActive())
            FireValue(ctx, sender);
        return;
    case kMsgIgnored:
        return;
    case 'XDEL':
        mListeners.DetachAll();
        if (mTargets && mTargetsActive) {
            ActivateTargets(mTargets, ctx, this, false);
            mTargetsActive = false;
        }
        DeleteTargets(&mTargets);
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
