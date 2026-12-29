// What a damage would leave of the health of one part of an entity. Nothing is changed here.
#include "game/ProcessedDamage.h"
#include "math/MinMax.h"

// M: two moves lie elsewhere; equiv EQUAL (100 %)
// 0x71007EB17C
CDamageComponent::Health CDamageComponent::EvaluatePartHealth(StateContext* ctx, const DamageInfo& info, u32 part,
                                                              bool hurts, const DamageEffect& effect, s32* fate,
                                                              PartHealth* parts, f32 amount) {
    f32 before = parts->GetHealth(part);
    f32 after = before;
    if (hurts && effect.mMode != DamageEffect::kBlocked) {
        bool kills = info.mKind.mFlags & (DamageKind::kInstantKill | DamageKind::kKill);
        f32 loss = Min(amount, before);
        after = kills ? 0.0f : before - loss;
        if (mHealthListeners.mHead) {
            f32 max = parts->mProps->mMaxHealth;  // cold
            after = HealthListenerList::GetHighest(mHealthListeners.Ask(ctx, info, max, before, after));  // cold
        }
    }
    *fate = DamageOutcome::GetFate(before, after);
    return {before, after};
}
