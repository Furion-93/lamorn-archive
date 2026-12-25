// build-flags: -fno-builtin-memcpy
// CVariableReaderComponent: see include/ui/VariableReaderComponent.h.
#include "ui/VariableReaderComponent.h"
#include "ui/IntCounterComponent.h"
#include "ui/SendStateFrom.h"
#include "util/DeferredSignal.h"

void SendStateArgs(CEntityComponent* self, StateId state, StateContext* ctx, ConnectionArgs* args);  // 0x7100370C30

struct EntityBase;
struct EntityTable;
// CEntityComponent::SendState with the state as a struct, as some callers see it
void SendStateId(CEntityComponent* self, StateId state, StateContext* ctx)
    __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");  // 0x71000C3DB0

EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
u32 FindLinkOfType(CEntityComponent* self, EntityTable* table, u32 kind, u32 type)
    __asm__("Fn_7100321464");                                                // 0x7100321464
CIntCounterComponent* CastToIntCounter(EntityBase* e) __asm__("fn_7100B05CBC");  // 0x7100B05CBC
void QueueSignalRequest(SignalDeque* queue, SignalRequest* request) __asm__("Fn_7100B24E0C");  // 0x7100B24E0C

// constants of the original, for the states it chooses by address
extern const u32 kIncreased __asm__("g_71013BE7C0");  // 0x71013BE7C0, kStateIncreased
extern const u32 kDecreased __asm__("g_71013BE570");  // 0x71013BE570, kStateDecreased
extern const u32 kZero __asm__("g_71013BED58");       // 0x71013BED58, kStateZero
extern const u32 kNonzero __asm__("g_71013BEE8C");    // 0x71013BEE8C, kStateNonzero

// the scene's signals for changes of any variable
struct VariableSignals {
    u8 _00[0x14C0];
    u8 mValueChanged[0x100];    // 0x14C0
    u8 mMaximumChanged[0x100];  // 0x15C0
};

// 0x7100C357CC
CVariableReaderComponent::~CVariableReaderComponent() {}

u32 CVariableReaderComponent::GetType() const {
    return 0xF34EDD1F;
}
u32 CVariableReaderComponent::GetClassType() const {
    return 0xF34EDD1F;
}

// 0x7100636AB4
[[gnu::noinline]] void CVariableReaderComponent::FireMaximum(StateContext* ctx) {
    StateId state = {kStateMaximumZero};
    const GameVariableRef& variable = mProps->mVariable;
    if (!variable.IsNone()) {
        if (GetGameVariables(ctx)->GetMaximum(variable) > 0)
            state.value = kStateMaximumPositive;
    }
    SendStateId(this, state, ctx);
}

// 0x71004B8F44
[[gnu::noinline]] void CVariableReaderComponent::FireValue(StateContext* ctx) {
    s32 value = 0;
    if (!mProps->mVariable.IsNone())
        value = GetGameVariables(ctx)->GetValueInline(mProps->mVariable);
    SendStateInline(ctx, value == 0 ? kZero : kNonzero);

    ComponentDef* def = mDef;
    Connection* conn = FindConnection(def, def->connections, kStateValueIs);
    Connection* end = def->connections + def->numConnections;
    for (; conn != end; conn = FindConnection(def, conn + 1, kStateValueIs)) {
        if (((MessageValue*)conn->filter)->i == value) {
            ConnectionArgs args(ConnectionArgs::Direct{});
            SenderInfo sender;
            FillSender(sender);
            FireConnection(this, ctx, conn, &args, &sender);
        }
    }
}

// 0x7100C358B0
void CVariableReaderComponent::OnLinksResolved(StateContext* ctx) {
    ResolveLinks(this, ctx);
    if (!IsActive() || !mProps->mFireOnInit || mProps->mVariable.IsNone())
        return;
    FireValue(ctx);
    // FireMaximum, inline
    u32 state = kStateMaximumZero;
    if (!mProps->mVariable.IsNone()) {
        if (GetGameVariables(ctx)->GetMaximumInline(mProps->mVariable) > 0)
            state = kStateMaximumPositive;
    }
    SendStateInline(ctx, state);
}

// 0x7100636A48
void CVariableReaderComponent::OnStateChange(StateContext* ctx, Message* msg) {  // hot
    if (IsActive()) {
        if (mProps->mFireOnActivate && !mProps->mVariable.IsNone()) {  // cold
            FireValue(ctx);                                            // cold
            FireMaximum(ctx);                                          // cold
        }
    }
}

// 0x71004B8BCC
void CVariableReaderComponent::OnVariableChanged(StateContext* ctx, const GameVariableRef* variable, f32 now,
                                                 f32 old) {
    if (!IsOwnVariable(*variable) || !IsActive())
        return;
    SendStateInline(ctx, kStateChanged);
    if (now > old)
        SendStateInline(ctx, kIncreased);
    else if (now < old)
        SendStateInline(ctx, kDecreased);
    if (HasConnection(kStateReachedMaximum)) {
        const GameVariable* found = GetGameVariables(ctx)->Find(*variable);
        f32 maximum = found ? found->mMaximum : 0.0f;
        if (maximum <= now)
            SendState(kStateReachedMaximum, ctx);
    }
    FireValue(ctx);
}

// 0x7100C35754
void CVariableReaderComponent::OnMaximumChanged(StateContext* ctx, const GameVariableRef* variable) {
    if (!IsOwnVariable(*variable) || !IsActive())
        return;
    SendState(kStateMaximumChanged, ctx);  // cold
    FireMaximum(ctx);
}

// 0x710037086C
[[gnu::noinline]] void CVariableReaderComponent::FireNumber(StateContext* ctx, const GameVariableRef* variable,
                                                            SenderInfo* sender, bool anyVariable) {
    if (variable->IsNone())
        return;
    s32 number = GetGameVariables(ctx)->GetValueInline(*variable);
    if (HasConnection(kStateNumber)) {
        ValueArgs args(NewIntValue(number));
        SendStateArgs(this, StateId{kStateNumber}, ctx, &args.mArgs);
    }

    ComponentDef* def = mDef;
    Connection* conn = FindConnection(def, def->connections, kStateVariableIs);
    Connection* end = def->connections + def->numConnections;
    for (; conn != end; conn = FindConnection(def, conn + 1, kStateVariableIs)) {
        const GameVariableNumber* filter = (const GameVariableNumber*)&((MessageValue*)conn->filter)->i;
        bool matches = filter->mVariable.IsNone() ? anyVariable : filter->mVariable.mId == variable->mId;
        if (matches && filter->mNumber == number) {
            ConnectionArgs args(ConnectionArgs::Direct{});
            FireConnection(this, ctx, conn, &args, sender);
        }
    }
}

// 0x7100370818
[[gnu::noinline]] void CVariableReaderComponent::SetVariable(StateContext* ctx, MessageValue* payload) {
    const GameVariableNumber* to = (const GameVariableNumber*)&payload->i;
    if (IsActive() && !to->mVariable.IsNone())
        GetGameVariables(ctx)->SetValue(to->mVariable, to->mNumber);  // hot
}

// 0x7100370CE4
[[gnu::noinline]] void CVariableReaderComponent::SetMaximum(StateContext* ctx, MessageValue* payload) {
    const GameVariableNumber* to = (const GameVariableNumber*)&payload->i;
    if (IsActive() && !to->mVariable.IsNone())
        GetGameVariables(ctx)->SetMaximum(to->mVariable, to->mNumber);  // hot
}

// 0x7100370E78
[[gnu::noinline]] void CVariableReaderComponent::AddToMaximum(StateContext* ctx, MessageValue* payload) {
    const GameVariableNumber* by = (const GameVariableNumber*)&payload->i;
    if (!IsActive() || by->mVariable.IsNone())
        return;
    GameVariableTable* variables = GetGameVariables(ctx);  // hot
    s32 maximum = variables->GetMaximum(by->mVariable);
    variables->SetMaximum(by->mVariable, by->mNumber + maximum);
}

// the linked int counter, null without one
[[gnu::always_inline]] static inline CIntCounterComponent* FindCounter(CVariableReaderComponent* self,
                                                                       StateContext* ctx) {
    EntityTable* table = (EntityTable*)((u8*)ctx + 0x38);
    u32 handle = FindLinkOfType(self, table, CVariableReaderComponent::kLinkCounter, 0xA7DB53C1);
    return CastToIntCounter(FindAliveEntity31DF70(table, handle));
}

// 0x7100370F04
[[gnu::noinline]] void CVariableReaderComponent::SetFromCounter(StateContext* ctx) {
    if (!IsActive())
        return;
    CIntCounterComponent* counter = FindCounter(this, ctx);
    if (counter && !mProps->mVariable.IsNone())
        GetGameVariables(ctx)->SetValue(mProps->mVariable, counter->mValue);
}

// 0x7100370FB0
[[gnu::noinline]] void CVariableReaderComponent::SetMaximumFromCounter(StateContext* ctx) {
    if (!IsActive())
        return;
    CIntCounterComponent* counter = FindCounter(this, ctx);
    if (counter && !mProps->mVariable.IsNone())
        GetGameVariables(ctx)->SetMaximum(mProps->mVariable, counter->mValue);
}

// 0x7100C35AE0
void CVariableReaderComponent::SetOwnMaximum(StateContext* ctx, s32 value) {
    if (IsActive() && !mProps->mVariable.IsNone())
        GetGameVariables(ctx)->SetMaximum(mProps->mVariable, value);  // hot
}

// AddTicker (0x71001C2404), inline and for another signal
[[gnu::always_inline]] static inline void AddListener(DeferredSignal* signal, Ticker* listener) {
    if (listener->mSignal == (TickSignal*)signal)
        return;
    if (listener->mSignal)
        listener->mSignal->Remove(listener);
    SignalNode* node = (SignalNode*)listener;
    listener->mSignal = (TickSignal*)signal;
    u8* list = (u8*)&signal->mList;
    listener->mAllLinks[0] = list;
    listener->mAllLinks[1] = *(void**)(list + 0x20);
    *(void**)(list + 0x20) = listener;
    ((Ticker*)listener->mAllLinks[1])->mAllLinks[0] = listener;
    if (signal->mBusy) {
        SignalRequest request;
        request.mNode = node;
        request.mKind = 2;  // link
        QueueSignalRequest(&signal->mQueue, &request);
    } else {
        node->mNext = (SignalNode*)&signal->mList;
        node->mPrev = signal->mList.mLast;
        signal->mList.mLast = node;
        node->mPrev->mNext = node;
    }
}

// a listener without a connection that needs it stays switched off
// 0x7100FDDAA0
void CVariableReaderComponent::RegisterListeners() {
    AddListener((DeferredSignal*)((VariableSignals*)mEntity->calls)->mValueChanged, &mValueListener);
    AddListener((DeferredSignal*)((VariableSignals*)mEntity->calls)->mMaximumChanged, &mMaximumListener);
    if (mProps->mVariable.IsNone()) {
        mValueListener.SetActive(false);
        mMaximumListener.SetActive(false);
        return;
    }
    mValueListener.SetActive(HasConnection(kStateChanged) || HasConnection(kStateIncreased) ||
                             HasConnection(kStateDecreased) || HasConnection(kStateZero) ||
                             HasConnection(kStateNonzero) || HasConnection(kStateValueIs) ||
                             HasConnection(kStateReachedMaximum));
    mMaximumListener.SetActive(HasConnection(kStateMaximumChanged) || HasConnection(kStateMaximumPositive) ||
                               HasConnection(kStateMaximumZero));
}

// 0x7100370530
void CVariableReaderComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case kMsgFireVariable:
        if (IsActive())
            FireNumber(ctx, (const GameVariableRef*)&msg->value->i, &msg->sender, false);
        return;
    case kMsgFire:
        if (IsActive())
            FireNumber(ctx, &mProps->mVariable, &msg->sender, true);
        return;
    case kMsgAddToVariable:
        if (IsActive()) {
            GameVariableTable* variables = GetGameVariables(ctx);
            const GameVariableNumber* by = (const GameVariableNumber*)&msg->value->i;
            if (by->mVariable.IsNone())
                return;
            if (by->mNumber >= 0)
                variables->Add(by->mVariable, (f32)by->mNumber);
            else
                variables->Subtract(by->mVariable, -by->mNumber);
        }
        return;
    case kMsgSetVariable:
        return SetVariable(ctx, msg->value);
    case kMsgSetMaximum:
        return SetMaximum(ctx, msg->value);
    case kMsgAddToMaximum:
        return AddToMaximum(ctx, msg->value);
    case kMsgSetFromCounter:
        return SetFromCounter(ctx);
    case kMsgSetMaximumFromCounter:
        return SetMaximumFromCounter(ctx);
    case 'XDEL':
        mValueListener.Remove();
        mMaximumListener.Remove();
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
