// The damage of a hit: see include/game/HitPair.h. The original must have the assignments in another source than
// HitHalf's, which does not know that they return the object.
// here the original has Free inline, and the lists were never on the heap
#include "math/Near.h"
#include "util/InlineFreeCold.h"

#include "game/HitSource.h"

// 0x710034A008
[[gnu::cold]] HitDamage::HitDamage(const DamageInfo& info) : mInfo(info), mHitsOnce(false), mDealsZero(true) {}

// 0x7100302F70
[[gnu::cold]] HitDamage::HitDamage(const HitDamage& other) = default;  // hot

// 0x71005335C8 (M, equiv: EQUAL): block order
[[gnu::cold]] HitDamage::HitDamage(HitDamage&& other) = default;

// 0x7100625854 (M, equiv: EQUAL): the original copies the last two marks as one
[[gnu::cold]] HitDamage& HitDamage::operator=(const HitDamage& other) = default;

// 0x710046C630 (M, equiv: EQUAL): block order
[[gnu::cold]] HitDamage& HitDamage::operator=(HitDamage&& other) = default;

// 0x7100F1B408 (M, equiv: EQUAL): block order
[[gnu::noinline]] HitEntities& HitEntities::operator=(HitEntities&& other) {
    if (this != &other) {
        mHandles.Move(other.mHandles);
        mTimes.Move(other.mTimes);
    }
    mTime = other.mTime;
    return *this;
}

// 0x710098B30C
HitDamage::OptionalInfo& HitDamage::OptionalInfo::operator=(const DamageInfo& value) {  // hot
    if (mValid) {
        mValue = value;  // cold
    } else {
        new (&mValue) DamageInfo(value);
        mValid = true;
    }
    return *this;
}

// 0x7100306824
[[gnu::noinline]] void DamageInfo::SetShapes(const Shapes& shapes) {
    mShapes = shapes;
}

// 0x7100305E8C
[[gnu::noinline]] void HitDamage::SetShapes(const DamageInfo::Shapes& shapes) {
    mInfo.mShapes = shapes;
    if (mAreaInfo.mValid)
        mAreaInfo.mValue.SetShapes(shapes);  // cold
}

// 0x7100305D98
void HitDamage::DealToShapes(StateContext* ctx, const u32& own, const u32& other, const u32& exclude,
                             const DamageInfo::Shapes& shapes, OnHealthResult onHealthResult,
                             OnDamageOutcome onOutcome) {  // hot
    SetShapes(shapes);
    SmallArray<u32, 25> others;
    OptionalPlace place;
    Deal(ctx, own, other, &others, exclude, &place, OptionalPlace(), onHealthResult, onOutcome);
}

// 0x710073F3DC
void HitDamage::DealToPart(StateContext* ctx, const u32& own, const u32& other, const u32& exclude,
                           const OptionalPlace* place, OptionalPlace unkPlace, OnHealthResult onHealthResult,
                           OnDamageOutcome onOutcome, s32 part) {  // hot
    mInfo.mPart = part;
    if (mAreaInfo.mValid)
        mAreaInfo.mValue.mPart = part;  // cold
    SmallArray<u32, 25> others;
    Deal(ctx, own, other, &others, exclude, place, unkPlace, onHealthResult, onOutcome);
}

// a copy, although the value is not needed any more
[[gnu::always_inline]] static inline void Copy(DamageInfo& to, const DamageInfo& info) {
    to = info;
}

// 0x7100306388 (M, equiv: no difference): register choice
[[gnu::cold]] HitDamage WithHitFlags(const HitDamage& damage, u64 flags, const s32& sourceComponent) {  // hot 1
    HitDamage result(damage);
    Copy(result.mInfo, AddFlags(damage.mInfo, HitHalf::GetDamageFlags(flags), sourceComponent));
    if (result.mAreaInfo.mValid) {
        const DamageInfo& info =
            AddFlags(damage.mAreaInfo.mValue, HitHalf::GetDamageFlags(flags), sourceComponent);              // cold
        result.mAreaInfo = info;                                                                             // cold
    }
    return result;
}

void MakeRoomForOne(SmallArray<HitEntities::Key, 32>* handles) __asm__("Fn_71001F43E4");    // 0x71001F43E4
void AddHandle(SmallArray<HitEntities::Key, 32>* handles,
               const u32* handle) __asm__("Fn_710026DFF8");  // 0x710026DFF8
void MakeRoomForOne(SmallArray<HitEntities::Value, 32>* times) __asm__("Fn_7100685994");  // 0x7100685994
void AddTime(SmallArray<HitEntities::Value, 32>* times, const u32* handle,
             const f32* time) __asm__("Fn_71006859EC");  // 0x71006859EC

[[gnu::always_inline]] inline void HitEntities::Clear() {
    mHandles.Clear();
    mTimes.Clear();
}

[[gnu::always_inline]] inline void HitEntities::Add(const u32& handle) {
    u32 added = handle;
    if (added == kNullHandle)
        return;
    const Key* end = mHandles.end();
    const Key* it = mHandles.begin();
    while (it != end && it->mHandle != added)
        ++it;
    if (it != end)
        return;
    MakeRoomForOne(&mHandles);
    AddHandle(&mHandles, &added);
    if (IsSmall(mTime, kAsGoodAsZero))
        return;
    MakeRoomForOne(&mTimes);
    AddTime(&mTimes, &added, &mTime);
}

[[gnu::always_inline]] inline void HitDamage::SetPlace(OptionalPlace place) {
    mInfo.mPlace = place;
    if (mAreaInfo.mValid)
        mAreaInfo.mValue.mPlace = place;
}
[[gnu::always_inline]] inline void HitDamage::SetHitPlace(const OptionalPlace& place) {
    mInfo.mHitPlace = place;
    if (mAreaInfo.mValid)
        mAreaInfo.mValue.mHitPlace = place;
}

// 0x7100572CA0 (M, tools/synth/HitDamageDeal.py: REAL-EQUAL): block layout
[[gnu::noinline]] void HitDamage::Deal(StateContext* ctx, const u32& own, const u32& other,
                                       SmallArray<u32, 25>* others, const u32& exclude, const OptionalPlace* place,
                                       OptionalPlace unkPlace, const OnHealthResult& onHealthResult,
                                       const OnDamageOutcome& onOutcome) {
    HitEntities* hit = GetHitEntities();
    if (!mHitsOnce)
        hit->Clear();
    hit->Add(exclude);
    HandleSpan ignored(&hit->mHandles.begin()->mHandle, hit->mHandles.mState.mCount);
    SetPlace(unkPlace);
    SetHitPlace(*place);
    DealInfos(ctx, own, other, *others, ignored, onHealthResult, onOutcome, mInfo, GetAreaInfo());
}

// 0x7100264B80 (M, tools/synth/HitDamageDealInfos.py: REAL-EQUAL): block layout
[[gnu::noinline]] void HitDamage::DealInfos(StateContext* ctx, const u32& own, const u32& other,
                                            const SmallArray<u32, 25>& others, const HandleSpan& ignored,
                                            const OnHealthResult& onHealthResult, const OnDamageOutcome& onOutcome,
                                            DamageInfo& info, const DamageInfo& areaInfo) {  // hot
    bool isNothing = info.mKind.mAmountMask == 0 && IsSmall(info.mTotalAmount, kAsGoodAsZero) && !mDealsZero &&
                     !info.mOverTime.mValid && !(info.mKind.mFlags & DamageKind::kInstantKill);
    if (!isNothing) {
        if (mBeforeDeal)
            mBeforeDeal(ctx, other, &info);  // cold
        info.mDealsZero = mDealsZero;
        mOnHealthResult = onHealthResult;  // inline operator=
        mOnOutcome = onOutcome;            // inline operator=

        OnHealthResult tellHealthResult(this, &HitDamage::TellHealthResult);
        OnDamageOutcome tellOutcome(this, &HitDamage::TellOutcome);
        if (mHitsOnce) {
            tellHealthResult = OnHealthResult(this, &HitDamage::TellHealthResultOnce);  // cold
            tellOutcome = OnDamageOutcome(this, &HitDamage::TellOutcomeOnce);           // cold
        }
        if (other != kNullHandle) {
            DamageSource source(own, other, others);
            SpreadDamage(ctx, source, info, areaInfo, tellHealthResult, ignored, tellOutcome);
        } else if (info.mKind.mDealer != DamageKind::kNobody && info.mRadius > 0.0f) {         // cold
            DamageArea(ctx, own, info, ignored, tellHealthResult, tellOutcome, HandleSpan());  // cold
        }
    }
    mOnOutcome = OnDamageOutcome();
    mOnHealthResult = OnHealthResult();
}
