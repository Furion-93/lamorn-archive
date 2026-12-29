// Sets a float variable in everything that a component is linked to, see include/effect/EffectVariables.h. The variable
// is looked up first when that was not done yet or an effect is among the targets. Callers: 5. Names are guesses.
#include "effect/EffectVariables.h"
#include "game/ComponentState.h"
#include "ui/LinkIterator.h"

// 0x71000684E0
void VariableComponent::SetFloat(EntityWorld* world, f32 value) {
    if (!IsActiveState(mFlags))
        return;
    if ((!mSeveralTables && mIndex == kNoVariable) || mHasEffects)
        ResolveVariable(world);
    if (mType != kFloatVariable || ((s16)mIndex == -1 && !mSeveralTables))
        return;

    LinkQuery targets((CEntityComponent*)this, (StateContext*)world, kLinkTarget, VariableTarget::kClass);
    for (LinkCursor it = LinkCursor::First(&targets); !it.IsAtEnd(); it.Next()) {
        VariableTarget* target = (VariableTarget*)FindLiveEntity(world, it.mTargets.mHandle);
        if (!target || target->GetClassType() != VariableTarget::kClass)
            continue;
        u16 index = mSeveralTables ? target->FindVariable(world, &mProps->mKey, kFloatVariable) : mIndex;
        target->SetFloat(world, &index, value);
    }

    LinkQuery effects((CEntityComponent*)this, (StateContext*)world, kLinkTarget, EffectComponent::kType);
    for (LinkCursor it = LinkCursor::First(&effects); !it.IsAtEnd(); it.Next()) {
        EffectComponent* component = (EffectComponent*)FindLiveEntity(world, it.mTargets.mHandle);
        if (!component || component->GetTypeId() != EffectComponent::kType ||
            component->GetEffect() == EffectComponent::kNoEffect)
            continue;
        EffectTable* table = EffectTable::Of(world);
        if (!table)
            continue;
        u16 index = mIndex;
        if (mSeveralTables) {
            VariableTable* variables = table->FindVariables(component->GetEffect());
            index = variables ? variables->FindIndex(&mProps->mKey, kFloatVariable) : kNoVariable;
        }
        if (Effect* effect = table->Find(component->GetEffect()))
            effect->SetFloat(&index, value);
    }
}
