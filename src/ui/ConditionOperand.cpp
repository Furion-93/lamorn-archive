// ConditionClause::GetOperand: the value of one side of a condition's term. See include/ui/ConditionComponent.h; names
// are guesses.
// Without a value mValue stays unset (the original returns whatever d0 holds; Evaluate reads it only when both
// operands are valid). equiv with the states of tools/synth/ConditionOperand38B33C.py: equal, 99 % covered.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "ui/BoolSwitchComponent.h"
#include "ui/ConditionComponent.h"
#include "ui/EnumSelectorComponent.h"
#include "ui/FloatValueComponent.h"
#include "ui/IntCounterComponent.h"
#include "ui/TimerComponent.h"

#pragma clang diagnostic ignored "-Wsometimes-uninitialized"

// checked casts, null when the type is another one (src/world/EntityCasts.cpp)
CFloatValueComponent* CastToFloatValue(EntityBase* e) __asm__("_Z16CastEntity38B8C8P10EntityBase");  // 0x710038B8C8
EntityBase* CastTo91C301A5(EntityBase* e) __asm__("_Z16CastEntity38B994P10EntityBase");              // 0x710038B994
CTimerComponent* CastToTimer(EntityBase* e) __asm__("_Z16CastEntity38B9E4P10EntityBase");            // 0x710038B9E4
EntityBase* CastTo528C1159(EntityBase* e) __asm__("_Z16CastEntity38BA2CP10EntityBase");              // 0x710038BA2C
CEnumSelectorComponent* CastToEnumSelector(EntityBase* e)
    __asm__("_Z16CastEntity38BA74P10EntityBase");  // 0x710038BA74

// one of three global flags (0 to 2) as 0 or 1; what they mean is not known
OperandValue GetGlobalFlag(u32 flag) __asm__("Fn_710038B90C");                                 // 0x710038B90C
// the scene counter that belongs to a component of type 0x91C301A5
s32 GetOwnCounter(EntityBase* e, StateContext* ctx) __asm__("Fn_710038B964");                  // 0x710038B964
// the value in the low word, bit 32 and up: whether there is one
u64 FindSceneCounter(SceneCalls* scene, StateContext* ctx, const SceneCounterId* id)
    __asm__("Fn_71001028E0");  // 0x71001028E0

namespace {

// component 0x528C1159
struct NumberComponent : CEntityComponent {
    u8 _28[0x38 - 0x28];
    u32 mNumber;  // 0x38
};

inline OperandValue GetCounter(CEntityComponent* self, StateContext* ctx, const SceneCounterId* id) {
    u64 found = FindSceneCounter(self->mEntity->calls, ctx, id);
    OperandValue value;
    value.mValue = (s32)found;
    value.mValid = (found & 0xFF00000000ull) != 0;
    return value;
}

}  // namespace

// 0x710038B33C
OperandValue ConditionClause::GetOperand(StateContext* ctx, CEntityComponent* self, u32 source, u32 linked) const {
    f64 value;  // stays unset when the result is not valid
    bool valid = false;
    switch (source) {
    case kSourceInt:
        value = mInt, valid = true;
        break;
    case kSourceLinked:
    case kSourceLinked + 1:
    case kSourceLinked + 2:
    case kSourceLinked + 3: {
        if (linked == kNullHandle)
            break;
        EntityBase* e = ((EntityWorld*)ctx)->mEntries[SlotOf(linked)].mEntity;
        if (!e || e->mHandle != linked || !IsAlive(e))
            break;
        switch ((s32)e->GetTypeId()) {
        case kTypeBoolSwitch:  // CBoolSwitchComponent
            if (e->GetTypeId() == kTypeBoolSwitch)
                value = ((CBoolSwitchComponent*)e)->mValue ? 1.0 : 0.0, valid = true;
            break;
        case (s32)kTypeIntCounter:  // CIntCounterComponent
            if (e->GetTypeId() == kTypeIntCounter)
                value = ((CIntCounterComponent*)e)->mValue, valid = true;
            break;
        case (s32)kTypeFloatValue:  // CFloatValueComponent
            if (CFloatValueComponent* number = CastToFloatValue(e))
                value = number->mValue, valid = true;
            break;
        case kTypeNumber:
            if ((e = CastTo528C1159(e)))
                value = ((NumberComponent*)e)->mNumber, valid = true;
            break;
        case kTypeEnumSelector:  // CEnumSelectorComponent
            if (CEnumSelectorComponent* selector = CastToEnumSelector(e))
                value = selector->GetSelectedValue(), valid = true;
            break;
        case (s32)kTypeItemSwitch:
            if ((e = CastTo91C301A5(e)))
                value = GetOwnCounter(e, ctx), valid = true;
            break;
        case (s32)kTypeTimer:  // CTimerComponent
            if (CTimerComponent* timer = CastToTimer(e))
                value = timer->GetRemaining(), valid = true;
            break;
        }
        break;
    }
    case kSourceVariableMax: {
        const GameVariable* v = GetGameVariables(ctx)->Find(mVariable);
        value = v ? v->mMaximum : 0.0f, valid = true;
        break;
    }
    case kSourceVariable: {
        const GameVariable* v = GetGameVariables(ctx)->Find(mVariable);
        value = v ? v->mValue : 0.0f, valid = true;
        break;
    }
    case kSourceVariablePercent: {
        const GameVariableTable* t = GetGameVariables(ctx);
        const GameVariable* a = t->Find(mVariable);
        f32 part = a ? a->mValue : 0.0f;
        const GameVariable* b = t->Find(mVariable);
        value = b && b->mMaximum > 0.0f ? part / b->mMaximum * 100.0f : 0.0f, valid = true;
        break;
    }
    case kSourceFlag:
        return GetGlobalFlag(mFlag);
    case kSourceCounterA:
        return GetCounter(self, ctx, &mCounterA);
    case kSourceCounterB:
        return GetCounter(self, ctx, &mCounterB);
    case kSourceFloat:
        value = mFloat, valid = true;
        break;
    }
    OperandValue result;
    result.mValue = value;
    result.mValid = valid;
    return result;
}
