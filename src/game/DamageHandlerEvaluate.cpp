// What the damage handler knows about a hit and what its rules make of it: see include/game/HitSource.h.
// here the original has Free inline, and the lists were never on the heap
#include "game/ComponentTypes.h"
#include "util/InlineFreeCold.h"

#include "game/EntityLookup.h"
#include "game/HitSource.h"
#include "ui/ComponentLinks.h"

// sides that may be the result, bit n: HitSide n
extern const u16 kAllSides __asm__("g_71013D0E2C");              // 0x71013D0E2C, 0x7F
extern const u16 kSidesAround __asm__("g_71013D0322");           // 0x71013D0322, 0x78
extern const u16 kFrontAndBackOnly __asm__("g_71013D0E2E");      // 0x71013D0E2E, 0x18
extern const u16 kFrontAndBackOfDamage __asm__("g_71013D0324");  // 0x71013D0324, the same

struct MaskOwner;
struct MaskEntry;
u64 BuildEntryMask(MaskOwner* self, const MaskEntry* entries, u64 count, bool checkKeys);  // 0x7100324D00

// the bits of HitHalf::mFlags and the conditions that set them
extern const MaskEntry kHitFlags[] __asm__("g_71018FFD68");       // 0x71018FFD68, for HitPair::mSecond
extern const MaskEntry kFirstHitFlags[] __asm__("g_71018FFAF8");  // 0x71018FFAF8, for HitPair::mFirst
extern const DamageInfo kNoDamage __asm__("g_71018FF5D8");        // 0x71018FF5D8

// for entities with two of the flags
// 0x710026EB80, tells the player about a hit; does nothing for entities without two of the flags
void ShowHit(EntityWorld* world, const DamageInfo& info, HealthResult* result) __asm__("Fn_710026EB80");

struct CollisionLayers {
    u8 _00000[0xAEE64];
    u32 mHitLayers;  // 0xAEE64, for HitSource::mTakesDamage
};

// M, equiv: no difference, 100 % covered; only registers that are no arguments differ at the virtual calls. The
// original has the destructor of the damages inline.
// 0x71002FE208
HitSource DamageHandler::MakeSource(StateContext* ctx, const Entity* entity, const Entity* otherEntity,
                                    CEntityComponent* component, CEntityComponent* otherComponent, HitKind kind,
                                    OptionalHitDamage otherDamage, u32 unk) {  // hot
    Collider* collider = (Collider*)component;
    Collider* otherCollider = (Collider*)otherComponent;
    HitSide side = unk == 1 ? GetHitSide(ctx, entity, otherEntity, 0, kAllSides, OptionalPlace(), 0) : HitSide::kNone;
    HitSide otherSideAround = mGetSide ? mGetSide(ctx, otherEntity, entity)
                                       : GetHitSide(ctx, otherEntity, entity, 0, kSidesAround, OptionalPlace(), 0);
    HitSide otherSide = HitSide::kNone;
    HitSide otherFrontOrBack = HitSide::kNone;
    if (unk == 1) {
        otherSide = GetHitSide(ctx, otherEntity, entity, 0, kAllSides, OptionalPlace(), 0);
        otherFrontOrBack = GetHitSide(ctx, otherEntity, entity, 0, kFrontAndBackOnly, OptionalPlace(), 0);
    }
    bool takesDamage;
    if (collider)
        takesDamage = *collider->GetLayers() & ((const CollisionLayers*)((EntityWorld*)ctx)->mCollision)->mHitLayers;
    else
        takesDamage = FindSibling(entity, kTypeDamage) != kNullHandle;
    OptionalHitDamage damage(collider ? collider->GetDamage() : OptionalHitDamage());
    OptionalHitDamage usedOtherDamage(otherCollider ? otherCollider->GetDamage() : OptionalHitDamage(otherDamage));
    HitSource source(damage, usedOtherDamage, entity->mEntity, otherEntity->mEntity, side, otherSide, otherSideAround,
                     otherFrontOrBack, kind, *(collider ? &collider->mId : &kNoEntityId),
                     *(otherCollider ? &otherCollider->mId : &kNoEntityId), collider ? collider->GetIgnoreTime() : 0.0f,
                     takesDamage);
    source.FindComponents(ctx);
    return source;
}

// a copy, although the value is not needed any more
[[gnu::always_inline]] static inline void Copy(HitHalf* to, const HitHalf& half) {
    *to = half;
}

[[gnu::always_inline]] static inline OptionalPlace GetPlace(StateContext* ctx, u32 entity) {
    const CEntityComponent* e = (const CEntityComponent*)FindLiveEntity((EntityWorld*)ctx, entity);
    OptionalPlace place;
    if (e && e->mEntity)
        place = OptionalPlace(e->mEntity->mPlace->mToWorld);
    return place;
}

// finds the first rule that applies and makes the halves from the flags of the conditions that hold
inline void DamageHandler::ApplyRule(StateContext* ctx, const HitRules* rules, const HitSource* source, HitHalf* first,
                                     HitHalf* second) {
    *first = HitHalf::kNone;
    *second = HitHalf::kNone;
    DamageSource unknown(kNullHandle, kNullHandle);
    mSelector.Select(ctx, rules, &mVariables.mVariables, &unknown, nullptr);
    if (mSelector.mIndex == -1)
        return;

    u64 flags = BuildEntryMask((MaskOwner*)&mConditions.mConditions, kHitFlags, 39, true);
    u64 firstFlags = BuildEntryMask((MaskOwner*)&mConditions.mConditions, kFirstHitFlags, 26, true);
    if (flags == 1) {
        if (mConditions.mReaction.mMakesHalves)
            Copy(second, MakeHitHalf({GetIdOf(source->mEntity)}, 1, {source->mOtherComponent}));
    } else {
        EntityHandle entity = {GetIdOf(source->mEntity)};
        OptionalPlace place(GetPlace(ctx, entity.mValue));
        *second =
            HitHalf(entity,
                    source->mDamage.mHas
                        ? WithHitFlags(source->mDamage.mValue, flags, source->mSourceComponent)
                        : HitDamage(AddFlags(kNoDamage, HitHalf::GetDamageFlags(flags), source->mSourceComponent)),
                    flags, source->mOtherDamage.mHas ? source->mOtherDamage.mValue.mInfo.mKind.mType : kNoRef,
                    {source->mOtherComponent}, {kNullHandle}, place, OptionalValue<HitHalf::Position>());
    }
    if (firstFlags == 1) {
        if (mConditions.mReaction.mMakesHalves)
            Copy(first, MakeHitHalf({GetIdOf(source->mOtherEntity)}, 1, {source->mOtherComponent}));
    } else {
        EntityHandle entity = {GetIdOf(source->mOtherEntity)};
        *first = HitHalf(
            entity,
            source->mOtherDamage.mHas
                ? WithHitFlags(source->mOtherDamage.mValue, firstFlags, source->mOtherSourceComponent)
                : HitDamage(AddFlags(kNoDamage, HitHalf::GetDamageFlags(firstFlags), source->mOtherSourceComponent)),
            firstFlags, source->mDamage.mHas ? source->mDamage.mValue.mInfo.mKind.mType : kNoRef,
            {source->mOtherComponent}, {kNullHandle}, OptionalPlace(), OptionalValue<HitHalf::Position>());
    }
}

// M, equiv --real --no-step-in over tools/synth/Build3000F4.py: no difference, 97 % covered. The original has the
// constructors, the destructors and the assignments of the damages inline.
// 0x71003000F4
HitPair DamageHandler::Evaluate(StateContext* ctx, const HitRules* rules, const HitSource* source) {  // hot
    HitHalf first(HitHalf::kNone);
    HitHalf second(HitHalf::kNone);
    mVariables.mVariables.Reset();
    mConditions.Clear();
    CollectConditions(ctx, source, &mVariables);
    mLastSide = source->mOtherSideAround;

    if (source->mKind == HitKind::kSC)
        MakeHalves(ctx, rules, source, &first, &second);  // cold
    else if (source->mUnk1858 == -1)
        ApplyRule(ctx, rules, source, &first, &second);
    else
        ApplyRule(ctx, rules, source, &first, &second);  // cold
    return HitPair(first, second,
                   HitPair::Tail(source->mOtherSideAround, GetIdOf(source->mEntity), GetIdOf(source->mOtherEntity),
                                 rules->mId, mSelector.mIndex));
}

// a component of class kProjectileClass
struct ProjectilePart {
    enum : u32 { kClass = kProjectileClass, kType = kTypeProjectile };

    u8 _000[0x89C];
    HitHalf::Position mUnk89C;
    u8 _8A8[0xA08 - 0x8A8];
    u32 mUnkA08;  // a handle, for HitHalf::mUnkDEC
};
OFFSET_ASSERT(ProjectilePart, mUnkA08, 0xA08);

[[gnu::always_inline]] static inline const ProjectilePart* FindProjectilePart(StateContext* ctx,
                                                                               const Entity* entity) {
    EntityBase* component =
        FindTypedEntityEven18((EntityWorld*)ctx, FindSiblingOfClass(entity, ProjectilePart::kClass),
                              ProjectilePart::kClass);
    return component && component->GetTypeId() == ProjectilePart::kType ? (const ProjectilePart*)component : nullptr;
}

// M, equiv --real --no-step-in over tools/synth/EvaluateDamage6208DC.py: REAL-EQUAL, 69 % covered; the rest frees lists
// that are never on the heap. Over tools/synth/Ctor6208DC.py: no difference, 100 % covered. The original has the
// constructors and the destructors of the damages inline.
// 0x71006208DC
HitPair DamageHandler::EvaluateDamage(StateContext* ctx, const HitRules* rules, const DamageSource& source,
                                      const DamageInfo& info, RuleSelector* selector, HitVariableSet* variables,
                                      HitConditionSet* conditions) {  // hot
    using Value = HitVariables::Value;
    variables->Reset();
    conditions->Reset();
    variables->Set('CIED', Value::Bool(true));
    variables->Set('OIRD', Value::Bool(info.mKind.mFlags >> 2 & 1));
    variables->Set('RSIK', Value::Bool(info.mKind.mFlags & DamageKind::kInstantKill));
    variables->Set('RSKI', Value::Bool(info.mKind.mFlags & (DamageKind::kInstantKill | DamageKind::kKill)));

    const Entity* own = mEntity;
    HitSide side = mLastSide;
    if (const Entity* entity = FindEntity(ctx, source.mComponent)) {
        // the entities are the other way round than in MakeSource
        side =
            mGetSide ? mGetSide(ctx, entity, own) : GetHitSide(ctx, own, entity, 1, kSidesAround, OptionalPlace(), 0);
        HitSide otherSide = GetHitSide(ctx, entity, own, 1, kAllSides, OptionalPlace(), 0);
        HitSide ownSide = GetHitSide(ctx, own, entity, 1, kAllSides, OptionalPlace(), 0);
        HitSide ownFrontOrBack = GetHitSide(ctx, own, entity, 1, kFrontAndBackOfDamage, OptionalPlace(), 0);
        HitDamage damage(info);
        HitSource hitSource(damage, source, entity, own, otherSide, ownSide, side, ownFrontOrBack);
        hitSource.FindComponents(ctx);
        CollectConditions(ctx, &hitSource, variables);
    } else {
        CollectOwnConditions(ctx, own, variables, 0);
    }

    selector->Select(ctx, rules, variables->Get(), &source, conditions);
    if (selector->mIndex == -1)
        return HitPair();
    if (conditions->GetMakesHalves()) {
        HitHalf half(MakeHitHalf({source.mComponent}, 1, {kNullHandle}));
        return HitPair(HitHalf::kNone, half,
                       HitPair::Tail(side, 0xFFFFFFFF, own->mHandle, rules->mId, selector->mIndex));
    }
    u64 flags = conditions->GetFlags();
    u64 firstFlags = conditions->GetFirstFlags();
    if (flags == 1 && firstFlags == 1)
        return HitPair();

    const Entity* entity = FindEntity(ctx, source.mComponent);
    OptionalPlace place;
    OptionalValue<HitHalf::Position> position;
    u32 unkDEC = 0xFFFFFFFF;
    if (entity) {
        place = OptionalPlace(entity->mPlace->mToWorld);
        if (const ProjectilePart* component = FindProjectilePart(ctx, entity)) {
            position.mValue = component->mUnk89C;
            position.mValid = true;
            unkDEC = component->mUnkA08;
        }
    }
    HitHalf second({source.mComponent}, HitDamage(AddFlags(info, HitHalf::GetDamageFlags(flags), GetIdOf(entity))),
                   flags, kNoRef, {source.mEntity}, {unkDEC}, place, position);
    HitHalf first({own->mHandle}, HitDamage(AddFlags(DamageInfo(), HitHalf::GetDamageFlags(firstFlags), own->mHandle)),
                  firstFlags, info.mKind.mType, {kNullHandle}, {kNullHandle}, OptionalPlace(),
                  OptionalValue<HitHalf::Position>());
    return HitPair(first, second, HitPair::Tail(side, source.mComponent, own->mHandle, rules->mId, selector->mIndex));
}

// M, equiv --real --no-step-in over tools/synth/EvaluateHit620314.py: no difference, 100 % covered; other block layout
// 0x7100620314
OptionalHitPair DamageHandler::EvaluateHit(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                                           DamageEffect* effect, const HitRules* rules, bool hasShield) {  // hot
    if (!rules) {
        if (!mHasRules || !mRules)
            return OptionalHitPair();
        rules = mRules;
    }
    // copies, because this only asks what would happen
    RuleSelector selector(mSelector);
    HitConditionSet conditions(mConditions);
    HitPair hit(EvaluateDamage(ctx, rules, source, info, &selector, &mPreviewVariables, &conditions));
    hit.mTail.mHitNumber = conditions.mReaction.mHitNumber;
    hit.mTail.mState = conditions.mReaction.mState;

    u64 flags = hit.mSecond.mFlags;
    bool hurts = flags & (HitHalf::kDamagesHealth | HitHalf::kInstantKill | HitHalf::kKill);
    bool hurtsShield = hasShield && flags & (HitHalf::kDamagesShield | HitHalf::kEmptiesShield);
    effect->mMode = !hurts && !hurtsShield ? DamageEffect::kBlocked : DamageEffect::kNormal;
    if (hit.mFirst.mFlags & HitHalf::kBlocksDamage)
        effect->mUnk08 = 1;
    return hit;
}

// M, equiv --real --no-step-in over tools/synth/FrameF882F0.py: REAL-EQUAL, 99 % covered. The original calls the
// constructor of the empty pair.
// 0x7100F882F0
HitPair DamageHandler::HitByDamage(StateContext* ctx, const HitRules* rules, const DamageSource& source,
                                   const DamageInfo& info, HealthResult* result) {  // hot
    HitPair hit(EvaluateDamage(ctx, rules, source, info, &mSelector, &mVariables, &mConditions));
    mLastSide = hit.mTail.mSide;
    if (mSelector.mIndex == -1)
        return HitPair();
    if (source.mIsApplied == 1) {
        FireHitConnections(ctx, mConditions.mReaction.mHitNumber);
        TellListeners(ctx);
    }
    u64 allFlags = BuildEntryMask((MaskOwner*)&mConditions.mConditions, kHitFlags, 39, true);
    u64 allFirstFlags = BuildEntryMask((MaskOwner*)&mConditions.mConditions, kFirstHitFlags, 26, true);
    if (allFlags == 1 && allFirstFlags == 1)
        return HitPair();

    u64 flags = hit.mSecond.mFlags;
    if (flags != 1) {
        const DamageInfo& damage = hit.mSecond.mDamage.mInfo;
        *result = HealthResult{mEntity->mHandle};
        if (flags & (HitHalf::kDamagesHealth | HitHalf::kInstantKill | HitHalf::kKill)) {
            if (auto* parts = (DamagePartsComponent*)FindTypedEntityEven((EntityWorld*)ctx, mParts,
                                                                         kTypeDamageParts))
                *result = parts->PredictDamage(ctx, info, source.mEntity);
            if (result->mOutcome == HealthResult::kNone) {
                if (auto* health = (UnkHealth81519976*)FindTypedEntityEven((EntityWorld*)ctx, mUnkHealth,
                                                                           UnkHealth81519976::kType))
                    *result = health->PredictDamage(ctx, damage, OptionalValue<HealthResult>());
            }
        } else if (flags & (HitHalf::kDamagesShield | HitHalf::kEmptiesShield)) {
            if (auto* shield = (DamageShield*)FindTypedEntityEven((EntityWorld*)ctx, mShield, DamageShield::kType)) {
                if (shield->IsActive() && shield->mValue > 0.0f && hit.mSecond.mFlags & HitHalf::kEmptiesShield)
                    *result = HealthResult{GetIdOf(shield->mEntity), HealthResult::kEmptiesShield, shield->mValue};
                else
                    *result = shield->PredictDamage(ctx, damage);
            }
        }
        if (result->mOutcome != HealthResult::kNone)
            hit.mSecond.mHealthResult = *result;
        ShowHit((EntityWorld*)ctx, damage, result);
    }
    if (hit.mFirst.mFlags & HitHalf::kBlocksDamage) {
        result->mHealth = 0;
        result->mOutcome = HealthResult::kBlocked;
        result->mCountsAsHit = true;
    }
    if (source.mIsApplied == 1)
        AddHit(&mHits, ctx, hit);
    return hit;
}
