// build-flags: -fno-builtin-memcpy
// HitDamage::Deal without the damage itself: copies of the two DamageInfos lose their amounts, get the given places and
// are dealt. So the callbacks hear about the damage and what else it does happens, but nobody loses health (a guess).
// Names are guesses.
// m: only the order of the cold blocks differs; equiv covers 87 % with no difference.
#include "util/InlineFree.h"

#include "game/HitPair.h"

[[gnu::always_inline]] static inline void ClearAmounts(DamageInfo& info) {
    __builtin_memset(&info.mAmounts, 0, sizeof(info.mAmounts));
    info.mTotalAmount = 0.0f;
}

// as in HitDamage::Deal; hitPlace: for DamageInfo::mHitPlace, place: for DamageInfo::mPlace
void DealWithoutAmount(HitDamage* self, StateContext* ctx, const u32& own, const u32& other, const HandleSpan& ignored,
                       const OptionalPlace* hitPlace, const OptionalPlace* place, const OnHealthResult& onHealthResult,
                       const OnDamageOutcome& onOutcome) __asm__("fn_710040AA2C");

// 0x710040AA2C
void DealWithoutAmount(HitDamage* self, StateContext* ctx, const u32& own, const u32& other, const HandleSpan& ignored,
                       const OptionalPlace* hitPlace, const OptionalPlace* place, const OnHealthResult& onHealthResult,
                       const OnDamageOutcome& onOutcome) {
    DamageInfo info(self->mInfo);
    ClearAmounts(info);
    alignas(DamageInfo) u8 areaInfoData[sizeof(DamageInfo)];
    DamageInfo& areaInfo = *(DamageInfo*)areaInfoData;
    if (self->mAreaInfo.mValid) {
        new (&areaInfo) DamageInfo(self->mAreaInfo.mValue);  // cold
        ClearAmounts(areaInfo);                              // cold
    } else {
        new (&areaInfo) DamageInfo(info);
    }
    info.mPlace = *place;
    areaInfo.mPlace = *place;
    info.mHitPlace = *hitPlace;
    areaInfo.mHitPlace = *hitPlace;
    {
        SmallArray<u32, 25> others;
        self->DealInfos(ctx, own, other, others, ignored, onHealthResult, onOutcome, info, areaInfo);
    }
    areaInfo.~DamageInfo();
}
