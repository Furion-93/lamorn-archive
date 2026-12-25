// What the damage component is told about damage: see include/game/DamageInfo.h.
// here the original has Free inline, and the lists were never on the heap
#include "util/InlineFreeCold.h"

#include "game/DamageInfo.h"
#include "ui/Component.h"

void AddHandle(SmallArray<u32, 25>* array, const u32* handle) __asm__("Fn_7100264778");  // 0x7100264778

// 0x710026665C
DamageSource::DamageSource(EntityHandle component, EntityHandle entity, const u32* other, u32 unk94)
    : mComponent(component.mValue), mEntity(entity.mValue) {
    mUnk90 = 1;
    mUnk94 = unk94;
    if (*other != 0xFFFFFFFF)
        AddHandle(&mOthers, other);  // cold
}

// 0x710042BFA4
[[gnu::cold]] DamageInfo::DamageInfo()
    : mAmounts{},
      mKind(-1, 0, kNoRef, kNoRef, DamageLists(), -1, -1),
      mUnk3C8(0),
      mUnk3CC{},
      mUnk3D8(1.0f),
      mTotalAmount(0.0f),
      mRadius(0.0f),
      mUnk3E4(0.0f),
      mUnk3E8(1.0f),
      mUnk3EC(0.0f),
      mUnk3F0(0.0f),
      mUnk3F4(1),
      mUnk3F8(-1),
      mPart(-1),
      mUnk460(true),
      mUnk461(false),
      mUnk462(false),
      mUnk463(false),
      mUnk464() {
    mAmounts = {};
}

// 0x710085FF40
DamageInfo::DamageInfo(f32 amount, s32 unk04, s32 flags, const EnumRef& unk0C, const EnumRef& unk128,
                       const DamageLists& lists)
    : mAmounts{},
      mKind(unk04, flags, unk0C, unk128, lists),
      mUnk3C8(0),
      mUnk3CC{},
      mUnk3D8(1.0f),
      mTotalAmount(amount),
      mRadius(0.0f),
      mUnk3E4(0.0f),
      mUnk3E8(1.0f),
      mUnk3EC(0.0f),
      mUnk3F0(0.0f),
      mUnk3F4(1),
      mUnk3F8(-1),
      mPart(-1),
      mUnk460(true),
      mUnk461(false),
      mUnk462(false),
      mUnk463(false),
      mUnk464() {
    mAmounts = {{mTotalAmount}};
}

// 0x7100792178
[[gnu::cold]] DamageInfo::DamageInfo(s32 unk04, s32 flags, const DamageAmounts& amounts, const EnumRef& unk0C,
                                     const EnumRef& unk128)
    : mAmounts(amounts),
      mKind(unk04, flags, amounts, unk0C, unk128),
      mUnk3C8(0),
      mUnk3CC{},
      mUnk3D8(1.0f),
      mTotalAmount(0.0f),
      mRadius(0.0f),
      mUnk3E4(0.0f),
      mUnk3E8(1.0f),
      mUnk3EC(0.0f),
      mUnk3F0(0.0f),
      mUnk3F4(1),
      mUnk3F8(-1),
      mPart(-1),
      mUnk460(true),
      mUnk461(false),
      mUnk462(false),
      mUnk463(false),
      mUnk464() {
    mTotalAmount = mAmounts.GetTotal();
}

// built from properties and moved on, with the destructor inline
struct TemporaryOverTime {
    [[gnu::always_inline]] TemporaryOverTime(const DamageInfoProps& props)
        : mValue(props.mOverTime, props.mUnk000, 0xFFFFFFFF, props.GetFlags(DamageKind::kStartsOverTime)) {}
    [[gnu::always_inline]] ~TemporaryOverTime() { mValue.Destroy(); }

    union {
        DamageOverTime mValue;
    };
};

// 0x710046CB0C
[[gnu::cold]] DamageInfo::DamageInfo(const DamageInfoProps& props, void* scene, CEntityComponent* component)
    : mAmounts{},
      mKind(props.mUnk328, props.GetFlags(props.mHasOverTime << 7), props.mUnk000, props.mUnk014, props.mLists,
            props.mUnk32C, props.mUnk334),
      mUnk3C8(props.mUnk348),
      mUnk3CC{props.mUnk168[0], props.mUnk168[1], props.mUnk168[2]},
      mUnk3D8(props.mUnk34C),
      mTotalAmount(props.mTotalAmount),
      mRadius(props.mRadius),
      mUnk3E4(props.mUnk340),
      mUnk3E8(props.mUnk344),
      mUnk3EC(props.mUnk350),
      mUnk3F0(props.mUnk358),
      mUnk3F4(props.mUnk33C),
      mUnk3F8(-1),
      mPart(-1),
      mUnk460(true),
      mUnk461(false),
      mUnk462(props.mUnk361),
      mUnk463(props.mUnk362),
      mUnk464() {
    if (props.mHasUnk354) {
        mUnk434.mValue = props.mUnk354;
        mUnk434.mValid = true;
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
    if (props.mUnk148.mMaker)
        mUnk440 = props.mUnk148.Make().mObject->Make(scene, component);
    if (props.mUnk158.mMaker)
        mUnk450 = props.mUnk158.Make().mObject->Make(scene, component);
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
DamagePlaces MakeDamagePlaces(const EntityInfo* target, const Matrix34* place, const EntityInfo* source) {
    DamagePlaces places;
    u32 targetId = target->id;
    CopyBytes(&places.mPlaces[0].mPlace, target->ref, sizeof(Matrix34));
    CopyBytes(&places.mPlaces[1].mPlace, place, sizeof(Matrix34));
    u32 sourceId = source->id;
    CopyBytes(&places.mPlaces[2].mPlace, source->ref, sizeof(Matrix34));
    places.mCount = 3;
    places.mPlaces[0].mEntity = targetId;
    places.mPlaces[0].mPlace.mValid = true;
    places.mPlaces[1].mEntity = targetId;
    places.mPlaces[1].mPlace.mValid = true;
    places.mPlaces[2].mEntity = sourceId;
    places.mPlaces[2].mPlace.mValid = true;
    return places;
}
