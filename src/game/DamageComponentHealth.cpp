// What a damage would leave of the health of an entity. Nothing is changed here.
#include "util/InlineFree.h"

#include "game/ProcessedDamage.h"

template <>
void SmallArray<f32, 1>::MoveToHeapFor(size_t count);  // 0x7100F41D14

// M: no difference in 12 hand-made states (tools/synth/Collect477A3C.py), 98 % covered
// 0x7100477A3C
HealthListenerList::Answers HealthListenerList::Ask(StateContext* ctx, const DamageInfo& info, f32 max, f32 before,
                                                    f32 after) {
    typedef f32 (ValueListener::Target::*Function)(StateContext*, const DamageInfo&, f32, f32, f32);
    Answers answers;
    answers.Reserve(mCount);
    for (ValueListener* listener = mHead; listener;) {
        ValueListener* next = listener->mNext;  // the listener may remove itself
        answers.Add(
            (listener->mTarget->*reinterpret_cast<Function>(listener->mFunction))(ctx, info, max, before, after));
        listener = next;
    }
    return answers;
}

// M: equiv EQUAL (100 %)
// 0x71004777E8
CDamageComponent::Health CDamageComponent::EvaluateHealth(StateContext* ctx, const DamageInfo& info,
                                                          EntityHandle source, bool hurts, const DamageEffect& effect,
                                                          s32* fate, f32 amount) {
    HealthHolder* holder = FindHealthHolder(this, ctx, source);
    if (!holder)
        return {0.0f, 0.0f};
    f32 before = holder->mHealth->Get(ctx);
    f32 after = before;
    if (hurts && effect.mMode != DamageEffect::kBlocked) {
        bool kills = info.mKind.mFlags & (DamageKind::kInstantKill | DamageKind::kKill);
        after = holder->mHealth->GetAfter(ctx, kills ? before : amount);
        if (mHealthListeners.mHead) {
            if (GetIdOf(holder->mEntity) != GetIdOf(mEntity))
                holder->BeginForeign();
            f32 max = holder->mHealth->GetMax(ctx);
            HealthListenerList::Answers answers = mHealthListeners.Ask(ctx, info, max, before, after);
            after = HealthListenerList::GetHighest(answers);
            if (GetIdOf(holder->mEntity) != GetIdOf(mEntity))
                holder->EndForeign(ctx);
        }
    }
    *fate = DamageOutcome::GetFate(before, after);
    return {before, after};
}
