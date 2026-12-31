// Damage that goes on for a while: see include/game/DamageOverTime.h.
#include "game/HealthComponent.h"
#include "math/Constants.h"
#include "math/KeyedCurve.h"
#include "math/Near.h"
#include "memory/Alloc.h"
#include "util/AllocItems.h"
#include "util/Heap.h"

// an entity that can stop the time of a DamageOverTime, see mCheckEntity
struct Gate {
    u8 _00[0xD0];
    u32 mBlocking;  // 0xD0
};
EntityBase* FindHealth2(const Entity& target, EntityWorld* world)
    __asm__("_Z16FindEntity6877DCRK8ParamSetP11EntityWorld");  // 0x71006877DC, the health component
EntityBase* FindDamage(const Entity& target, EntityWorld* world)
    __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");  // 0x710067D918, the damage component

// the handle of the entity
[[gnu::always_inline]] inline u32 GetId(const Entity* target) {
    return ((const Entity*)target)->mHandle;
}

EntityBase* FindCharacterPhysics(const Entity& target, EntityWorld* world)
    __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");  // 0x71001B7B20
Gate* FindGate(const Entity* target, EntityWorld* world) __asm__("Fn_71008600E0");
bool GateOpen(Gate* gate, EntityWorld* world) __asm__("_Z10Get1019C0CP10Obj1019C0CPhmmmmmmffffffff");
bool EntityBusy(EntityBase* e, EntityWorld* world) __asm__("Fn_71003B675C");

// a new owner for `condition`
struct ConditionOwner {
    const void* vtable;
    s32 mRefCount;
    DamageCondition* mCondition;
};
extern const void* const vt_ConditionOwner[] __asm__("g_71017BFA88");  // 0x71017BFA88
[[gnu::always_inline]] static inline TSharedPtr<DamageCondition> Share(DamageCondition* condition) {
    if (!condition)
        return TSharedPtr<DamageCondition>();
    ConditionOwner* owner = AllocFor<ConditionOwner>();
    owner->mRefCount = 1;
    owner->vtable = vt_ConditionOwner;
    owner->mCondition = condition;
    return TSharedPtr<DamageCondition>(condition, (RefCounted*)owner, TSharedPtr<DamageCondition>::AdoptTag());
}

// 0x710046D428
[[gnu::cold]] DamageOverTime::DamageOverTime(const DamageOverTimeProps& props, const EnumRef& type, u32 component,
                                             s32 flags)
    : mAmounts(props.mAmounts),
      mComponent(component),
      mSharedId(props.mSharedId),
      mAmount(props.mAmount),
      mProperties(props.mProperties),
      mFlags((flags & ~(DamageKind::kIsOverTime | DamageKind::kStartsOverTime)) | DamageKind::kIsOverTime),
      mType(type),
      mUnk150(props.mUnk014),
      mPushSpeed(1.0f),
      mHasCurve(props.mHasCurve),
      mCurve(props.mCurve),
      mElapsed(0.0f),
      mTimeLeft(0.0f),
      mFirstInterval(props.mFirstInterval),
      mAmountsLeft{},
      mAmountLeft(0.0f),
      mIsStarted(false),
      mStartRepeats(props.mRepeats ? props.mNumRepeats : 0),
      mNumRepeats(props.mRepeats ? props.mNumRepeats : 0),
      mRepeatInterval(props.mRepeats ? props.mRepeatInterval : 0.0f),
      mWholeAmounts(props.mWholeAmounts),
      mCheckEntity(props.mCheckEntity),
      mCancelsMotion(false),
      mIsActive(true) {
    if (props.mHasAmounts)
        mAmount = mAmounts.GetTotal();
    else
        mAmounts = {{mAmount}};
    mFlags = (mFlags & ~DamageKind::kNoAmount) | (mAmount == 0.0f ? DamageKind::kNoAmount : 0);
    if (props.mNumConditions != 0) {
        mConditions.Reserve(props.mNumConditions);
        for (const MadeObject<DamageCondition>::Source *it = props.mConditions, *end = it + props.mNumConditions;
             it != end; ++it) {
            MadeObject<DamageCondition> made = it->Make();
            TSharedPtr<DamageCondition> condition = Share(made.Release());
            if (condition.mPtr)
                mConditions.AddCopy(condition);
        }
    }
}

// 0x710060B584
[[gnu::cold, gnu::noinline]] DamageOverTime::DamageOverTime(DamageOverTime&& other) = default;

// 0x710036B5B0
[[gnu::noinline]] DamageOverTime::~DamageOverTime() {}

// 0x710060B49C
[[gnu::cold]] DamageInfo::OptionalOverTime& DamageInfo::OptionalOverTime::operator=(OptionalOverTime&& other) {
    if (this != &other) {
        if (other.mValid) {
            if (mValid) {
                mValue = static_cast<DamageOverTime&&>(other.mValue);
            } else {
                new (&mValue) DamageOverTime(static_cast<DamageOverTime&&>(other.mValue));
                mValid = true;
            }
        } else {
            if (mValid)
                mValue.Destroy();
            mValid = false;
        }
    }
    return *this;
}

// 0x710073DF34
void DamageOverTimeList::Reserve(u64 capacity) {
    if ((u64)mCapacity >= capacity)
        return;
    DamageOverTime* items;
    if (capacity * sizeof(DamageOverTime) == 0)  // warm 100
        items = nullptr;
    else
        items = (DamageOverTime*)HeapAllocArray(capacity * sizeof(DamageOverTime));
    DamageOverTime* to = items;
    for (DamageOverTime *it = begin(), *last = end(); it != last; ++it, ++to)  // cold
        new (to) DamageOverTime(static_cast<DamageOverTime&&>(*it));  // count 1
    for (DamageOverTime *it = begin(), *last = end(); it != last; ++it)  // warm 700
        it->~DamageOverTime();  // cold
    Free(mItems);  // warm 100
    mItems = items;  // warm 300
    mCapacity = capacity;  // warm 300
}

// 0x71008A0784
DamageOverTime* DamageOverTimeList::Erase(DamageOverTime* first, DamageOverTime* last) {
    if (first == last)
        return first;
#pragma nounroll
    for (DamageOverTime* it = first; it != last; ++it)
        it->~DamageOverTime();
    s64 index = ((u8*)first - (u8*)mItems) / (s64)sizeof(DamageOverTime);
    DamageOverTime* to = mItems + index;
#pragma nounroll
    for (DamageOverTime* it = last; it != end(); ++it) {              // cold
        new (to) DamageOverTime(static_cast<DamageOverTime&&>(*it));  // cold
        it->~DamageOverTime();                                        // cold
        ++index;                                                      // cold
        ++to;                                                         // cold
    }
    mCount = index;
    return first;
}

// 0x710085FA80
bool DamageOverTime::Update(EntityWorld* world, const Entity* target, f32 dt) {  // hot 100000
    mElapsed += dt;
    if (mCheckEntity) {
        EntityBase* e = FindCharacterPhysics(*target, world);  // cold
        if (e) {                                           // cold
            Gate* gate = FindGate(target, world);          // cold
            bool blocking = false;                         // cold
            bool isOpen = false;                           // cold
            if (gate) {                                    // cold
                blocking = gate->mBlocking != 0;           // cold
                isOpen = GateOpen(gate, world);            // cold
            }
            if (!isOpen) {                         // cold
                bool busy = EntityBusy(e, world);  // cold
                if (blocking || busy)              // cold
                    return false;                  // cold
            }
        }
    }
    for (TSharedPtr<DamageCondition>*c = mConditions.mItems, *e = c + mConditions.mCount; c != e; ++c) {
        if (!c->mPtr->Check(this, world, target))  // cold
            return false;                          // cold
    }
    {
        f32 timer = mTimeLeft;            // warm 300
        bool started = mIsStarted;        // warm 300
        s32 repeats = mNumRepeats;        // warm 300
        if (started && repeats >= 1) {    // warm 300
            if (timer > mRepeatInterval)  // cold
                timer = mRepeatInterval;  // cold
        }
        timer -= dt;                            // warm 300
        mTimeLeft = timer;                      // warm 300
        bool result = true;                     // warm 300
        if (timer <= 0.0f) {                    // warm 300
            bool fired;                         // warm 100
            if (!started) {                     // warm 100
                fired = Apply(world, target);   // warm 100
            } else if (repeats >= 1) {          // warm 100
                fired = Apply(world, target);   // cold
                mNumRepeats = mNumRepeats - 1;  // cold
            } else {                            // warm 100
                fired = false;                  // warm 100
            }
            if (fired)                                                                       // warm 100
                mTimeLeft = mTimeLeft + *(mIsStarted ? &mRepeatInterval : &mFirstInterval);  // warm 100
            else                                                                             // warm 100
                result = false;                                                              // warm 100
        }
        mIsStarted = true;  // warm 300
        return result;      // warm 300
    }
}

// 0x710085FC80
bool DamageOverTime::Apply(EntityWorld* world, const Entity* target) {
    DamageInfo info;
    if (FindHealth2(*target, world)) {
        DamageAmounts amounts = mAmounts;                                // cold
        if (mHasCurve)                                                   // cold
            amounts.Scale(EvaluateCurveAt(mCurve.AsCurve(), mElapsed, nullptr));  // cold
        if (mIsStarted && mWholeAmounts) {                               // cold
            mAmountsLeft.Add(amounts);                                   // cold
            return true;                                                 // cold
        }
        if (!mAmountsLeft.Equals(GetNoDamageAmounts())) {  // cold
            amounts.Add(mAmountsLeft);                     // cold
            mAmountsLeft = {};                             // cold
        }
        info = DamageInfo(DamageKind::kEnvironment, mFlags, amounts, mType, mUnk150);  // cold
    } else {
        f32 amount = mAmount;
        if (mHasCurve)
            amount *= EvaluateCurveAt(mCurve.AsCurve(), mElapsed, nullptr);  // cold
        if (mIsStarted && mWholeAmounts) {
            mAmountLeft = amount + mAmountLeft;  // cold
            return true;                         // cold
        }
        if (!IsSmall(mAmountLeft, kEpsilon)) {
            amount += mAmountLeft;  // cold
            mAmountLeft = 0.0f;     // cold
        }
        info = DamageInfo(amount, DamageKind::kEnvironment, mFlags, mType, mUnk150, mProperties);  // cold
    }
    info.mSourceComponent = mComponent;  // cold
    info.mPushSpeed = mPushSpeed;        // cold
    info.mUnk434 = mUnk168;     // cold
    info.mCancelsMotion = mCancelsMotion;  // cold

    if (EntityBase* entity = FindHealth2(*target, world)) {  // cold
        HealthResult result;                                      // cold
        ((CHealthComponent*)entity)
            ->TakeDamage(world, DamageSource({mComponent}, {GetId(target)}, &kNoHandle, 0), info, &result);  // cold
        return result.mOutcome < HealthResult::kEmptiesShield || result.mOutcome > HealthResult::kUnk6;      // cold
    }
    if (EntityBase* damage = FindDamage(*target, world)) {
        DamageResult result =
            ((CDamageComponent*)damage)
                ->ProcessDamage((StateContext*)world, DamageSource({mComponent}, {GetId(target)}, &kNoHandle, 0), info,
                                OptionalDamagePlaces());
    }
    return true;
}
