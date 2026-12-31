// build-flags: -fno-builtin-memcpy
// CFloatValueComponent: see include/ui/FloatValueComponent.h.
#include "game/ComponentTypes.h"
#include "ui/FloatValueComponent.h"

// 0x7100BE679C
CFloatValueComponent::~CFloatValueComponent() {}

u32 CFloatValueComponent::GetType() const {
    return kTypeFloatValue;
}
u32 CFloatValueComponent::GetClassType() const {
    return kTypeFloatValue;
}

// 0x710018523C
bool CFloatValueComponent::SetValue(StateContext* ctx, f32 value) {
    if (mValue == value && mHasValue)
        return false;
    if (mChanging)
        return false;
    mChanging = true;
    mHasValue = true;
    mValue = value;
    mListeners.Notify(ctx);  // inline Notify
    {
        SenderInfo sender;
        FillOwnSender(sender);
        ValueArgs args(NewFloatValue(mValue));
        Fire(ctx, kStateChanged, &args.mArgs, &sender);
    }
    mChanging = false;
    return true;
}

// 0x710048BEAC
void CFloatValueComponent::SendValue(StateContext* ctx, SenderInfo* sender) {
    ValueArgs args(NewFloatValue(mValue));
    Fire(ctx, kStateReport, &args.mArgs, sender);
}

// sends the initial value with the component itself as the sender
[[gnu::always_inline]] inline void CFloatValueComponent::SendStartValueInline(StateContext* ctx) {
    mStartPending = false;
    SenderInfo sender;
    FillOwnSender(sender);
    SendValue(ctx, &sender);
}

// 0x7100BE68B4
void CFloatValueComponent::SendStartValue(CFloatValueComponent* self, StateContext* ctx) {
    if (!self->IsActive())
        return;  // warm 500
    if (self->mStartPending)
        self->SendStartValueInline(ctx);
}

[[gnu::always_inline]] inline void CFloatValueComponent::QueueStart() {
    DeferredCall call(this, &CFloatValueComponent::SendStartValue);
    QueueCall(mEntity->mRoom, &call);
}

// 0x7100BE6850
void CFloatValueComponent::OnLinksResolved(StateContext* ctx) {
    ResolveLinks(this, ctx);
    if (IsActive()) {
        if (mStartPending)
            QueueStart();  // cold
    }
}

// 0x7100BE6930
void CFloatValueComponent::OnStateChange(CFloatValueComponent* self, StateContext* ctx, Message*) {
    if (self->IsActive()) {
        if (self->mStartPending)
            self->SendStartValueInline(ctx);  // cold
    }
    self->mListeners.Notify(ctx);  // inline Notify
}

// 0x710048BD30
void CFloatValueComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case kMsgSetValue:
        if (IsActive())
            SetValue(ctx, msg->value->f);
        return;
    case kMsgReport:
        if (IsActive())
            SendValue(ctx, &msg->sender);
        return;
    case kMsgIgnored:
        return;
    case 'XDEL':
        mListeners.DetachAll();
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
