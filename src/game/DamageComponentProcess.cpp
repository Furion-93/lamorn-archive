// How the damage component processes a damage: it finds out what the damage does (EvaluateDamage), changes the health
// and what else the damage changes, starts damage over time and tells everybody who wants to know.
#include "game/ProcessedDamage.h"
#include "game/SpreadDamage.h"
#include "ui/LinkIterator.h"

extern const u32 kLinkDiesWithThis __asm__("g_71013CFDC4");  // 0x71013CFDC4, 0x28BE9E4D
extern const u32 kStateDamaged __asm__("g_71013D0994");      // 0x71013D0994, 0xA3CA8405
extern const u8 vt_EffectEntityFilter[] __asm__("g_7101809EB8");
extern const u8 vt_SharedHitPair[] __asm__("g_71017C6018");

enum : u32 {
    kTypeLinkedDamage = 0x48F65231,  // its links lead to entities that die together
    kLinkEffectEntity = 0xE125F4E7,
    kStateDamagedSimple = 0xF4EAF056,
};

u32 FindLinkedEntity(CEntityComponent* self, void* table, u32 kind,
                     const EntityFilter* filter) __asm__("Fn_710008307C");                       // 0x710008307C
void SetDamageAmounts(DamageInfo* info, const DamageAmounts& amounts) __asm__("Fn_710071AD28");  // 0x710071AD28
// is it as good as 0?
[[gnu::always_inline]] static inline bool IsZero(f32 value) {
    return __builtin_fabsf(value) < 0.00001f;
}

// a DamageOverTime whose destructor is another copy of the same code
struct OverTimeCopy {
    [[gnu::always_inline]] explicit OverTimeCopy(const DamageOverTime& other) : mValue(other) {}
    ~OverTimeCopy() __asm__("Fn_71008A085C");  // 0x71008A085C

    union {
        DamageOverTime mValue;
    };
};

struct SharedHitPair {
    [[gnu::always_inline]] explicit SharedHitPair(const HitPair& hit)
        : vtable(vt_SharedHitPair), mRefCount(1), mValue(hit) {}

    const void* vtable;
    s32 mRefCount;
    HitPair mValue;  // 0x10
};
SIZE_ASSERT(SharedHitPair, 0x1CE8);
[[gnu::always_inline]] static inline TSharedPtr<HitPair> ShareHit(const OptionalHitPair& hit) {
    if (!hit.mValid)
        return TSharedPtr<HitPair>();
    SharedHitPair* shared = new ("NA(0)", nullptr) SharedHitPair(hit.mValue);
    return TSharedPtr<HitPair>(&shared->mValue, (RefCounted*)shared, TSharedPtr<HitPair>::AdoptTag());
}

// tells the handler of the entity how it was hit
[[gnu::always_inline]] inline void CDamageComponent::TellHandler(StateContext* ctx, const HitPair& hit) {
    if (hit.mSecond.mFlags == 1 && hit.mFirst.mFlags == 1)
        return;
    DamageHandler* handler = (DamageHandler*)FindTypedEntityOnce((EntityWorld*)ctx, mDamageHandler, kTypeDamageHandler);
    if (!handler)
        return;
    s32 unk = hit.mTail.mState;
    if (unk >= -1 && unk <= 4) {
#pragma nounroll
        for (DamageHandler::Listener& listener : handler->mListeners)
            (listener.mSelf->*listener.mFunction)(ctx, unk);
    }
    handler->mLastSide = hit.mTail.mSide;
    handler->OnHit(ctx, hit.mSecond, hit);
    handler->OnHitEnd(ctx, hit);
}

// where the source (else this entity), the hit and this entity are
[[gnu::always_inline]] inline void CDamageComponent::FillPlaces(StateContext* ctx, const DamageSource& source,
                                                                const DamageInfo& info,
                                                                OptionalDamagePlaces* places) const {
    const EntityInfo* from = mEntity;
    if (source.mComponent != 0xFFFFFFFF) {
        CEntityComponent* component = (CEntityComponent*)FindAliveEntity((EntityWorld*)ctx, source.mComponent);
        if (component && component->mEntity)
            from = component->mEntity;
    }
    FillDamagePlaces(from, info, mEntity, places);
}

// lowers the health of the entity or of its parts
[[gnu::always_inline]] inline void CDamageComponent::LowerHealth(StateContext* ctx, const DamageSource& source,
                                                                 const DamageInfo& info, const ProcessedDamage& damage,
                                                                 const DamagePlaces& places) {
    f32 amount = damage.mOutcome.mHealthLoss;
    PartHealth* parts =
        (PartHealth*)FindTypedEntityOnce((EntityWorld*)ctx, FindSibling(mEntity, PartHealth::kType), PartHealth::kType);
    if (parts) {
        if (damage.mParts.mCount != 0)
            parts->OnDamage(ctx, source, info, &damage.mParts, (s32)amount);
        return;
    }
    HealthHolder* holder = FindHealthHolder(this, ctx, {source.mEntity});
    if (!holder)
        return;
    if (mTookDeathFall && damage.mOutcome.mFate != DamageOutcome::kDies && (mEntity->flags8C & 0x80)) {
        DamageWorldState* state = GetDamageState(ctx);
        state->mHealthLoss = amount;
        state->mPlaces = places;
    } else {
        holder->SetHealth(ctx, places, false, holder->mHealth->Get(ctx) - amount);
    }
}

// starts the damage over time that belongs to the damage; true: one like that runs already, it starts again
[[gnu::always_inline]] inline bool CDamageComponent::StartOverTimeOf(StateContext* ctx, const DamageSource& source,
                                                                     const ProcessedDamage& damage) {
    const DamageInfo::OptionalOverTime& overTime = damage.mInfo.mOverTime;
    if (!overTime.mValid)
        return false;
    u32 component = source.mComponent;
    DamageEffect effect =
        damage.mResponses->GetEffect(ctx, mEntity, overTime.mValue.GetKind(false), damage.mResponses->GetSource());
    if (effect.mMode != DamageEffect::kNormal)
        return false;
#pragma nounroll
    for (DamageOverTime& running : mOverTime) {
        if (running.mComponent == component ||
            (!running.mSharedId.IsNone() && running.mSharedId.mId == overTime.mValue.mSharedId.mId)) {
            running.Restart(overTime.mValid ? &overTime.mValue : nullptr);
            return true;
        }
    }
    OverTimeCopy copy(overTime.mValue);
    copy.mValue.mComponent = component;
    copy.mValue.mPushSpeed = damage.mInfo.mPushSpeed;
    copy.mValue.mUnk168 = damage.mInfo.mUnk434;
    copy.mValue.mCancelsMotion = damage.mInfo.mCancelsMotion;
    StartOverTime(ctx, copy.mValue);
    return false;
}

// the entity has died: so do those that are linked to it, if they are made for that
[[gnu::always_inline]] inline void CDamageComponent::KillLinked(StateContext* ctx, const DamageSource& source,
                                                                const DamageInfo& info) {
    EntityWorld* world = (EntityWorld*)ctx;
    CEntityComponent* linked =
        (CEntityComponent*)FindTypedEntity(world, FindSibling(mEntity, kTypeLinkedDamage), kTypeLinkedDamage);
    if (!linked)
        return;
    PlainLinkQuery query(linked, ctx, kLinkDiesWithThis);
    s32 count = 0;
    for (PlainLinkCursor it(&query); !it.IsAtEnd(); it.Next())
        count++;
    if (count == 0)
        return;

    const f32 kFactor = 1000000000.0f;
    DamageInfo fatal(info);
    DamageAmounts amounts = fatal.mAmounts;
    amounts.Scale(kFactor);
    SetDamageAmounts(&fatal, amounts);
    fatal.mTotalAmount = info.mTotalAmount * kFactor;
    fatal.mRadius = 0.0f;
    fatal.mKind.mFlags &= ~DamageKind::kHasRadius;
    for (PlainLinkCursor it(&query); !it.IsAtEnd(); it.Next()) {
        u32 handle = it.mTargets.mHandle;
        if (handle == 0xFFFFFFFF)
            continue;
        CEntityComponent* component = (CEntityComponent*)FindAliveEntity(world, handle);
        if (!component || !component->mEntity)
            continue;
        CDamageComponent* other =
            (CDamageComponent*)FindTypedEntity(world, FindSibling(component->mEntity, kTypeDamage), kTypeDamage);
        if (other && other->mProps->mDiesWithLinked)
            SpreadDamage(ctx, DamageSource(source.mComponent, handle), fatal, fatal, OnHealthResult(), HandleSpan(),
                         OnDamageOutcome());
    }
}

// effect: its name, or none for the one that belongs to the amount
[[gnu::always_inline]] inline void CDamageComponent::StartEffect(StateContext* ctx, const EnumRef& effect, f32 amount,
                                                                 s32 unk) {
    HitEffects* effects = GetDamageState(ctx)->mHitEffects;
    EntityFilter filter = {vt_EffectEntityFilter};
    u32 entity = FindLinkedEntity(this, (u8*)ctx + 0x38, kLinkEffectEntity, &filter);
    if (entity == 0xFFFFFFFF)
        entity = GetEntityId();
    HitEffects::Key key;
    key.mValid = false;
    s32 index = effect.IsNone() ? effects->FindForAmount(amount) : effects->Find(effect.mId);
    effects->Start(ctx, &entity, index, TSharedPtr<void>(), key, unk, true);
}

// tells everybody who wants to know
[[gnu::always_inline]] inline void CDamageComponent::ReportDamage(StateContext* ctx, const DamageSource& source,
                                                                  const ProcessedDamage& damage,
                                                                  OptionalDamagePlaces* places) {
    {
        TSharedPtr<HitPair> hit = ShareHit(damage.mHit);
        if (mRecent.mPtr) {
            mRecent->AddHit(ctx, damage.mInfo, damage.mOutcome, hit,
                            {damage.mHit.mValid ? damage.mHit.mValue.mSecond.mOtherComponent : 0xFFFFFFFF});
            if (IsActive() && !mTicker.mNext)
                mTicker.SetActive(true);
        }
    }
    typedef void (ValueListener::Target::*Function)(StateContext*, const DamageSource&, const DamageInfo&,
                                                    const DamageOutcome&);
    for (ValueListener* listener = mListeners8B0.mHead; listener;) {
        ValueListener* next = listener->mNext;
        (listener->mTarget->*reinterpret_cast<Function>(listener->mFunction))(ctx, source, damage.mInfo,
                                                                              damage.mOutcome);
        listener = next;
    }
    FireDamageState(ctx, this, &kStateDamaged, damage.mInfo, damage.mOutcome, {source.mEntity}, places, &mFilters);
    if (damage.mOutcome.mMode != DamageEffect::kBlocked) {
        const DamagePlace& place = places->mValue.mPlaces[1];
        SenderInfo sender;
        sender.sender = place.mEntity;
        sender.valid = place.mPlace.mValid;
        if (sender.valid)
            CopyBytes(sender.ref, &place.mPlace, sizeof(sender.ref));
        FirePlain(ctx, kStateDamagedSimple, &sender);
    }
}

// M: no difference in 640 hand-made states (tools/synth/DamageComponentProcess.py), 99 % covered.
// 0x71002E7A5C
DamageResult CDamageComponent::ProcessDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                                             OptionalDamagePlaces&& places) {
    if (!IsActive() || !AcceptsDamage(ctx, source, info))
        return DamageResult();
    ProcessedDamage damage = EvaluateDamage(ctx, source, info, false);
    if (!damage.mIsProcessed)
        return DamageResult();
    DamageOutcome& outcome = damage.mOutcome;
    if (source.mIsApplied == 0)
        return DamageResult(static_cast<DamageOutcome&&>(outcome));

    if (damage.mHit.mValid)
        TellHandler(ctx, damage.mHit.mValue);
    if (outcome.mMode != DamageEffect::kBlocked && damage.mInfo.mKind.mDealer == DamageKind::kDeathFall)
        mTookDeathFall = true;
    if (!places.mValid)
        FillPlaces(ctx, source, damage.mInfo, &places);

    bool isRestarted = false;
    if (outcome.mMode != DamageEffect::kBlocked) {
        if (!IsZero(outcome.mShieldLoss)) {
            EntityFilter filter = {vt_AnyEntityFilter};
            if (DamageShield* shield = FindDamageShield(mEntity, ctx, &filter)) {
                DamageEffect effect = mResponses.GetEffect(ctx, mEntity, damage.mInfo.mKind, mResponses.GetSource());
                shield->OnDamage(ctx, source, damage.mInfo, outcome, places.mValue,
                                 damage.mInfo.mTotalAmount * effect.mFactor, outcome.mShieldLoss, outcome.mHealthLoss);
            }
        }
        if (!IsZero(outcome.mHealthLoss))
            LowerHealth(ctx, source, info, damage, places.mValue);
        isRestarted = StartOverTimeOf(ctx, source, damage);
        if (mProps->mDiesWithLinked && outcome.mFate == DamageOutcome::kDies)
            KillLinked(ctx, source, damage.mInfo);
    }

    const DamageEffect& effect = damage.mEffect;
    s32 unk = effect.mUnk146 ? 0x7FFFFFFE : 0x7FFFFFFF;
    if (!IsZero(outcome.mAmountUsed)) {
        if (effect.mHasEffect)
            StartEffect(ctx, effect.mEffect, outcome.mAmountUsed, unk);
    } else if (effect.mHasEffectWithoutAmount) {
        StartEffect(ctx, effect.mEffectWithoutAmount, 0.0f, unk);
    }
    if (outcome.mTotalLoss != 0.0f || !isRestarted)
        ReportDamage(ctx, source, damage, &places);
    return DamageResult(static_cast<DamageOutcome&&>(outcome));
}
