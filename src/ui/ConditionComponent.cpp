// CConditionComponent: see include/ui/ConditionComponent.h.
#include "game/ComponentTypes.h"
#include "ui/ConditionComponent.h"
#include "ui/ComponentLinks.h"
#include "ui/SendStateFrom.h"
#include "world/FirstLinked.h"

void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);  // 0x710050B0E0

// the two results, constants of the original: 0x5C895041 and 0x8F34387F
extern const u32 kStateTrue __asm__("g_71013BE868");   // 0x71013BE868
extern const u32 kStateFalse __asm__("g_71013BE818");  // 0x71013BE818
// the component types an operand can be linked to, in the order they are looked for: kTypeIntCounter (int counter),
// 0x91C301A5, 0x862D63F4 (GetOperand knows no value of it), kTypeBoolSwitch (bool switch), 0x528C1159,
// kTypeEnumSelector (enum selector) and kTypeFloatValue (float value)
extern const u32 kOperandTypes[7] __asm__("g_71013D1C64");  // 0x71013D1C64

u32 CConditionComponent::GetType() const {
    return kTypeCondition;
}
u32 CConditionComponent::GetClassType() const {
    return kTypeCondition;
}

void CConditionComponent::OnStateChange(StateContext* ctx, Message* msg) {}

// 16 binary digits after the point, rounded; two steps, as the original does not fuse them
static inline s64 ToFixed(f64 value) {
    f64 scaled = value * 65536.0;
    return (s64)__builtin_floor(scaled + 0.5);
}

// 0x710038B22C
[[gnu::noinline]] bool ConditionClause::Evaluate(StateContext* ctx, CEntityComponent* self) const {  // hot
    OperandValue a = GetOperand(ctx, self, mSourceA, mLinkedA);
    OperandValue b = GetOperand(ctx, self, mSourceB, mLinkedB);
    bool result = false;
    if (a.mValid && b.mValid) {
        s64 left = ToFixed(a.mValue);
        s64 right = ToFixed(b.mValue);
        switch (mOperator) {
        case kEqual:
            result = left == right;  // count 600
            break;
        case kGreater:
            result = left > right;  // count 500
            break;
        case kLessOrEqual:
            result = left <= right;  // count 400
            break;
        case kLess:
            result = left < right;  // count 300
            break;
        case kGreaterOrEqual:
            result = left >= right;  // count 200
            break;
        case kNotEqual:
            result = left != right;  // count 100
            break;
        }
    }
    return result;
}

// The state for the result of all clauses; without any clause in use the result is true.
[[gnu::always_inline]] inline u32 CConditionComponent::GetResultState(StateContext* ctx) {
    bool result = true;
    bool first = true;
    ConditionClause* clause = mClauses;
    for (s64 i = 0; i < mNumClauses; i++, clause++) {
        if (clause->mJoin == kJoinUnused)
            continue;
        bool value = clause->Evaluate(ctx, this);
        if (first)
            result = value;
        else if (clause->mJoin == kJoinAnd)
            result &= value;
        else if (clause->mJoin == kJoinOr)
            result |= value;
        first = false;
    }
    return result ? kStateTrue : kStateFalse;
}

// 0x71009D7F14
[[gnu::noinline]] void CConditionComponent::Evaluate(StateContext* ctx, SenderInfo* sender) {
    if (IsActive())
        SendStateFrom(this, StateId{GetResultState(ctx)}, ctx, sender);
}

[[gnu::always_inline]] inline void CConditionComponent::AddClause(const ConditionTerm& term) {
    ConditionClause& clause = mClauses[mNumClauses];
    clause.mJoin = term.mJoin;
    clause.mVariable = term.mVariable;
    clause.mOperator = term.mOperator;
    clause.mSourceA = term.mSourceA;
    clause.mSourceB = term.mSourceB;
    clause.mInt = term.mInt;
    clause.mFloat = term.mFloat;
    clause.mCounterA = term.mCounterA;
    clause.mCounterB = term.mCounterB;
    clause.mFlag = term.mFlag;
    clause.mLinkedA = 0xFFFFFFFF;
    clause.mLinkedB = 0xFFFFFFFF;
    mNumClauses++;
}

// the first linked component with a value, -1 when there is none
[[gnu::always_inline]] inline u32 CConditionComponent::FindOperand(StateContext* ctx, u32 link) {
#pragma nounroll
    for (const u32& type : kOperandTypes) {
        u32 handle = FindFirstLinkedHandle((LinkEntityFL*)this, (EntityWorld*)ctx, link, type);
        if (handle != kNullHandle)
            return handle;
    }
    return 0xFFFFFFFF;
}

// 0x71009D789C
void CConditionComponent::Activate(StateContext* ctx) {
    DropUnkeptLinks(mDef);
    mNumClauses = 0;
    mEvaluateOnActivate = mProps->mEvaluateOnActivate;
    for (const ConditionTerm& term : mProps->mTerms)
        AddClause(term);

    u32 linked[kNumLinkedSources];
    linked[0] = FindOperand(ctx, kLinkOperand0);
    linked[1] = FindOperand(ctx, kLinkOperand1);
    linked[2] = FindOperand(ctx, kLinkOperand2);
    linked[3] = FindOperand(ctx, kLinkOperand3);
    for (ConditionClause *clause = mClauses, *end = clause + mNumClauses; clause != end; clause++) {
        u32 a = clause->mSourceA - kSourceLinked;
        if (a < kNumLinkedSources)
            clause->mLinkedA = linked[a];
        u32 b = clause->mSourceB - kSourceLinked;
        if (b < kNumLinkedSources)
            clause->mLinkedB = linked[b];
    }

    if (mEvaluateOnActivate) {
        SenderInfo nobody;
        nobody.sender = 0xFFFFFFFF;
        nobody.valid = false;
        Evaluate(ctx, &nobody);
    }
}

// 0x710038AF64
void CConditionComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case kMsgEvaluate:
        if (IsActive())
            FirePlain(ctx, GetResultState(ctx), &msg->sender);
        return;
    case 'XDEL':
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
