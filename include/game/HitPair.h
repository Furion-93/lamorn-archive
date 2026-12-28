#pragma once
// How two entities hit each other: one half for each of them, with the damage that it takes. Layout from the
// constructors 0x7100302DB0 / 0x710034A008 and the destructors 0x71002FD6F4 / 0x710026D6C8. Names are guesses.
#include "game/DamageInfo.h"
#include "game/SpreadDamage.h"

// a value without a destructor that may be missing
template <typename T>
struct OptionalValue {
    [[gnu::always_inline]] OptionalValue() : mValid(false) {}
    [[gnu::always_inline]] OptionalValue(const OptionalValue& other) : mValid(other.mValid) {
        if (other.mValid)
            new (&mValue) T(other.mValue);  // cold
    }
    [[gnu::always_inline]] OptionalValue& operator=(const OptionalValue& other) {
        if (this != &other) {
            if (other.mValid) {
                if (mValid) {               // cold
                    mValue = other.mValue;  // cold
                } else {
                    new (&mValue) T(other.mValue);  // cold
                    mValid = true;                  // cold
                }
            } else {
                mValid = false;
            }
        }
        return *this;
    }
    [[gnu::always_inline]] OptionalValue& operator=(const T& value) {
        if (mValid) {
            mValue = value;
        } else {
            new (&mValue) T(value);
            mValid = true;
        }
        return *this;
    }

    union {
        T mValue;
    };
    bool mValid;
};

// the entities that were hit already and are not damaged again. Like DamageLists: a list of ids and one with what
// belongs to them.
struct HitEntities {
    struct Key {
        u32 mHandle;
    };
    struct Value {
        u32 mHandle;
        f32 mTime;  // mTime at that time
    };

    [[gnu::always_inline]] HitEntities() : mTime(0.0f) {}
    [[gnu::always_inline]] HitEntities(const HitEntities& other) = default;
    [[gnu::always_inline]] HitEntities(HitEntities&& other) = default;
    HitEntities& operator=(HitEntities&& other);  // 0x7100F1B408
    [[gnu::always_inline]] HitEntities& operator=(const HitEntities& other) {
        if (this != &other) {
            mHandles.Assign(other.mHandles);
            mTimes.Assign(other.mTimes);
        }
        mTime = other.mTime;
        return *this;
    }

    [[gnu::always_inline]] void Clear();
    // nothing for no entity or one that is there
    [[gnu::always_inline]] void Add(const u32& handle);

    SmallArray<Key, 32> mHandles;
    SmallArray<Value, 32> mTimes;  // 0x0A8, only with mTime
    f32 mTime;                     // a guess: how long an entity stays here, 0: for good
};
SIZE_ASSERT(HitEntities, 0x1D8);
OFFSET_ASSERT(HitEntities, mTime, 0x1D0);
template <>
void SmallArray<HitEntities::Key, 32>::Insert(const HitEntities::Key* at, const HitEntities::Key* first,
                                            const HitEntities::Key* last) __asm__("Fn_7100BD625C");  // 0x7100BD625C
template <>
void SmallArray<HitEntities::Value, 32>::Insert(
    const HitEntities::Value* at, const HitEntities::Value* first,
    const HitEntities::Value* last) __asm__("_Z10InitACDFA4P9ObjACDFA4mmm");  // 0x7100ACDFA4

// the damage of a hit and what is done with it
struct HitDamage {
    struct OptionalInfo {
        [[gnu::always_inline]] OptionalInfo() : mValid(false) {}
        [[gnu::always_inline]] OptionalInfo(const OptionalInfo& other) : mValid(other.mValid) {
            if (other.mValid)
                new (&mValue) DamageInfo(other.mValue);  // cold
        }
        [[gnu::always_inline]] OptionalInfo(OptionalInfo&& other) : mValid(other.mValid) {
            if (other.mValid)
                new (&mValue) DamageInfo(static_cast<DamageInfo&&>(other.mValue));  // cold
        }
        OptionalInfo& operator=(const DamageInfo& value);  // 0x710098B30C
        [[gnu::always_inline]] OptionalInfo& operator=(const OptionalInfo& other) {
            if (this != &other)
                Set(other.mValid, other.mValue);
            return *this;
        }
        [[gnu::always_inline]] OptionalInfo& operator=(OptionalInfo&& other) {
            if (this != &other)
                Set(other.mValid, static_cast<DamageInfo&&>(other.mValue));
            return *this;
        }
        template <typename Info>
        [[gnu::always_inline]] void Set(bool valid, Info&& value) {
            if (valid) {
                if (mValid) {                             // cold
                    mValue = static_cast<Info&&>(value);  // cold
                } else {
                    new (&mValue) DamageInfo(static_cast<Info&&>(value));  // cold
                    mValid = true;                                         // cold
                }
            } else {
                if (mValid)
                    mValue.~DamageInfo();  // cold
                mValid = false;
            }
        }
        [[gnu::always_inline]] ~OptionalInfo() {  // hot 100000
            if (mValid)
                mValue.~DamageInfo();  // cold
        }

        union {
            DamageInfo mValue;
        };
        bool mValid;  // 0x4A8
    };

    HitDamage() __asm__("Fn_71008F1344");              // 0x71008F1344
    HitDamage(const DamageInfo& info);                 // 0x710034A008
    HitDamage(const HitDamage& other);                 // 0x7100302F70
    HitDamage(HitDamage&& other);                      // 0x71005335C8
    HitDamage& operator=(const HitDamage& other);      // 0x7100625854
    HitDamage& operator=(HitDamage&& other);           // 0x710046C630
    ~HitDamage() __asm__("_ZN2b512Object349F3CD2Ev");  // 0x7100349F3C

    void SetShapes(const DamageInfo::Shapes& shapes);  // 0x7100305E8C
    // deals the damage; own, other, others: the handles of DamageSource, exclude: an entity that is not damaged,
    // place: DamageInfo::mHitPlace, unkPlace: DamageInfo::mPlace. The callbacks are told what becomes of it.
    void Deal(StateContext* ctx, const u32& own, const u32& other, SmallArray<u32, 25>* others, const u32& exclude,
              const OptionalPlace* place, OptionalPlace unkPlace, const OnHealthResult& onHealthResult,
              const OnDamageOutcome& onOutcome) __asm__("Fn_7100572CA0");  // 0x7100572CA0
    // Deal with the shapes or the part that is hit
    void DealToShapes(StateContext* ctx, const u32& own, const u32& other, const u32& exclude,
                      const DamageInfo::Shapes& shapes, OnHealthResult onHealthResult,
                      OnDamageOutcome onOutcome);  // 0x7100305D98
    void DealToPart(StateContext* ctx, const u32& own, const u32& other, const u32& exclude, const OptionalPlace* place,
                    OptionalPlace unkPlace, OnHealthResult onHealthResult, OnDamageOutcome onOutcome,
                    s32 part);  // 0x710073F3DC
    // what Deal does in the end: `info` for `other`, `areaInfo` for the entities near it; none in `ignored` is damaged
    void DealInfos(StateContext* ctx, const u32& own, const u32& other, const SmallArray<u32, 25>& others,
                   const HandleSpan& ignored, const OnHealthResult& onHealthResult, const OnDamageOutcome& onOutcome,
                   DamageInfo& info, const DamageInfo& areaInfo) __asm__("Fn_7100264B80");  // 0x7100264B80

    // for SpreadDamage: they pass it on to mOnHealthResult and mOnOutcome
    void TellHealthResult(StateContext* ctx, const DamageSource& source,
                          const HealthResult& result) __asm__("Fn_7100963E88");  // 0x7100963E88
    void TellOutcome(StateContext* ctx, const DamageInfo& info, const DamageSource& source,
                     const DamageOutcome& outcome) __asm__("Fn_7100F1C9C0");  // 0x7100F1C9C0
    // the same for mHitsOnce: the entity gets into the HitEntities
    void TellHealthResultOnce(StateContext* ctx, const DamageSource& source,
                              const HealthResult& result) __asm__("Fn_7100963E2C");  // 0x7100963E2C
    void TellOutcomeOnce(StateContext* ctx, const DamageInfo& info, const DamageSource& source,
                         const DamageOutcome& outcome) __asm__("Fn_710068570C");  // 0x710068570C

    [[gnu::always_inline]] HitEntities* GetHitEntities() {
        return mGetHitEntities ? mGetHitEntities() : &mHitEntities;
    }
    [[gnu::always_inline]] void SetPlace(OptionalPlace place);
    [[gnu::always_inline]] void SetHitPlace(const OptionalPlace& place);
    [[gnu::always_inline]] const DamageInfo& GetAreaInfo() const { return mAreaInfo.mValid ? mAreaInfo.mValue : mInfo; }

    DamageInfo mInfo;                          // 0x000
    OptionalInfo mAreaInfo;                    // 0x4A8, for the entities near the one that is hit; missing: mInfo
    Delegate<HitEntities*()> mGetHitEntities;  // 0x958, for those that are kept elsewhere
    HitEntities mHitEntities;                  // 0x978
    OnHealthResult mOnHealthResult;            // 0xB50, only while the damage is dealt
    OnDamageOutcome mOnOutcome;                // 0xB70, the same
    Delegate<void(StateContext* ctx, u32 entity, DamageInfo* info)> mBeforeDeal;  // 0xB90
    bool mHitsOnce;                                                               // 0xBB0, nobody is damaged twice
    bool mDealsZero;  // even a damage without an amount is dealt
};
SIZE_ASSERT(HitDamage, 0xBB8);
OFFSET_ASSERT(HitDamage, mGetHitEntities, 0x958);
OFFSET_ASSERT(HitDamage, mOnHealthResult, 0xB50);

// one of the two entities
struct HitHalf {
    // the names are guesses from what they do; what else they say is not known
    enum : u64 {
        kDamagesHealth = 1ull << 6,
        kDealsDamage = 1ull << 3,    // of the second half: mFirst.mDamage is dealt to its entity
        kBlocksDamage = 1ull << 16,  // of the first half: the result is HealthResult::kBlocked, DamageEffect::mUnk08 1
        kInstantKill = 1ull << 17,   // DamageKind::kInstantKill and kKill
        kKill = 1ull << 18,
        kHitsAgain = 1ull << 22,  // the next hit need not wait for DamageHandler::Props::mIgnoreTime
        kDamagesShield = 1ull << 30,
        kEmptiesShield = 1ull << 32,
    };
    struct Position {  // a guess
        f32 mUnk00[3];
    };

    // of DamageKind
    [[gnu::always_inline]] static s32 GetDamageFlags(u64 flags) {
        return flags / kInstantKill & (DamageKind::kInstantKill | DamageKind::kKill);
    }

    HitHalf(EntityHandle entity, const HitDamage& damage, u64 flags, const EnumRef& otherDamageType,
            EntityHandle otherComponent, EntityHandle unkDEC, const OptionalPlace& place,
            const OptionalValue<Position>& position);  // 0x7100302DB0
    HitHalf(const HitHalf& other);                     // 0x71001A6800
    HitHalf(HitHalf&& other);                          // 0x710044FC30
    HitHalf& operator=(const HitHalf& other);          // 0x71000F53B8
    HitHalf& operator=(HitHalf&& other);               // 0x71003066DC
    ~HitHalf();                                        // 0x710026D6C8

    static const HitHalf kNone __asm__("g_71018B0660");  // 0x71018B0660

    HitDamage mDamage;                          // 0x000
    DamageLists mDamageType;                    // only DamageKind::mType
    DamageLists mDamageProperties;              // DamageKind::mProperties
    OptionalValue<HealthResult> mHealthResult;  // 0xDC8, only when something has become of the damage
    u64 mFlags;                                 // 0xDE0
    u32 mEntity;                                // handle
    u32 mUnkDEC;                                // a handle, -1: none
    OptionalPlace mPlace;                       // 0xDF0
    OptionalValue<Position> mPosition;          // 0xE24
    u32 mUnkE34;
    EnumRef mOtherDamageType;  // DamageKind::mType of the other entity's damage
    u32 mOtherComponent;  // handle, of the other entity
    bool mIsHandled;      // 0xE50, 0x71006249C8 has dealt with it and skips it from now on
};
SIZE_ASSERT(HitHalf, 0xE58);
OFFSET_ASSERT(HitHalf, mFlags, 0xDE0);
OFFSET_ASSERT(HitHalf, mUnkE34, 0xE34);

// where another entity is, seen from one. The names come from the conditions that are derived from it (0x7100303130):
// OHTO, OHUN, OHFR, OHBA, OHLT and OHRT for HitSource::mSide, IHTO ... for HitSource::mOtherSide.
enum class HitSide : s32 {
    kNone = 0,
    kTop = 1,
    kUnder = 2,
    kFront = 3,
    kBack = 4,
    kLeft = 5,
    kRight = 6,
    kFrontLeft = 7,
    kFrontRight = 8,
    kBackLeft = 9,
    kBackRight = 10,
};

// a hash of 16 bytes or a GUID
struct HitRulesId {
    u32 mUnk00[4];
};

struct HitPair {
    struct Tail {
        [[gnu::always_inline]] Tail()
            : mSide(HitSide::kNone), mEntity(-1), mOtherEntity(-1), mRulesId{}, mRule(-1), mHitNumber(-1), mState(-1) {}
        [[gnu::always_inline]] Tail(HitSide side, u32 entity, u32 otherEntity, const HitRulesId& rulesId, s32 rule)
            : mSide(side),
              mEntity(entity),
              mOtherEntity(otherEntity),
              mRulesId(rulesId),
              mRule(rule),
              mHitNumber(-1),
              mState(-1) {}

        HitSide mSide;        // HitSource::mOtherSideAround
        u32 mEntity;          // handle, of HitSource::mEntity
        u32 mOtherEntity;     // handle
        HitRulesId mRulesId;  // 0x0C, of the rules that made this pair
        s32 mRule;            // 0x1C, index of the rule that applied, -1: none
        s32 mHitNumber;       // for DamageHandler::FireHitConnections
        s32 mState;           // for the listeners of the DamageHandler, 0xFFFFFFFF..4
    };

    // nobody is hit
    [[gnu::always_inline]] HitPair() : mFirst(HitHalf::kNone), mSecond(HitHalf::kNone) {}
    [[gnu::always_inline]] HitPair(const HitHalf& first, const HitHalf& second, const Tail& tail)
        : mFirst(first), mSecond(second), mTail(tail) {}
    HitPair(const HitPair& other) = default;
    HitPair(HitPair&& other) = default;
    HitPair& operator=(HitPair&& other);  // 0x7100305578
    [[gnu::always_inline]] HitPair& operator=(const HitPair& other) = default;
    // the name the generated sources call it by
    ~HitPair() __asm__("_ZN2b512Object2FD6F4D1Ev");  // 0x71002FD6F4

    HitHalf mFirst;
    HitHalf mSecond;  // 0x0E58
    Tail mTail;       // 0x1CB0
};
SIZE_ASSERT(HitPair, 0x1CD8);
