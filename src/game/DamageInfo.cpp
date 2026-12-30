// What the damage component is told about damage: see include/game/DamageInfo.h.
// here the original has Free inline, and the lists were never on the heap
#include "util/InlineFreeCold.h"

#include "game/DamageInfo.h"
#include "ui/Component.h"

void AddHandle(SmallArray<u32, 25>* array, const u32* handle) __asm__("Fn_7100264778");  // 0x7100264778

// 0x710026665C
DamageSource::DamageSource(EntityHandle component, EntityHandle entity, const u32* other, u32 ignoresStep)
    : mComponent(component.mValue), mEntity(entity.mValue) {
    mIsApplied = 1;
    mIgnoresStep = ignoresStep;
    if (*other != kNullHandle)
        AddHandle(&mOthers, other);  // cold
}

// 0x710042BFA4
[[gnu::cold]] DamageInfo::DamageInfo()
    : mAmounts{},
      mKind(-1, 0, kNoRef, kNoRef, DamageLists(), -1, -1),
      mDirectionMode(0),
      mDirection{},
      mDirectionFactor(1.0f),
      mTotalAmount(0.0f),
      mRadius(0.0f),
      mAreaRadius(0.0f),
      mPushSpeed(1.0f),
      mUpward(0.0f),
      mUnk3F0(0.0f),
      mObstacleMode(1),
      mSourceComponent(-1),
      mPart(-1),
      mIsUnchanged(true),
      mDealsZero(false),
      mCancelsMotion(false),
      mIsSideways(false),
      mUnk464() {
    mAmounts = {};
}

// 0x710085FF40
DamageInfo::DamageInfo(f32 amount, s32 dealer, s32 flags, const EnumRef& type, const EnumRef& unk128,
                       const DamageLists& lists)
    : mAmounts{},
      mKind(dealer, flags, type, unk128, lists),
      mDirectionMode(0),
      mDirection{},
      mDirectionFactor(1.0f),
      mTotalAmount(amount),
      mRadius(0.0f),
      mAreaRadius(0.0f),
      mPushSpeed(1.0f),
      mUpward(0.0f),
      mUnk3F0(0.0f),
      mObstacleMode(1),
      mSourceComponent(-1),
      mPart(-1),
      mIsUnchanged(true),
      mDealsZero(false),
      mCancelsMotion(false),
      mIsSideways(false),
      mUnk464() {
    mAmounts = {{mTotalAmount}};
}

// 0x7100792178
[[gnu::cold]] DamageInfo::DamageInfo(s32 dealer, s32 flags, const DamageAmounts& amounts, const EnumRef& type,
                                     const EnumRef& unk128)
    : mAmounts(amounts),
      mKind(dealer, flags, amounts, type, unk128),
      mDirectionMode(0),
      mDirection{},
      mDirectionFactor(1.0f),
      mTotalAmount(0.0f),
      mRadius(0.0f),
      mAreaRadius(0.0f),
      mPushSpeed(1.0f),
      mUpward(0.0f),
      mUnk3F0(0.0f),
      mObstacleMode(1),
      mSourceComponent(-1),
      mPart(-1),
      mIsUnchanged(true),
      mDealsZero(false),
      mCancelsMotion(false),
      mIsSideways(false),
      mUnk464() {
    mTotalAmount = mAmounts.GetTotal();
}

// built from properties and moved on, with the destructor inline
struct TemporaryOverTime {
    [[gnu::always_inline]] TemporaryOverTime(const DamageInfoProps& props)
        : mValue(props.mOverTime, props.mType, kNullHandle, props.GetFlags(DamageKind::kStartsOverTime)) {}
    [[gnu::always_inline]] ~TemporaryOverTime() { mValue.Destroy(); }

    union {
        DamageOverTime mValue;
    };
};

// 0x710046CB0C
[[gnu::cold]] DamageInfo::DamageInfo(const DamageInfoProps& props, void* scene, CEntityComponent* component)
    : mAmounts{},
      mKind(props.mUnk328, props.GetFlags(props.mHasOverTime << 7), props.mType, props.mUnk014, props.mProperties,
            props.mUnk32C, props.mUnk334),
      mDirectionMode(props.mDirectionMode),
      mDirection{props.mDirection[0], props.mDirection[1], props.mDirection[2]},
      mDirectionFactor(props.mDirectionFactor),
      mTotalAmount(props.mTotalAmount),
      mRadius(props.mRadius),
      mAreaRadius(props.mAreaRadius),
      mPushSpeed(props.mPushSpeed),
      mUpward(props.mUpward),
      mUnk3F0(props.mUnk358),
      mObstacleMode(props.mObstacleMode),
      mSourceComponent(-1),
      mPart(-1),
      mIsUnchanged(true),
      mDealsZero(false),
      mCancelsMotion(props.mCancelsMotion),
      mIsSideways(props.mIsSideways),
      mUnk464() {
    if (props.mHasUnk354) {
        mUnk434.mValue = props.mUnk354;
        mUnk434.mHas = true;
    }
    if (props.mHasAmounts) {
        mAmounts = props.mAmounts;
        mTotalAmount = mAmounts.GetTotal();
    } else {
        mAmounts = {{mTotalAmount}};
    }
    mKind.mAmountMask = mAmounts.GetMask();
    if (props.mHasOverTime)
        mOverTime.Set(static_cast<DamageOverTime&&>(TemporaryOverTime(props).mValue));
    if (props.mObstacleFilter.mMaker)
        mObstacleFilter = props.mObstacleFilter.Make().mObject->Make(scene, component);
    if (props.mAreaFilter.mMaker)
        mAreaFilter = props.mAreaFilter.Make().mObject->Make(scene, component);
}

// 0x7100462ED0
template SmallArray<TSharedPtr<void>, 1>& SmallArray<TSharedPtr<void>, 1>::operator=(SmallArray&& other);

template void SmallArray<f32, 1>::MoveToHeapFor(size_t count);               // 0x7100F41D14
template void SmallArray<TSharedPtr<void>, 1>::MoveToHeapFor(size_t count);  // 0x710011B5A4

// 0x7100264E58
[[gnu::noinline]] DamageLists& DamageLists::MoveArrays(DamageLists& other) {
    if (this != &other) {
        mIds.Move(other.mIds);
        mValues.Move(other.mValues);
    }
    return *this;
}

// 0x710034A094 (M, equiv: EQUAL): order of two arguments
[[gnu::cold]] DamageInfo::DamageInfo(const DamageInfo& other) = default;

// 0x71002A76EC (M, equiv: EQUAL): block order
[[gnu::cold]] DamageInfo& DamageInfo::operator=(const DamageInfo& other) = default;

// 0x71005B3CFC (M, equiv: EQUAL): register choice
[[gnu::cold]] DamageOverTime::DamageOverTime(const DamageOverTime& other) = default;

// 0x71005B375C (M, equiv: EQUAL): block order
DamageInfo::OptionalOverTime& DamageInfo::OptionalOverTime::operator=(const OptionalOverTime& other) {
    if (this != &other) {
        if (other.mValid) {
            if (mValid) {
                mValue = other.mValue;
            } else {
                new (&mValue) DamageOverTime(other.mValue);  // cold
                mValid = true;                               // cold
            }
        } else {
            if (mValid)
                mValue.Destroy();  // cold
            mValid = false;
        }
    }
    return *this;
}

// 0x710046C77C
[[gnu::cold]] DamageInfo::DamageInfo(DamageInfo&& other) = default;

// 0x710048E534
[[gnu::cold]] DamageInfo& DamageInfo::operator=(DamageInfo&& other) = default;

// 0x710046D828
[[gnu::cold]] DamageOverTime& DamageOverTime::operator=(DamageOverTime&& other) = default;

// 0x7100301C94
DamageInfo::~DamageInfo() {}

// 0x71002673EC
DamageResult::~DamageResult() {
    if (mValid)
        mValue.mLists.~DamageLists();
}

// 0x71007713A0
DamagePlaces MakeDamagePlaces(const Entity* target, const Matrix34* place, const Entity* source) {
    DamagePlaces places;
    u32 targetId = target->mHandle;
    CopyBytes(&places.mPlaces[0].mPlace, target->mPlace, sizeof(Matrix34));
    CopyBytes(&places.mPlaces[1].mPlace, place, sizeof(Matrix34));
    u32 sourceId = source->mHandle;
    CopyBytes(&places.mPlaces[2].mPlace, source->mPlace, sizeof(Matrix34));
    places.mCount = 3;
    places.mPlaces[0].mEntity = targetId;
    places.mPlaces[0].mPlace.mValid = true;
    places.mPlaces[1].mEntity = targetId;
    places.mPlaces[1].mPlace.mValid = true;
    places.mPlaces[2].mEntity = sourceId;
    places.mPlaces[2].mPlace.mValid = true;
    return places;
}
