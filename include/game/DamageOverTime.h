#pragma once
// Damage that goes on for a while: it is part of a DamageInfo, and the damage component keeps the ones that still
// run in a list and applies them in its tick. Layout from the move constructor 0x710060B584, the destructor
// 0x710036B5B0, the timer 0x710085FA80 and the function that applies the damage (0x710085FC80). Names are guesses.
#include "game/DamageLists.h"
#include "game/MadeObject.h"
#include "game/MapDirectory.h"
#include "math/KeyedCurve.h"
#include "util/Bytes.h"
#include "util/DoubledCapacity.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"
#include "util/SmallArray.h"

struct DamageKind;
struct DamageOverTime;
struct EntityWorld;
struct Entity;

struct OptionalFloat {
    [[gnu::always_inline]] OptionalFloat() : mHas(false) {}

    f32 mValue;
    bool mHas;
};

// what has to hold for the time to go on
class DamageCondition {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
    virtual void Unk10();
    virtual bool Check(DamageOverTime* damage, EntityWorld* world, const Entity* target);  // +0x18
};

// one amount for each of five kinds of damage
struct DamageAmounts {
    // the names are those of the sounds that the player's reaction to a hit (0x7100F7BDF4) takes for mValues[1] to
    // mValues[4]; the first one is the only one left in its table (0x71018F9E88)
    enum Kind : s32 {
        kPhysical = 0,
        kFire = 1,
        kIce = 2,
        kLightning = 3,
        kLava = 4,
        kNumKinds,
    };

    void Add(const DamageAmounts& other) __asm__("Fn_7100F04C80");           // 0x7100F04C80
    bool Equals(const DamageAmounts& other) const __asm__("Fn_7100F04C10");  // 0x7100F04C10
    // bit n: mValues[n] is more than 0
    [[gnu::always_inline]] u16 GetMask() const {
        return (mValues[0] > 0.0f) | (mValues[1] > 0.0f) << 1 | (mValues[2] > 0.0f) << 2 | (mValues[3] > 0.0f) << 3 |
               (mValues[4] > 0.0f) << 4;
    }
    [[gnu::always_inline]] void Scale(f32 factor) {
        for (f32& value : mValues)
            value = factor * value;
    }
    [[gnu::always_inline]] f32 GetTotal() const {
        f32 total = 0.0f;
        for (f32 value : mValues)
            total += value;
        return total;
    }

    f32 mValues[kNumKinds];  // by Kind
};
const DamageAmounts& GetNoDamageAmounts() __asm__("Fn_7100349F30");  // 0x7100349F30

// How the damage changes over the time: a KeyedCurve that frees its keys, in the parts in which the original moves it
struct DamageCurve {
    explicit DamageCurve(const KeyedCurve& curve) __asm__("Fn_710013FF44");  // 0x710013FF44
    DamageCurve(const DamageCurve& other) __asm__("Fn_710013FF44");                // the same function
    [[gnu::always_inline]] DamageCurve(DamageCurve&& other) = default;
    [[gnu::always_inline]] DamageCurve& operator=(DamageCurve&& other) {
        if (this != &other) {
            mPoints.mCount = 0;
            Destroy();
            mBlock.Move(other.mBlock);
            mPoints.Move(other.mPoints);
        }
        __builtin_memcpy(_20, other._20, sizeof(_20));
        return *this;
    }
    const KeyedCurve* AsCurve() const { return (const KeyedCurve*)this; }
    ~DamageCurve() __asm__("Fn_710029F348");  // 0x710029F348
    // the destructor, inline
    [[gnu::always_inline]] void Destroy() {
        if (mBlock.mLast == mPoints.mItems)
            mBlock.mLast = &mBlock;
        else
            Free(mPoints.mItems);
    }

    // see LocalArray
    struct Block {
        [[gnu::always_inline]] Block(Block&& other) { Move(other); }
        [[gnu::always_inline]] void Move(Block& other) {
            mStart = other.mStart;
            mLast = nullptr;
            if (!other.mLast) {
                other.mLast = &other;
            } else if (other.mLast == &other) {  // warm 2
                mLast = this;                    // warm 1
            } else {
                void* last = other.mLast;  // warm 2
                other.mLast = &other;      // warm 2
                mLast = last;              // warm 2
            }
        }

        void* mStart;  // 0x00
        void* mLast;   // 0x08
    } mBlock;
    struct Points {
        [[gnu::always_inline]] Points(Points&& other) { Move(other); }
        [[gnu::always_inline]] void Move(Points& other) {
            mCount = other.mCount;
            mCapacity = other.mCapacity;
            mItems = other.mItems;
            other.mCount = 0;
            other.mCapacity = 0;
            other.mItems = nullptr;
        }

        s32 mCount;
        s32 mCapacity;
        void* mItems;
    } mPoints;  // 0x10
    u8 _20[0xB];
};
SIZE_ASSERT(DamageCurve, 0x30);

template <>
HeapItems<TSharedPtr<DamageCondition>>& HeapItems<TSharedPtr<DamageCondition>>::operator=(HeapItems&& other) __asm__(
    "Fn_7100BD2358");  // 0x7100BD2358
template <>
void HeapItems<TSharedPtr<DamageCondition>>::Reserve(size_t capacity) __asm__("Fn_7100F047F8");  // 0x7100F047F8
struct DamageConditions : HeapItems<TSharedPtr<DamageCondition>> {
    void AddCopy(const TSharedPtr<DamageCondition>& condition) __asm__("Fn_7100F0491C");  // 0x7100F0491C
};

struct DamageOverTimeProps {
    DamageAmounts mAmounts;  // 0x000, with mHasAmounts
    EnumRef mUnk014;
    DamageLists mProperties;  // 0x028
    KeyedCurve mCurve;  // 0x130
    EnumRef mSharedId;
    u8 _174[0x188 - 0x174];
    s32 mNumConditions;  // 0x188
    s32 mUnk18C;
    const MadeObject<DamageCondition>::Source* mConditions;  // 0x190
    f32 mAmount;                                             // 0x198, without mHasAmounts
    f32 mFirstInterval;                                      // 0x19C
    s32 mNumRepeats;                                         // 0x1A0, with mRepeats
    f32 mRepeatInterval;                                     // 0x1A4, the same
    bool mHasAmounts;                                        // 0x1A8
    bool mHasCurve;                                          // 0x1A9
    bool mRepeats;                                           // 0x1AA
    bool mWholeAmounts;                                      // 0x1AB
    bool mCheckEntity;                                       // 0x1AC
};
SIZE_ASSERT(DamageOverTimeProps, 0x1B0);

struct DamageOverTime {
    // type: DamageInfoProps::mType; flags: DamageKind::Flags
    DamageOverTime(const DamageOverTimeProps& props, const EnumRef& type, u32 component, s32 flags);    // 0x710046D428
    DamageOverTime(const DamageOverTime& other);                                                        // 0x71005B3CFC
    DamageOverTime(DamageOverTime&& other);                                                             // 0x710060B584
    DamageOverTime& operator=(const DamageOverTime& other) __asm__("Fn_71005B3964");                    // 0x71005B3964
    DamageOverTime& operator=(DamageOverTime&& other);                                                  // 0x710046D828
    // the name the generated sources call it by
    ~DamageOverTime() __asm__("_Z23DestroySoundOwner36B5B0P16SoundOwner36B5B0");  // 0x710036B5B0
    // the destructor, inline
    [[gnu::always_inline]] void Destroy() {
        mConditions.~DamageConditions();
        mCurve.Destroy();
        mProperties.~DamageLists();
    }

    // false: it is over
    bool Update(EntityWorld* world, const Entity* target, f32 dt)  // 0x710085FA80
        __asm__("_ZN14DamageOverTime6UpdateEP11EntityWorldPK8ParamSetf");
    // applies the damage once, false: the target takes no more
    bool Apply(EntityWorld* world, const Entity* target)  // 0x710085FC80
        __asm__("_ZN14DamageOverTime5ApplyEP11EntityWorldPK8ParamSet");

    // starts again like `other`
    [[gnu::always_inline]] void Restart(const DamageOverTime* other) {
        mIsStarted = false;
        if (other) {
            mAmounts = other->mAmounts;
            mAmount = other->mAmount;
            mProperties = other->mProperties;
            mFirstInterval = other->mFirstInterval;
        }
        if (mStartRepeats >= 1) {
            mNumRepeats = mStartRepeats;
            if (mTimeLeft > mFirstInterval)
                mTimeLeft = mFirstInterval;
        }
    }

    // what is known about each of its damages
    DamageKind GetKind(bool unk) const __asm__("Fn_7100879498");  // 0x7100879498

    DamageAmounts mAmounts;  // 0x000, for targets with a CHealthComponent
    u32 mComponent;          // 0x014, handle, who does the damage
    EnumRef mSharedId;       // 0x018, a guess: one with the same id starts again instead of running twice
    f32 mAmount;         // 0x02C, for the other ones
    DamageLists mProperties;  // 0x030
    s32 mFlags;          // 0x138, see DamageKind
    EnumRef mType;
    EnumRef mUnk150;
    f32 mPushSpeed;  // 0x164, this one and the next: as in the DamageInfo
    OptionalFloat mUnk168;
    bool mHasCurve;              // 0x170
    DamageCurve mCurve;          // 0x178, factor of the amounts at mElapsed
    f32 mElapsed;                // 0x1A8
    f32 mTimeLeft;               // 0x1AC, until it is applied again
    f32 mFirstInterval;          // 0x1B0
    DamageAmounts mAmountsLeft;  // 0x1B4, not applied yet because of mWholeAmounts
    f32 mAmountLeft;             // 0x1C8, the same
    bool mIsStarted;             // 0x1CC, applied once
    s32 mStartRepeats;           // 0x1D0, mNumRepeats at the start
    s32 mNumRepeats;             // 0x1D4, how many times it is applied after the first one
    f32 mRepeatInterval;         // 0x1D8
    bool mWholeAmounts;          // 0x1DC, small amounts add up first
    bool mCheckEntity;           // 0x1DD
    bool mCancelsMotion;         // 0x1DE, as in the DamageInfo
    DamageConditions mConditions;  // 0x1E0
    bool mIsActive;                // 0x1F0
};
SIZE_ASSERT(DamageOverTime, 0x1F8);
OFFSET_ASSERT(DamageOverTime, mFlags, 0x138);
OFFSET_ASSERT(DamageOverTime, mCurve, 0x178);
OFFSET_ASSERT(DamageOverTime, mElapsed, 0x1A8);
OFFSET_ASSERT(DamageOverTime, mNumRepeats, 0x1D4);
OFFSET_ASSERT(DamageOverTime, mConditions, 0x1E0);

struct DamageOverTimeList : HeapItems<DamageOverTime> {
    // room for `capacity` elements
    void Reserve(u64 capacity);  // 0x710073DF34
    // room for `count` more
    void ReserveMore(u64 count) __asm__("Fn_710073DE30");                 // 0x710073DE30
    void AddCopy(const DamageOverTime& damage) __asm__("Fn_710073DECC");  // 0x710073DECC
    [[gnu::always_inline]] void Add(DamageOverTime&& damage) {
        if (mCount >= mCapacity)
            Reserve(DoubledCapacity(mCapacity));
        new (&mItems[mCount++]) DamageOverTime(static_cast<DamageOverTime&&>(damage));
    }
    [[gnu::always_inline]] void Clear() {
        if (mCount != 0) {
            for (DamageOverTime *it = begin(), *last = end(); it != last; ++it)  // cold
                it->~DamageOverTime();                                           // cold
        }
        mCount = 0;
    }
    // returns the element after the last one that was removed
    DamageOverTime* Erase(DamageOverTime* first, DamageOverTime* last);  // 0x71008A0784

    [[gnu::always_inline]] DamageOverTime* begin() { return mItems; }
    [[gnu::always_inline]] DamageOverTime* end() { return mItems + mCount; }
};
