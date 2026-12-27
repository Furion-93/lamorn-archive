// What the rules of a damage handler can ask for: every condition has a name of four letters. O.. is about the entity
// of the handler (the other one of the HitSource), I.. about the one that hits. What the letters stand for is not
// known. here the original has Free inline
#include "util/InlineFreeCold.h"

#include "game/EntityLookup.h"
#include "game/HitSource.h"
#include "ui/ComponentLinks.h"

u32 HashName(const char* name) __asm__("_Z17Crc32String304C98PKc");  // 0x7100304C98

// a component of type 0xC7B43DA6 that sets conditions, too
struct ConditionSource {
    // side: 0: it belongs to the entity of the handler, 1: to the one that hits
    using Setter = Delegate<void(StateContext* ctx, HitVariableSet* variables, const s32& side)>;

    [[gnu::always_inline]] void Set(StateContext* ctx, HitVariableSet* variables, s32 side) const {
#pragma nounroll
        for (const Setter& setter : mSetters)
            setter(ctx, variables, side);
    }

    u8 _00[0x38];
    SmallArray<Setter, 2> mSetters;  // 0x38
};

namespace {

using Value = HitVariables::Value;

// where the entity that hits is, seen from the other one
[[gnu::always_inline]] inline void SetOtherSides(HitVariableSet* variables, const HitSource* source) {
    variables->Set('IHTO', Value::Bool(source->mOtherSide == HitSide::kTop));
    variables->Set('IHUN', Value::Bool(source->mOtherSide == HitSide::kUnder));
    variables->Set('IHFR', Value::Bool(source->mOtherSide == HitSide::kFront));
    variables->Set('IHFS', Value::Bool(source->mOtherFrontOrBack == HitSide::kFront));
    variables->Set('IHBA', Value::Bool(source->mOtherSide == HitSide::kBack));
    variables->Set('IHBS', Value::Bool(source->mOtherFrontOrBack == HitSide::kBack));
    variables->Set('IHLE', Value::Bool(source->mOtherSide == HitSide::kLeft));
    variables->Set('IHRT', Value::Bool(source->mOtherSide == HitSide::kRight));
}

[[gnu::always_inline]] inline void SetSides(HitVariableSet* variables, const HitSource* source) {
    variables->Set('OHTO', Value::Bool(source->mSide == HitSide::kTop));
    variables->Set('OHUN', Value::Bool(source->mSide == HitSide::kUnder));
    variables->Set('OHFR', Value::Bool(source->mSide == HitSide::kFront));
    variables->Set('OHBA', Value::Bool(source->mSide == HitSide::kBack));
    variables->Set('OHLT', Value::Bool(source->mSide == HitSide::kLeft));
    variables->Set('OHRT', Value::Bool(source->mSide == HitSide::kRight));
}

// what becomes of the damage: OTDD: it hurts, OTND: something is lost, ODKI: it kills, ODIR: nothing happens (guesses)
[[gnu::always_inline]] inline void SetOutcome(HitVariableSet* variables, bool hurts, bool loses, bool kills,
                                              bool isIgnored) {
    variables->Set('OTDD', Value::Bool(hurts));
    variables->Set('OTND', Value::Bool(loses));
    variables->Set('ODKI', Value::Bool(kills));
    variables->Set('ODIR', Value::Bool(isIgnored));
}

[[gnu::always_inline]] inline bool ContainsEntity(const DamagePartsComponent* parts, StateContext* ctx, u32 entity) {
#pragma nounroll
    for (s64 i = 0; i != parts->mItems->mCount; i++) {
        const DamagePartsComponent::Item* item = parts->mItems->mItems[i];
        if (item->mUnk15BD && item->Contains(ctx, entity))
            return true;
    }
    return false;
}

// does the collider of the entity touch one of the parts?
[[gnu::always_inline]] inline bool TouchesPart(const DamagePartsComponent* parts, const DamageHandler::Props* props,
                                               StateContext* ctx, const EntityInfo* entity) {
    if (props->mNumParts == 0)
        return false;
    Collider* collider = Collider::FindOf(entity, ctx);
    if (!collider || !collider->IsActive())
        return false;
    Collider::Placement placement = collider->GetPlacement();
#pragma nounroll
    for (const DamageHandler::Props::Part *part = props->mParts, *last = part + props->mNumParts; part != last;
         ++part) {
        Collider* other = (Collider*)parts->GetCollider(parts->FindPartIndex(HashName(part->mName)));
        if (!other || !other->IsActive())
            continue;
        Collider::Placement otherPlacement = other->GetPlacement();
        const Collider::Shapes& shapes = other->GetShapes();
        if (Collider::Overlap(shapes, otherPlacement, collider->GetShapes(), placement))
            return true;
    }
    return false;
}

template <typename T>
[[gnu::always_inline]] inline T* FindComponent(StateContext* ctx, u32 handle, u32 type) {
    return (T*)FindTypedEntityEven((EntityWorld*)ctx, handle, type);
}

}  // namespace

// M, equiv --real --no-step-in over tools/synth/CollectConditions303130.py: REAL-EQUAL, 95 % covered; the rest frees
// lists that are never on the heap. The original has the destructor of the predicted outcome inline.
// 0x7100303130
void DamageHandler::CollectConditions(StateContext* ctx, const HitSource* source, HitVariableSet* variables) {  // hot
    variables->Set('CITO', Value::Bool(source->mKind == HitKind::kTO));
    variables->Set('CICO', Value::Bool(source->mKind == HitKind::kCO));
    variables->Set('CISC', Value::Bool(source->mKind == HitKind::kSC));
    variables->Set('CIWS', Value::Bool(source->mKind == HitKind::kWS));
    variables->Set('OISW', Value::Bool(source->mUnk1858 == 0));
    variables->Set('RSIK', Value::Bool(source->mKillKind == 1));
    variables->Set('RSKI', Value::Bool(source->mKillKind == 0));

    if (source->mEntity && source->mOtherEntity) {
        SetSides(variables, source);
        SetOtherSides(variables, source);
        if (auto* parts = FindComponent<const DamagePartsComponent>(ctx, mParts, CDamageComponent::kTypeDamageParts)) {
            variables->Set('OIIG', Value::Bool(ContainsEntity(parts, ctx, source->mEntity->id)));
            variables->Set('CDID', Value::Bool(parts->mUnkF9 | parts->mUnkFA));
            if (TouchesPart(parts, mProps, ctx, source->mEntity))
                variables->Set('OTCP', Value::Bool(true));
        }
    } else if (source->mUnk1858 == 0) {
        SetOtherSides(variables, source);
    }

    if (auto* setters = (const ConditionSource*)source->mOtherUnk1850)
        setters->Set(ctx, variables, 0);
    else
        CollectOwnConditions(ctx, source->mOtherEntity, variables, 0);
    if (auto* setters = (const ConditionSource*)source->mUnk1848)
        setters->Set(ctx, variables, 1);

    variables->Set('OTDM', Value::Bool(source->mTakesDamage && (source->mHealth || source->mDamageComponent)));

    if (source->mDamage.mValid) {
        const DamageInfo& info = source->mDamage.mValue.mInfo;
        // what the damage would do to the entity of the handler
        DamageResult predicted;
        s32 outcome = HealthResult::kNone;
        if (auto* component = FindComponent<CDamageComponent>(ctx, mDamageComponent, CDamageComponent::kTypeDamage)) {
            predicted = component->PredictDamage(ctx,
                                                 source->mSource.mValid
                                                     ? DamageSource(source->mSource.mValue)
                                                     : DamageSource(GetIdOf(source->mEntity), GetIdOf(mEntity)),
                                                 info, true);
        } else {
            f32 amount = 0.0f;
            if (source->mSource.mValid) {
                if (auto* parts =
                        FindComponent<DamagePartsComponent>(ctx, mParts, CDamageComponent::kTypeDamageParts)) {
                    HealthResult result = parts->PredictDamage(ctx, info, source->mSource.mValue.mEntity);
                    outcome = result.mOutcome;
                    amount = result.mAmount;
                }
            }
            if (outcome == HealthResult::kNone) {
                if (auto* health = FindComponent<UnkHealth81519976>(ctx, mUnkHealth, UnkHealth81519976::kType)) {
                    if (health->Blocks(info.mKind)) {
                        outcome = HealthResult::kBlocked;
                        amount = 0.0f;
                    } else if (health->Accepts(info.mKind)) {
                        HealthResult result = health->PredictDamage(ctx, info, OptionalValue<HealthResult>());
                        outcome = result.mOutcome;
                        amount = result.mAmount;
                    }
                }
            }
            if (outcome != HealthResult::kNone) {
                bool kills = outcome >= HealthResult::kEmptiesShield && outcome <= HealthResult::kUnk6;
                bool hurts = outcome == HealthResult::kHurt || kills;
                SetOutcome(variables, hurts, hurts && amount > 0.0f, kills, outcome == HealthResult::kBlocked);
            }
        }
        if (predicted.mValid) {
            const DamageOutcome& what = predicted.mValue;
            bool hurts = what.mMode == DamageEffect::kNormal;
            SetOutcome(variables, hurts, what.mTotalLoss > 0.0f && hurts, what.mFate == DamageOutcome::kDies,
                       what.mUnk20 == 1);
        } else if (outcome == HealthResult::kNone) {
            SetOutcome(variables, false, false, false, false);
        }

        if (auto* shield = FindComponent<DamageShield>(ctx, mShield, DamageShield::kType)) {
            if (!predicted.mValid && outcome != HealthResult::kNone) {
                if (shield->Accepts(info.mKind))
                    variables->Set('OTDA', Value::Bool(true));
            } else {
                const DamageResponses& responses = shield->mResponses;
                DamageEffect effect = responses.GetEffect(ctx, shield->mEntity, info.mKind, responses.GetSource());
                if (effect.mMode == DamageEffect::kNormal)
                    variables->Set('OTDA', Value::Bool(true));
            }
            if (shield->IsEmptiedBy(ctx, info))
                variables->Set('ODDA', Value::Bool(true));
        }
        CollectDamageConditions(ctx, variables, source->mOtherEntity, info, 1,
                                mConditionNames->mDamage.Find(info.mKind.mType));
    }

    if (source->mOtherDamage.mValid) {
        const DamageInfo& info = source->mOtherDamage.mValue.mInfo;
        CollectDamageConditions(ctx, variables, source->mEntity, info, 0,
                                mConditionNames->mOtherDamage.Find(info.mKind.mType));
    } else {
        bool says = false;
#pragma nounroll
        for (const auto& asks : mUnk1E30) {
            says = asks(ctx);
            if (says)
                break;
        }
        variables->Set('IATK', Value::Bool(says));
    }

    CollectUnkC0AF4F1DConditions(ctx, mEntity, variables, 0);
    if (const EntityInfo* entity = FindEntity(ctx, GetIdOf(source->mEntity)))
        CollectUnkC0AF4F1DConditions(ctx, entity, variables, 1);
}
