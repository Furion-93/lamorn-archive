// Which variable a component sets in everything it is linked to, see include/effect/EffectVariables.h: all targets have
// to agree on its type, and on its index as long as they share one table. Otherwise nothing is set. Names are guesses.
// M: equiv --real on tools/synth/ResolveSharedType0691E0.py (240 states, command there): no difference, 100 % / 99 %.
#include "effect/EffectVariables.h"
#include "ui/LinkIterator.h"

// takes the answer of one target; false when the search is over because it does not fit the others
[[gnu::always_inline]] inline bool VariableComponent::Agree(s32 type, u16 index) {
    if (mType == kNoVariableType) {
        if (type == kNoVariableType)
            return false;
        mType = type;
    } else if (mType != type) {
        mType = kNoVariableType;
        mIndex = kNoVariable;
        return false;
    }
    if (mSeveralTables)
        return true;
    if (mIndex == kNoVariable) {
        if (index == kNoVariable) {
            mType = kNoVariableType;
            return false;
        }
        mIndex = index;
    } else if (mIndex != index) {
        mType = kNoVariableType;
        mIndex = kNoVariable;
        return false;
    }
    return true;
}

[[gnu::always_inline]] inline void VariableComponent::AddTable(VariableTable*& seen, VariableTable* table) {
    if (!seen) {
        seen = table;
    } else if (table != seen) {
        mIndex = kNoVariable;
        mSeveralTables = true;
    }
}

// 0x71000691E0
void VariableComponent::ResolveVariable(EntityWorld* world) {
    mType = kNoVariableType;
    mIndex = kNoVariable;
    mSeveralTables = false;

    LinkQuery targets((CEntityComponent*)this, (StateContext*)world, kLinkTarget, VariableTarget::kClass);
    bool noTargets = LinkCursor::First(&targets).IsAtEnd();
    VariableTable* seen = nullptr;
    for (LinkCursor it = LinkCursor::First(&targets); !it.IsAtEnd(); it.Next()) {
        VariableTarget* target = (VariableTarget*)FindLiveEntity(world, it.mTargets.mHandle);
        if (!target || target->GetClassType() != VariableTarget::kClass)
            continue;
        if (VariableTable* table = target->GetVariables())
            AddTable(seen, table);
        s32 type = target->GetVariableType(world, &mProps->mKey);
        if (!Agree(type, target->FindVariable(world, &mProps->mKey, type)))
            return;
    }

    LinkQuery effects((CEntityComponent*)this, (StateContext*)world, kLinkTarget, EffectComponent::kType);
    mHasEffects = !LinkCursor::First(&effects).IsAtEnd();
    if (noTargets)
        (void)LinkCursor::First(&effects);  // as in the original, without an effect
    for (LinkCursor it = LinkCursor::First(&effects); !it.IsAtEnd(); it.Next()) {
        EffectComponent* component = (EffectComponent*)FindLiveEntity(world, it.mTargets.mHandle);
        if (!component || component->GetTypeId() != EffectComponent::kType ||
            component->GetEffect() == EffectComponent::kNoEffect)
            continue;
        EffectTable* table = EffectTable::Of(world);
        if (!table) {
            if (mType != kNoVariableType) {
                mType = kNoVariableType;
                mIndex = kNoVariable;
            }
            return;
        }
        VariableTable* variables = table->FindVariables(component->GetEffect());
        if (variables)
            AddTable(seen, variables);
        s32 type = variables ? variables->GetType(&mProps->mKey) : kNoVariableType;
        u16 index = variables ? variables->FindIndex(&mProps->mKey, type) : kNoVariable;
        if (!Agree(type, index))
            return;
    }
}
