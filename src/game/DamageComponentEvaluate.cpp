// How the damage component finds out what a damage will do: which part is hit, which responses count, how much is left
// of the amount and what it takes from the shield and the health. Nothing of the entity is changed here.
#include "util/InlineFree.h"

#include "game/ProcessedDamage.h"
#include "ui/ComponentLinks.h"

// a component that knows the parts of the entity by what was hit
struct PartFinder {
    enum : u32 { kType = 0x754A65EF };

    // HitParts::kNoPart: it is none of them
    u16 FindPart(StateContext* ctx, const u32* other) const __asm__("Fn_7100FA687C");  // 0x7100FA687C
};
enum : u32 { kTypeOnlyParts = 0x7240E1B9 };  // the entity can only be damaged at its parts

// one more factor for the amount, from the properties of the responses
f32 GetExtraFactor(StateContext* ctx, const EntityInfo* entity,
                   const DamageResponses* responses);  // 0x7100305A70

template <class T>
[[gnu::always_inline]] static inline T* FindSiblingComponent(StateContext* ctx, const EntityInfo* entity) {
    return (T*)FindTypedEntity((EntityWorld*)ctx, FindSibling(entity, T::kType), T::kType);
}

[[gnu::always_inline]] static inline f32 AtLeast1(f32 value) {
    return 1.0f - value >= 0.0f ? 1.0f : value;
}

[[gnu::always_inline]] static inline DamageShield* FindShield(StateContext* ctx, const EntityInfo* entity) {
    EntityFilter filter = {vt_AnyEntityFilter};
    const EntityComponents* list = (const EntityComponents*)entity;
    const u32* handle = &kNoComponent;
#pragma nounroll
    for (s64 i = 0; i < list->mCount; i++) {
        if (list->mTypes[i] == DamageShield::kType && filter.Accepts(ctx, list->mHandles[i])) {
            handle = &list->mHandles[i];
            break;
        }
    }
    return (DamageShield*)FindTypedEntity((EntityWorld*)ctx, *handle, DamageShield::kType);
}

// false: the entity can only be damaged at its parts and none of them is hit
[[gnu::always_inline]] inline bool CDamageComponent::FindHitParts(StateContext* ctx, const DamageSource& source,
                                                                  const DamageInfo& info, HitParts* parts) const {
    if (FindSibling(mEntity, kTypeOnlyParts) == 0xFFFFFFFF)
        return true;
    if (const PartFinder* finder = FindSiblingComponent<PartFinder>(ctx, mEntity)) {
        s32 count = source.mOthers.mState.mCount < 100 ? source.mOthers.mState.mCount : 100;
        const u32* others = source.mOthers.begin();
#pragma nounroll
        for (const u32 *other = others, *last = others + count; other != last; ++other) {
            u16 part = finder->FindPart(ctx, other);
            if (part != HitParts::kNoPart)
                parts->mParts[parts->mCount++] = part;
        }
    } else if (PartHealth* health = FindSiblingComponent<PartHealth>(ctx, mEntity)) {
        new (parts) HitParts(health->FindHitParts(ctx, source, info));
    }
    return parts->mCount != 0;
}

// the damage with all factors
[[gnu::always_inline]] inline f32 CDamageComponent::GetAmount(StateContext* ctx, const DamageInfo& info,
                                                              const DamageEffect& effect,
                                                              const DamageResponses* responses) const {
    f32 amount = info.mTotalAmount;
    if ((mEntity->flags8C & 0x80) && __builtin_fabsf(amount) >= 0.00001f)
        return AtLeast1(GetExtraFactor(ctx, mEntity, responses) * (AtLeast1(amount) * effect.mFactor));
    return GetExtraFactor(ctx, mEntity, responses) * (amount * effect.mFactor);
}

// M: no difference in 800 hand-made states (tools/synth/DamageComponentEvaluate.py), 94 % covered; the rest frees
// blocks that have already been handed over.
// 0x71003847C4
ProcessedDamage CDamageComponent::EvaluateDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                                                 bool withoutHit) {
    HitParts parts;
    if (!withoutHit && !FindHitParts(ctx, source, info, &parts))
        return ProcessedDamage(info, &mResponses);

    // the part that the source belongs to may have responses of its own
    const DamageResponses* responses = &mResponses;
    const HitRules* rules = nullptr;
    if (auto* owner =
            (const DamagePartsComponent*)FindTypedEntityOnce((EntityWorld*)ctx, mDamageParts, kTypeDamageParts)) {
        const DamagePart* part = owner->FindPart(owner->FindPartOf(source.mEntity));
        if (part && part->mIsUsed)
            responses = &part->mResponses;
        if (part && part->mHasRules)
            rules = part->mRules;
    }

    // while there is something left of the shield, only a kill reaches the health
    DamageShield* shield = FindShield(ctx, mEntity);
    bool hasShield = false;
    bool hurts = true;
    if (shield && shield->IsActive() && shield->mValue > 0.0f) {
        hasShield = true;
        hurts = (info.mKind.mFlags & (DamageKind::kInstantKill | DamageKind::kKill)) != 0;
        responses = &shield->mResponses;
    }

    DamageEffect effect = responses->GetEffect(ctx, mEntity, info.mKind, responses->GetSource());
    DamageInfo changed(info);
    OptionalHitPair hit;
    bool hurtsShield = true;
    if (!withoutHit) {
        if (auto* handler = (DamageHandler*)FindTypedEntityOnce((EntityWorld*)ctx, mDamageHandler, kTypeDamageHandler))
            hit = handler->EvaluateHit(ctx, source, info, &effect, rules, hasShield);
        if (hit.mValid) {
            {
                DamageInfo killing(changed);
                killing.mKind.mFlags |= (hit.mValue.mSecond.mFlags & (HitHalf::kInstantKill | HitHalf::kKill)) >> 17;
                if (killing.mSourceComponent == -1)
                    killing.mSourceComponent = source.mComponent;
                changed = killing;
            }
            u64 flags = hit.mValue.mSecond.mFlags;
            hurts = (flags & (HitHalf::kDamagesHealth | HitHalf::kInstantKill | HitHalf::kKill)) != 0;
            hurtsShield = (flags & (HitHalf::kDamagesShield | HitHalf::kEmptiesShield)) != 0;
        }
    }
    if (changed.mKind.mFlags & DamageKind::kUnk8) {
        hurts = (info.mKind.mFlags & (DamageKind::kInstantKill | DamageKind::kKill)) != 0 || !hasShield;
        if (effect.mMode == DamageEffect::kBlocked)
            effect.mMode = DamageEffect::kNormal;
        hurtsShield = true;
    }

    typedef void (ValueListener::Target::*Function)(StateContext*, DamageEffect*);
    for (ValueListener* listener = mListeners8E0.mHead; listener;) {
        ValueListener* next = listener->mNext;
        (listener->mTarget->*reinterpret_cast<Function>(listener->mFunction))(ctx, &effect);
        listener = next;
    }

    f32 amount = GetAmount(ctx, changed, effect, responses);
    s32 fate = DamageOutcome::kWasDead;
    DamageLosses losses;
    PartHealth* partHealth = FindSiblingComponent<PartHealth>(ctx, mEntity);
    if (effect.mMode == DamageEffect::kBlocked) {
        // only for `fate`
        if (partHealth && parts.mCount != 0)
            EvaluatePartHealth(ctx, changed, parts.mParts[0], hurts, effect, &fate, partHealth, amount);
        EvaluateHealth(ctx, changed, {source.mEntity}, hurts, effect, &fate, amount);
    } else if (partHealth) {
        if (parts.mCount != 0) {
            Health health = EvaluatePartHealth(ctx, changed, parts.mParts[0], hurts, effect, &fate, partHealth, amount);
            losses.mHealth = health.mBefore - health.mAfter;
        }
        losses.mTotal = losses.mHealth;
        losses.mAmount = amount;
    } else {
        f32 before = 0.0f;
        f32 after = 0.0f;
        if (shield) {
            before = shield->mValue;
            after = before;
            if (hurtsShield) {
                bool isEmptied = (changed.mKind.mFlags & (DamageKind::kInstantKill | DamageKind::kKill | 0x200)) ||
                                 (hit.mValid && (hit.mValue.mSecond.mFlags & HitHalf::kEmptiesShield));
                f32 left = before - amount;
                after = isEmptied || 0.0f - left >= 0.0f ? 0.0f : left;
            }
        }
        Health health = EvaluateHealth(ctx, changed, {source.mEntity}, hurts, effect, &fate, amount);
        losses.mShieldIsGone = before > 0.0f && after == 0.0f;
        losses.mAmount = amount;
        losses.mTotal = (before + health.mBefore) - (after + health.mAfter);
        losses.mShield = before - after;
        losses.mHealth = health.mBefore - health.mAfter;
    }
    return ProcessedDamage(static_cast<DamageInfo&&>(changed), this, amount, losses, fate, parts,
                           static_cast<DamageEffect&&>(effect), static_cast<OptionalHitPair&&>(hit), responses);
}

// 0x7100383CE0
DamageResult CDamageComponent::PredictDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                                             bool withoutHit) {
    if (!AcceptsDamage(ctx, source, info))
        return DamageResult();
    ProcessedDamage damage = EvaluateDamage(ctx, source, info, withoutHit);
    if (!damage.mIsProcessed)
        return DamageResult();
    return DamageResult(static_cast<const DamageOutcome&>(damage.mOutcome));
}
