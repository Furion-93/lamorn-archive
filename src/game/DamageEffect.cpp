// What a set of damage responses makes of a damage: the first response that fits says how much of the amount counts and
// which effect is shown.
#include "util/InlineFree.h"

#include "game/DamageComponent.h"

typedef SmallArray<EnumRef, 32> EnumRefs;
template <>
void SmallArray<EnumRef, 32>::Add(EnumRef&& item) __asm__("Fn_710024836C");  // 0x710024836C

// 0x710043A33C
bool DamageKind::Has(s32 filter) const {
    return HasInline(filter);
}

// 0x7100248BE4
[[gnu::noinline]] DamageEffect::DamageEffect(const DamageEffectProps& props, const DamageLists& lists, s32 index)
    : mFactor(props.mFactor),
      mMode(props.mMode),
      mUnk08(props.mUnk2C),
      mLists(lists),
      mEffect(props.mHasEffectId ? props.mEffect : kNoRef),
      mEffectWithoutAmount(props.mHasEffectWithoutAmountId ? props.mEffectWithoutAmount : kNoRef),
      mIndex(index),
      mHasEffect(props.mHasEffect),
      mHasEffectWithoutAmount(props.mHasEffectWithoutAmount),
      mUnk146(props.mUnk38) {}

// the flags as ids, the way a filter wants them
// 0x71002481C0
[[gnu::noinline]] DamageLists DamageKind::GetFlagIds() const {
    EnumRefs ids;
    if (mFlags & kInstantKill)
        ids.Add({0x30FC31CD, {}});
    if (mFlags & (kInstantKill | kKill))
        ids.Add({0x32461F11, {}});
    if (mFlags & kHasRadius)
        ids.Add({0x542E80D0, {}});
    if (mFlags & kStartsOverTime)
        ids.Add({0xE7FE8CFF, {}});
    if (mFlags & kIsOverTime)
        ids.Add({0x75D5D42D, {}});
    ids.Add({(mFlags & kNoAmount) ? 0x563F2566 : 0xE2E513EF, {}});
    return DamageLists(ids, 0, 0);
}

// a response without filter objects
[[gnu::always_inline]] inline bool DamageResponse::Source::Fits(const DamageKind& kind) const {
    if (mHasProperty && !kind.mProperties.Has(mProperty.mId))
        return false;
    if (mHasType && kind.mType.mId != mType.mId)
        return false;
    if (mHasDealer && kind.mDealer != mDealer)
        return false;
    return !mHasFlagFilter || kind.HasInline(mFlagFilter);
}

// 0x7100247D70
DamageEffect DamageResponses::GetEffect(StateContext* ctx, const EntityInfo* entity, const DamageKind& kind,
                                        const DamageResponseList::Source& source) const {
    EnumRef dealer = kind.GetDealerId();
    DamageLists flags = kind.GetFlagIds();
#pragma nounroll
    for (s64 i = 0; i < source.mCount; i++) {
        const DamageResponse::Source& response = source.mSources[i];
        if (response.mIsSimple) {
            if (!response.Fits(kind))
                continue;
        } else {
            if (!GetResponse(i).mFilter.Fits(kind, dealer, flags))
                continue;
            if (!DamageFilter3::Fits(ctx, entity, &GetResponse(i).mValue))
                continue;
        }
        return DamageEffect(response.mEffect, source.mLists, i);
    }
    return DamageEffect(source.mDefault, source.mLists, -1);
}
