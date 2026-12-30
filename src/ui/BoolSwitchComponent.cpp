// build-flags: -fno-builtin-memcpy
// CBoolSwitchComponent: see include/ui/BoolSwitchComponent.h.
#include "game/ComponentTypes.h"
#include "ui/BoolSwitchComponent.h"

void ListClear(ValueListenerList* list) __asm__("_ZN10List9168685ClearEv");  // 0x7100916868
void NotifyListeners(ValueListenerList* list, StateContext* ctx) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");  // 0x710069D91C

// 0x7100C2A730
CBoolSwitchComponent::~CBoolSwitchComponent() {}

u32 CBoolSwitchComponent::GetType() const {
    return kTypeBoolSwitch;
}
u32 CBoolSwitchComponent::GetClassType() const {
    return kTypeBoolSwitch;
}

// 0x71008F3A7C
bool CBoolSwitchComponent::SetValue(StateContext* ctx, bool value) {
    return SetValueInline(ctx, value);
}

// 0x71003C747C
void CBoolSwitchComponent::FireValue(StateContext* ctx, SenderInfo* sender) {
    if (mValue) {
        FirePlain(ctx, kStateTrue, sender);
        if (mProps->mAutoReset)
            SetValueInline(ctx, false);
    } else {
        FirePlain(ctx, kStateFalse, sender);
        if (mProps->mAutoSet)
            SetValue(ctx, true);  // cold
    }
}

[[gnu::always_inline]] inline void CBoolSwitchComponent::FireStartValueInline(StateContext* ctx) {
    mStartPending = false;
    FireOwnValue(ctx);
}

// 0x7100C2A898
void CBoolSwitchComponent::FireStartValue(CBoolSwitchComponent* self, StateContext* ctx) {
    if (!self->IsActive())
        return;  // warm 500
    if (self->mStartPending)
        self->FireStartValueInline(ctx);
}

[[gnu::always_inline]] inline void CBoolSwitchComponent::QueueStart() {
    DeferredCall call(this, &CBoolSwitchComponent::FireStartValue);
    QueueCallInline(mEntity->mRoom, &call);
}

// 0x7100C2A7E4
void CBoolSwitchComponent::OnLinksResolved(StateContext* ctx) {
    ResolveLinks(this, ctx);
    if (IsActive()) {
        if (mStartPending)
            QueueStart();  // cold
    }
}

// 0x7100C2A914
void CBoolSwitchComponent::OnStateChange(CBoolSwitchComponent* self, StateContext* ctx, Message*) {
    if (self->IsActive()) {
        if (self->mStartPending)
            self->FireStartValueInline(ctx);  // cold
    }
    self->mListeners.Notify(ctx);  // inline Notify
}

// 0x7100FBD45C
bool CBoolSwitchComponent::InitState() {
    mValue = mProps->mInitialValue;
    bool pending = mProps->mFireOnStart;
    mChanging = false;
    mStartPending = pending;
    ListClear(&mListeners);
    return false;
}

// 0x71003C7010
void CBoolSwitchComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case kMsgSetTrue:
        if (IsActive())
            SetValueInline(ctx, true);
        return;
    case kMsgSetFalse:
        if (IsActive())
            SetValueInline(ctx, false);
        return;
    case kMsgToggle:
        if (IsActive())
            SetValueInline(ctx, !mValue);
        return;
    case kMsgSetValue:
        if (IsActive())
            SetValueInline(ctx, msg->value->b);
        return;
    case kMsgReport:
        if (IsActive())
            FireValue(ctx, &msg->sender);
        return;
    case 'XDEL':
        if (mProps->mNotifyOnDelete)
            NotifyListeners(&mListeners, ctx);
        mListeners.DetachAll();
        return;
    case kMsgIgnored:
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
