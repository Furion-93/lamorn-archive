// How the health component takes damage: the modifiers may change it, the health takes what is left, and everybody who
// wants to know is told.
#include "game/HealthComponent.h"

// by the answer of the modifier that has changed the damage
extern const s32 kModifierOutcomes[3] __asm__("g_71013D1F80");  // 0x71013D1F80

void Fn_710026EB80(EntityWorld* world, const DamageInfo& info,
                   HealthResult* result) __asm__("Fn_710026EB80");  // 0x710026EB80, for entities with two of the flags
void DamageOverTime_Restart(DamageOverTime* self,
                            const DamageInfo::OptionalOverTime& damage) __asm__("Fn_7100BD20FC");  // 0x7100BD20FC

struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);    // 0x710031DF70, FindAliveEntity
const EnumRef& GetNoRef() __asm__("Fn_71001CFE90");                   // 0x71001CFE90
extern const DamageAmounts kNoDamageAmounts __asm__("g_71013D1F8C");  // 0x71013D1F8C

// null: it is gone or not active
[[gnu::always_inline]] static inline DamageModifier* FindModifier(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* entity = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!entity || entity->mHandle != handle || (entity->mFlags & 0xFE) != 0xDA)
        return nullptr;
    return (DamageModifier*)entity;
}

[[gnu::always_inline]] static inline HealthResult MakeResult(u32 target, s32 outcome, f32 amount, s32 health) {
    HealthResult result;
    result.mTarget = target;
    result.mOutcome = outcome;
    result.mAmount = amount;
    result.mHealth = health;
    return result;
}

// starts the damage over time that belongs to `info`; false: there is none or it can't run here
[[gnu::always_inline]] inline bool CHealthComponent::StartOverTimeOf(EntityWorld* world, const DamageSource& source,
                                                                     const DamageInfo& info) {
    DamageInfo::OptionalOverTime damage(info.mOverTime);
    if (!damage.mValid || !TakesOverTime(world, damage.mValue.GetKind(true)))
        return false;
    if (IsNewOverTime(source.mComponent, damage)) {
        damage.mValue.mComponent = source.mComponent;
        damage.mValue.mPushSpeed = info.mPushSpeed;
        damage.mValue.mUnk168 = info.mUnk434;
        damage.mValue.mCancelsMotion = info.mCancelsMotion;
        StartOverTime(world, damage.mValue);
    }
    return true;
}

// 0x710026617C
void CHealthComponent::TakeDamage(EntityWorld* world, const DamageSource& source, const DamageInfo& info,
                                  HealthResult* result) {
    if (!IsActive())
        return;
    DamageInfo left(info);         // after the modifiers
    DamageModifier* by = nullptr;  // who has changed it
    bool isChanged = false;
    if (info.mKind.mFlags & (DamageKind::kInstantKill | DamageKind::kKill)) {
        left.mIsUnchanged = false;
        isChanged = true;
        if (mHealth)
            mHealth->TakeDamage(world, source, left, result);
    } else {
        DamageModifier::Answer answer = DamageModifier::kIgnores;
        for (u32 handle : mModifiers) {
            DamageModifier* modifier = FindModifier(world, handle);
            if (!modifier)
                continue;
            OptionalDamageInfo changed;
            DamageModifier* changedBy = nullptr;
            answer = modifier->Modify(world, source, info, &changed, &changedBy);
            if (answer != DamageModifier::kIgnores && changed.mValid) {
                left = changed.mValue;
                left.mIsUnchanged = false;
                *result = MakeResult(GetEntityId(), kModifierOutcomes[answer], left.mAmounts.GetTotal(),
                                     changedBy ? changedBy->GetHealth() : 0);
                by = changedBy;
                isChanged = true;
                break;
            }
        }
        if (mHealth) {
            if (isChanged && answer == DamageModifier::kBlocks)
                *result = MakeResult(GetEntityId(), HealthResult::kBlocked, 0.0f, by ? by->GetHealth() : 0);
            else if (!isChanged || !left.mIsUnchanged || info.mDealsZero)
                mHealth->TakeDamage(world, source, left, result);
        }
    }

    if (mHealth) {
        if (result->mOutcome == HealthResult::kNone && mHealth->Blocks(world, left.mKind))
            *result = MakeResult(GetEntityId(), HealthResult::kBlocked, 0.0f, mHealth->Unk38(world));
        if (source.mIsApplied == 0)
            return;
        bool started = mProps->mHasOverTime && (result->mOutcome == 0 || result->mOutcome == 2) &&
                       StartOverTimeOf(world, source, info);
        if (!started && (u32)result->mOutcome <= HealthResult::kBlocked)
            mHealth->OnDamage(world, source, info);
    }

    s32 outcome = result->mOutcome;
    if (isChanged || outcome == HealthResult::kHurt ||
        (outcome >= HealthResult::kEmptiesShield && outcome <= HealthResult::kUnk6)) {
        if (DamageWatcher* watcher =
                CastToDamageWatcher(FindAliveEntity31DF70((EntityTable*)((u8*)world + 0x38), mWatcher)))
            watcher->OnDamage(world, left, left.mSourceComponent);
        if (isChanged && by)
            by->OnDamage(world, source, info, result);
    }
    Fn_710026EB80(world, info, result);
    AddRecent(world, info, result, {0xFFFFFFFF});
    TellListeners(world, {source.mComponent}, info, result);
}

// 0x710101A3A4
[[gnu::noinline]] void CHealthComponent::Kill(EntityWorld* world, const DamageSource& source, HealthResult* result) {
    static const DamageInfo info(DamageKind::kEnvironment, DamageKind::kKillSelf, kNoDamageAmounts,
                                 GetDefaultDamageType(), GetNoRef());
    TakeDamage(world, source, info, result);
}

// 0x710101A54C
[[gnu::cold, gnu::noinline]] bool CHealthComponent::IsNewOverTime(u32 source,
                                                                  const DamageInfo::OptionalOverTime& damage) {
    for (DamageOverTime& running : mOverTime) {
        if (running.mComponent == source ||
            (!running.mSharedId.IsNone() && running.mSharedId.mId == damage.mValue.mSharedId.mId)) {
            DamageOverTime_Restart(&running, damage);
            return false;
        }
    }
    return true;
}

// 0x710101A5C4
[[gnu::noinline]] void CHealthComponent::StartOverTime(EntityWorld* world, const DamageOverTime& damage) {
    if (mOverTime.mCount == 0) {
        SenderInfo sender;
        sender.sender = damage.mComponent;
        sender.valid = false;
        SendStateFrom(this, {kStateOverTimeStarted}, (StateContext*)world, &sender);
    }
    mOverTime.ReserveMore(1);
    mOverTime.AddCopy(damage);
    mTicker.SetActive(true);
}

// 0x710027239C
[[gnu::noinline]] bool CHealthComponent::TakesOverTime(EntityWorld* world, const DamageKind& kind) {
#pragma nounroll
    for (u32 handle : mModifiers) {
        DamageModifier* modifier = (DamageModifier*)FindAliveEntity31DF70((EntityTable*)((u8*)world + 0x38), handle);
        if (!modifier || (modifier->mFlags & 0xF8) != 0xD8)
            continue;
        if (modifier->TakesOverTime(world, kind))
            return true;  // cold
    }
    if (!mHealth)
        return false;  // cold
    return mHealth->TakesOverTime(world, kind);
}

// 0x710026DBC4
[[gnu::noinline]] void CHealthComponent::AddRecent(EntityWorld* world, const DamageInfo& info,
                                                   const HealthResult* result, EntityHandle unk) {  // hot
    if (!mRecent.mPtr)
        return;
    if (!mRecent->HasNew(info.mSourceComponent)) {                                  // cold
        mRecent->Add((StateContext*)world, info, result, TSharedPtr<void>(), unk);  // cold
        if (IsActive() && !mTicker.mNext)                                           // cold
            mTicker.SetActive(true);                                                // cold
    }
}

// 0x710026A2E4
[[gnu::noinline]] void CHealthComponent::TellListeners(EntityWorld* world, EntityHandle source, const DamageInfo& info,
                                                       HealthResult* result) {  // hot
    if (mListeners.mCount == 0)
        return;
#pragma nounroll
    for (HealthListener& listener : mListeners)                              // warm 1
        (listener.mSelf->*listener.mFunction)(world, source, info, result);  // warm 1
}
