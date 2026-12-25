#pragma once
// Deals a damage to an entity and to those around it (src/game/SpreadDamage.cpp). Names are guesses.
#include "game/DamageInfo.h"
#include "game/HealthResult.h"
#include "util/Delegate.h"

// some handles that belong to somebody else
struct HandleSpan {
    [[gnu::always_inline]] HandleSpan() : mItems(nullptr), mCount(0) {}
    [[gnu::always_inline]] HandleSpan(const u32* items, s64 count) : mItems(items), mCount(count) {}
    template <int N>
    [[gnu::always_inline]] explicit HandleSpan(const SmallArray<u32, N>& array)
        : mItems(array.mItems), mCount(array.mState.mCount) {}

    [[gnu::always_inline]] const u32* begin() const { return mItems; }
    [[gnu::always_inline]] const u32* end() const { return mItems + mCount; }

    const u32* mItems;
    s64 mCount;
};

// what a CHealthComponent or the parts make of a damage
using OnHealthResult = Delegate<void(StateContext* ctx, const DamageSource& source, const HealthResult& result)>;
// what a CDamageComponent makes of it
using OnDamageOutcome = Delegate<void(StateContext* ctx, const DamageInfo& info, const DamageSource& source,
                                      const DamageOutcome& outcome)>;

// damages the entity `source.mEntity` with `info` and those within the radius of `areaInfo` with that, but none of
// `ignored`
void SpreadDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info, const DamageInfo& areaInfo,
                  const OnHealthResult& onHealthResult, const HandleSpan& ignored,
                  const OnDamageOutcome& onOutcome) __asm__("Fn_7100265040");  // 0x7100265040

// damages the entities around `component` that are not in `ignored`; others: DamageSource::mOthers
void DamageArea(StateContext* ctx, u32 component, const DamageInfo& info, const HandleSpan& ignored,
                const OnHealthResult& onHealthResult, const OnDamageOutcome& onOutcome,
                const HandleSpan& others) __asm__("Fn_7100265D10");  // 0x7100265D10
