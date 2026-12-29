// Sets two float variables, each under its own key, in the effects that a list of handles names, and in animated things
// (0xCD098F70) through Fn_710003C830. Names are guesses.
#include "effect/EffectVariables.h"

struct AnimatedComponent;
AnimatedComponent* CastAnimated(EntityBase* component) __asm__("Fn_710003C5C4");  // CastEntityType<0xCD098F70>
void SetAnimatedFloat(EntityWorld* world, AnimatedComponent* component, const GuidKey* key, f32 value)
    __asm__("Fn_710003C830");

// keys that are not aligned to 8 bytes
struct [[gnu::packed]] VariablePair {
    u8 _00[0x1C];
    GuidKey mFirst;   // 0x1C
    GuidKey mSecond;  // 0x2C
};

struct VariablePairTargets {
    void SetFloats(EntityWorld* world, f32 first, f32 second) __asm__("fn_710003C228");

    u8 _00[0x30];
    VariablePair* mKeys;  // 0x30
    s32 mCount;           // 0x38
    u8 _3C[0x68 - 0x3C];
    u32* mHandles;  // 0x68
};

static inline void SetEffectFloat(EntityWorld* world, EffectComponent* component, const GuidKey* key, f32 value) {
    EffectTable* table = EffectTable::Of(world);
    VariableTable* variables = table ? table->FindVariables(component->GetEffect()) : nullptr;
    if (!variables)
        return;
    u16 index = variables->FindIndex(key, variables->GetType(key));
    if (index == kNoVariable)
        return;
    table = EffectTable::Of(world);
    if (Effect* effect = table ? table->Find(component->GetEffect()) : nullptr)
        effect->SetFloat(&index, value);
}

// 0x710003C228
void VariablePairTargets::SetFloats(EntityWorld* world, f32 first, f32 second) {
    s32 count = mCount;
    if (count == 0)
        return;
    VariablePair* keys = mKeys;
    for (u32 *handle = mHandles, *end = handle + count; handle != end; ++handle) {
        EntityBase* component = FindLiveEntity(world, *handle);
        if (component && component->GetTypeId() == EffectComponent::kType) {
            EffectComponent* effect = (EffectComponent*)component;
            if (effect->GetEffect() == EffectComponent::kNoEffect)
                continue;
            SetEffectFloat(world, effect, &keys->mFirst, first);
            SetEffectFloat(world, effect, &keys->mSecond, second);
        } else if (AnimatedComponent* animated = CastAnimated(component)) {
            SetAnimatedFloat(world, animated, &keys->mFirst, first);
            SetAnimatedFloat(world, animated, &keys->mSecond, second);
        }
    }
}
