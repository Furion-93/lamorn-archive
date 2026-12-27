#pragma once
// What the damage component (game/DamageComponent.h) is told about damage: who does it, what it is and where the
// entities are. Layout from the constructors 0x710085FF40 / 0x710042BFA4, the destructor 0x7100301C94 and the
// functions that make an entity kill itself. Names are guesses.
#include "game/DamageOverTime.h"
#include "game/EntityWorld.h"
#include "game/MadeObject.h"
#include "game/MapDirectory.h"
#include "math/Transform.h"
#include "util/PlacementNew.h"
#include "util/OwnedLocalArray.h"
#include "util/SharedPtr.h"
#include "util/SmallArray.h"

struct EntityInfo;
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

struct OptionalPlace : OptionalMatrix34 {
    [[gnu::always_inline]] OptionalPlace() { mValid = false; }
    [[gnu::always_inline]] explicit OptionalPlace(const Matrix34& place) {
        CopyBytes(&mMatrix, &place, sizeof(Matrix34));
        mValid = true;
    }
    [[gnu::always_inline]] OptionalPlace(const OptionalPlace& other) {
        mValid = other.mValid;
        if (other.mValid)
            CopyBytes(&mMatrix, &other.mMatrix, sizeof(Matrix34));
    }
    [[gnu::always_inline]] OptionalPlace(OptionalPlace&& other) {
        mValid = other.mValid;
        if (other.mValid)
            CopyBytes(&mMatrix, &other.mMatrix, sizeof(Matrix34));
    }
    [[gnu::always_inline]] OptionalPlace& operator=(OptionalPlace&& other) {
        return *this = static_cast<const OptionalPlace&>(other);
    }
    [[gnu::always_inline]] OptionalPlace& operator=(const OptionalPlace& other) {
        if (this != &other) {
            if (other.mValid) {
                bool wasValid = mValid;
                CopyBytes(&mMatrix, &other.mMatrix, sizeof(Matrix34));
                if (!wasValid)
                    mValid = true;
            } else {
                mValid = false;
            }
        }
        return *this;
    }
};

// who does the damage
struct EntityHandle {
    u32 mValue;
};

struct DamageSource {
    // other: one more entity (see mOthers), kNoEntity: none
    DamageSource(EntityHandle component, EntityHandle entity, const u32* other, u32 ignoresStep);  // 0x710026665C
    // no other one, inline
    [[gnu::always_inline]] DamageSource(u32 component, u32 entity)
        : mComponent(component), mEntity(entity), mIsApplied(1), mIgnoresStep(0) {}
    [[gnu::always_inline]] DamageSource(u32 component, u32 entity, const SmallArray<u32, 25>& others)
        : mComponent(component), mEntity(entity), mOthers(others), mIsApplied(1), mIgnoresStep(0) {}

    u32 mComponent;               // 0x00, handle
    u32 mEntity;                  // 0x04, handle
    SmallArray<u32, 25> mOthers;  // 0x08, handles
    s32 mIsApplied;               // 0x90, 1: the damage is dealt and told, 0: only what would become of it is wanted
    u32 mIgnoresStep;             // 0x94, 0: PartHealth::FindHitParts takes the way of the last step as well
};
SIZE_ASSERT(DamageSource, 0x98);
OFFSET_ASSERT(DamageSource, mIsApplied, 0x90);
template <>
void SmallArray<u32, 25>::Insert(const u32* at, const u32* first,
                                 const u32* last) __asm__("Fn_7100265674");  // 0x7100265674

// what kind of damage it is
extern const EnumRef kNoRef __asm__("g_71013CB294");     // 0x71013CB294, the empty reference
extern const f32 kAsGoodAsZero __asm__("g_71013BEEAC");  // 0x71013BEEAC, 0.00001

struct DamageKind {
    // Who does the damage. 0x7100304CD4 sets one condition for each (ODMN, ODEL, ODSA, ODPL, ODBD, ODEN, ODDF) and ODAI
    // for the first two. What they do fits three of the names: only the player's hits on others make 0x710026EB80 give
    // feedback, everything that kills itself uses kEnvironment, and after kDeathFall the player takes no more damage
    // (CDamageComponent::mTookDeathFall). The others are guesses from the letters.
    enum Dealer : s32 {
        kNobody = -1,  // the damage does nothing
        kMinion = 0,
        kElite = 1,
        kSA = 2,  // not known
        kPlayer = 3,
        kBuddy = 4,
        kEnvironment = 5,
        kDeathFall = 6,
    };

    // from the constructor of DamageInfo with properties (0x710046CB0C) and the script functions
    enum Flags : s32 {
        kInstantKill = 1 << 0,
        kKill = 1 << 1,
        kHasRadius = 1 << 2,       // DamageInfo::mRadius is more than 0
        kUnk8 = 1 << 3,            // no hit: the entity does it to itself or falls too deep; ODIF
        kIsOverTime = 1 << 6,      // comes from a DamageOverTime
        kStartsOverTime = 1 << 7,  // DamageInfo::mOverTime is there
        kNoAmount = 1 << 8,

        kInstantKillSelf = kInstantKill | kUnk8,  // ProcessDamage_InstantKillSelf
        kKillSelf = kKill | kUnk8,                // ProcessDamage_KillSelf
    };

    [[gnu::always_inline]] DamageKind(s32 dealer, s32 flags, const EnumRef& type, const EnumRef& unk128,
                                      const DamageLists& lists, s32 unk13C = 2, s32 unk140 = 0)
        : mAmountMask(0),
          mDealer(dealer),
          mFlags(flags),
          mType(type),
          mProperties(lists),
          mUnk128(unk128),
          mUnk13C(unk13C),
          mUnk140(unk140) {}

    // without lists
    [[gnu::always_inline]] DamageKind(s32 dealer, s32 flags, const DamageAmounts& amounts, const EnumRef& type,
                                      const EnumRef& unk128)
        : mAmountMask(amounts.GetMask()),
          mDealer(dealer),
          mFlags(flags),
          mType(type),
          mProperties(),
          mUnk128(unk128),
          mUnk13C(2),
          mUnk140(0) {}

    [[gnu::always_inline]] DamageKind(const DamageKind& other) = default;
    [[gnu::always_inline]] DamageKind& operator=(const DamageKind& other) = default;
    [[gnu::always_inline]] DamageKind(DamageKind&& other) = default;
    [[gnu::always_inline]] DamageKind& operator=(DamageKind&& other) = default;

    // what a filter can ask mFlags for
    enum FlagFilter : s32 {
        kIsInstantKill = 0,
        kIsAnyKill = 1,
        kIsOfArea = 2,
        kIsStartOverTime = 3,
        kIsFromOverTime = 4,
        kHasNoAmount = 5,
        kHasAmount = 6,
    };
    bool Has(s32 filter) const;  // 0x710043A33C, a FlagFilter
    [[gnu::always_inline]] bool HasInline(s32 filter) const {
        switch (filter) {
        case kIsInstantKill:
            return mFlags & kInstantKill;
        case kIsAnyKill:
            return mFlags & (kInstantKill | kKill);
        case kIsOfArea:
            return mFlags & kHasRadius;
        case kIsStartOverTime:
            return mFlags & kStartsOverTime;
        case kIsFromOverTime:
            return mFlags & kIsOverTime;
        case kHasNoAmount:
            return mFlags & kNoAmount;
        case kHasAmount:
            return !(mFlags & kNoAmount);
        default:
            return false;
        }
    }
    DamageLists GetFlagIds() const;  // 0x71002481C0, mFlags as a set of ids
    // mDealer as an id
    [[gnu::always_inline]] EnumRef GetDealerId() const {
        switch (mDealer) {
        case kMinion:
            return {0xF459976D, {}};
        case kElite:
            return {0x755AC836, {}};
        case kSA:
            return {0x6AEE9FB1, {}};
        case kPlayer:
            return {0xD096B119, {}};
        case kBuddy:
            return {0x601C56DE, {}};
        case kEnvironment:
            return {0x58474E3E, {}};
        case kDeathFall:
            return {0xC136EA79, {}};
        default:
            return kNoRef;
        }
    }

    u16 mAmountMask;          // 0x00, bit n: DamageAmounts::mValues[n] is more than 0
    s32 mDealer;              // 0x04, a Dealer
    s32 mFlags;               // 0x08
    EnumRef mType;            // 0x00C, a guess
    DamageLists mProperties;  // 0x020, the name is from the script function OtherDamageHasProperty
    EnumRef mUnk128;
    s32 mUnk13C;
    s32 mUnk140;
};
SIZE_ASSERT(DamageKind, 0x148);
OFFSET_ASSERT(DamageKind, mProperties, 0x20);

// shared pointer with a move assignment, which TSharedPtr leaves out
struct MovablePtr : TSharedPtr<void> {
    MovablePtr() = default;
    MovablePtr(const MovablePtr& other) = default;
    MovablePtr(MovablePtr&& other) = default;
    [[gnu::always_inline]] MovablePtr& operator=(const MovablePtr& other) {
        TSharedPtr<void>::operator=(other);
        return *this;
    }
    [[gnu::always_inline]] MovablePtr& operator=(MovablePtr&& other) {
        MoveFromRare(static_cast<TSharedPtr<void>&&>(other));
        return *this;
    }
};

class CEntityComponent;

// the same in the properties, e.g. the value of a message
struct DamageInfoProps {
    // what makes the objects of DamageInfo
    struct ObjectMaker {
        virtual void Unk00();
        virtual void Delete();  // +0x08
        virtual void Unk10();
        virtual MovablePtr Make(void* scene, CEntityComponent* component);  // +0x18
    };

    // the flags that don't come from the other constructor arguments
    [[gnu::always_inline]] s32 GetFlags(s32 startsOverTime) const {
        bool noAmount;
        if (mHasAmounts)
            noAmount = mAmounts.mValues[4] == 0.0f && mAmounts.mValues[2] == 0.0f && mAmounts.mValues[3] == 0.0f &&
                       mAmounts.mValues[1] == 0.0f && mAmounts.mValues[0] == 0.0f;
        else
            noAmount = mTotalAmount == 0.0f;
        return mIsInstantKill | mIsKill << 1 | (mRadius > 0.0f) << 2 | mFlag10 << 4 | mFlag20 << 5 | startsOverTime |
               noAmount << 8;
    }

    EnumRef mType;
    EnumRef mUnk014;
    DamageAmounts mAmounts;  // 0x028, with mHasAmounts
    u8 _03C[4];
    DamageLists mProperties;                          // 0x040
    MadeObject<ObjectMaker>::Source mObstacleFilter;  // DamageInfo::mObstacleFilter
    MadeObject<ObjectMaker>::Source mAreaFilter;      // DamageInfo::mAreaFilter
    f32 mDirection[3];
    u8 _174[4];
    DamageOverTimeProps mOverTime;  // 0x178, with mHasOverTime
    s32 mUnk328;
    s32 mUnk32C;
    f32 mTotalAmount;  // 0x330, without mHasAmounts
    s32 mUnk334;
    f32 mRadius;  // 0x338
    s32 mObstacleMode;
    f32 mAreaRadius;
    f32 mPushSpeed;  // 0x344
    s32 mDirectionMode;
    f32 mDirectionFactor;
    f32 mUpward;
    f32 mUnk354;  // with mHasUnk354
    f32 mUnk358;
    u8 _35C[4];
    bool mHasAmounts;  // 0x360
    bool mCancelsMotion;
    bool mIsSideways;
    bool mHasUnk354;      // 0x363
    bool mIsInstantKill;  // 0x364
    bool mIsKill;         // 0x365
    bool mHasOverTime;    // 0x366
    bool mFlag10;         // 0x367
    bool mFlag20;         // 0x368
};
OFFSET_ASSERT(DamageInfoProps, mOverTime, 0x178);
OFFSET_ASSERT(DamageInfoProps, mFlag20, 0x368);

struct DamageInfo {
    struct OptionalOverTime {
        [[gnu::always_inline]] OptionalOverTime() : mValid(false) {}
        [[gnu::always_inline]] OptionalOverTime(const OptionalOverTime& other) : mValid(other.mValid) {
            if (other.mValid)
                new (&mValue) DamageOverTime(other.mValue);
        }
        [[gnu::always_inline]] OptionalOverTime(OptionalOverTime&& other) : mValid(other.mValid) {
            if (other.mValid)
                new (&mValue) DamageOverTime(static_cast<DamageOverTime&&>(other.mValue));
        }
        [[gnu::always_inline]] void Set(DamageOverTime&& value) {
            if (mValid) {
                mValue = static_cast<DamageOverTime&&>(value);  // cold
            } else {
                new (&mValue) DamageOverTime(static_cast<DamageOverTime&&>(value));
                mValid = true;
            }
        }
        OptionalOverTime& operator=(const OptionalOverTime& other);  // 0x71005B375C
        OptionalOverTime& operator=(OptionalOverTime&& other);       // 0x710060B49C
        [[gnu::always_inline]] ~OptionalOverTime() {
            if (mValid)
                mValue.Destroy();  // cold
        }

        union {
            DamageOverTime mValue;
        };
        bool mValid;  // 0x1F8
    };

    // how the direction in which the damage pushes is found (0x7100625220)
    enum DirectionMode : s32 {
        kFromSource = 0,          // from the source to the target
        kInSourceSpace = 1,       // mDirection, turned like the source
        kInTargetSpace = 2,       // mDirection, turned like the target
        kInWorldSpace = 3,        // mDirection as it is
        kFromSourcePlus = 4,      // from the source to the target times mDirectionFactor, plus mDirection
        kFromOwner = 5,           // from another entity that the source belongs to (a guess) to the target
        kLikeSource = 6,          // what 0x71001B9490 finds for the source
        kLikeSourceSideways = 7,  // the same with mIsSideways
    };

    DamageInfo();  // 0x710042BFA4
    DamageInfo(f32 amount, s32 dealer, s32 flags, const EnumRef& type, const EnumRef& unk128,
               const DamageLists& lists);  // 0x710085FF40
    DamageInfo(s32 dealer, s32 flags, const DamageAmounts& amounts, const EnumRef& type,
               const EnumRef& unk128);  // 0x7100792178
    // from the value of a message; scene: EntityWorld::mUnk6F0288
    DamageInfo(const DamageInfoProps& props, void* scene, CEntityComponent* component);  // 0x710046CB0C
    // the name the generated sources call it by
    ~DamageInfo() __asm__("_ZN2b512Object301C94D1Ev");  // 0x7100301C94

    DamageInfo(const DamageInfo& other);             // 0x710034A094
    DamageInfo& operator=(const DamageInfo& other);  // 0x71002A76EC
    DamageInfo(DamageInfo&& other);                  // 0x710046C77C
    DamageInfo& operator=(DamageInfo&& other);       // 0x710048E534

    using Shapes = SmallArray<TSharedPtr<void>, 1>;
    void SetShapes(const Shapes& shapes);  // 0x7100306824

    DamageAmounts mAmounts;      // 0x000
    OptionalPlace mPlace;        // 0x014
    Shapes mShapes;              // 0x048, those of the collider that was hit
    DamageKind mKind;            // 0x080
    OptionalOverTime mOverTime;  // 0x1C8
    s32 mDirectionMode;          // 0x3C8, a DirectionMode
    f32 mDirection[3];           // 0x3CC
    f32 mDirectionFactor;        // 0x3D8, for kFromSourcePlus
    f32 mTotalAmount;            // 0x3DC, all of mAmounts
    f32 mRadius;                 // 0x3E0, more than 0: others in this distance are damaged as well (DamageArea)
    f32 mAreaRadius;             // 0x3E4, a guess: another radius, the larger of the two counts
    f32 mPushSpeed;  // 0x3E8, in the direction of mDirectionMode (0x71007F3584), 0: the damage does not push
    f32 mUpward;  // 0x3EC, with mIsSideways: how much of the direction goes up, 0: none, 1: all
    f32 mUnk3F0;
    s32 mObstacleMode;        // 0x3F4, a guess, for DamageArea: 1: nothing between the two stops the damage
    s32 mSourceComponent;     // 0x3F8, handle, whose entity the damage comes from, -1: not known
    s32 mPart;                // 0x3FC, a guess: of the entity that is hit
    OptionalPlace mHitPlace;  // 0x400
    OptionalFloat mUnk434;    // for 0x710095D350, which divides it by a value of the target
    MovablePtr mObstacleFilter;  // 0x440, a guess, for DamageArea: what can stop the damage
    MovablePtr mAreaFilter;      // 0x450, a guess, for DamageArea: what it looks for
    bool mIsUnchanged;           // 0x460, false: an instant kill or a DamageModifier has made something else of it
    bool mDealsZero;  // 0x461, even without an amount it is dealt, HitDamage::mDealsZero
    bool mCancelsMotion;  // 0x462, before it pushes, the target loses the speed against that direction (0x71007F3584)
    bool mIsSideways;  // 0x463, the damage pushes to the side of the direction on which the target is
    FixedArray<u32, 16> mUnk464;
};
SIZE_ASSERT(DamageInfo, 0x4A8);
OFFSET_ASSERT(DamageInfo, mKind, 0x80);
OFFSET_ASSERT(DamageInfo, mDirectionMode, 0x3C8);
OFFSET_ASSERT(DamageInfo, mTotalAmount, 0x3DC);
OFFSET_ASSERT(DamageInfo, mObstacleFilter, 0x440);
OFFSET_ASSERT(DamageInfo, mUnk464, 0x464);

// where an entity was; the same as a SenderInfo (ui/Component.h)
struct DamagePlace {
    u32 mEntity;              // 0x00, handle
    OptionalMatrix34 mPlace;  // 0x04
};
SIZE_ASSERT(DamagePlace, 0x38);

struct DamagePlaces {
    DamagePlaces() {}
    DamagePlaces& operator=(const DamagePlaces& other) __asm__("Fn_7100F41A14");  // 0x7100F41A14
    // the places that were not filled in are not copied
    [[gnu::always_inline]] DamagePlaces(const DamagePlaces& other) {
        s32 count = other.mCount;
        mCount = count;
        if (count >= 1) {
            const DamagePlace* from = other.mPlaces;
            DamagePlace* to = mPlaces;
            s64 n = count;
            do {
                to->mEntity = from->mEntity;
                u8 valid = from->mPlace.mValid;
                to->mPlace.mValid = valid;
                if (valid)
                    CopyBytes(&to->mPlace, &from->mPlace, sizeof(Matrix34));
                to++, from++;
            } while (--n);
        }
    }

    s32 mCount;
    DamagePlace mPlaces[4];  // 0x04
};
SIZE_ASSERT(DamagePlaces, 0xE4);

// where the sender of a message and the entity are
struct SenderInfo;
struct EntityInfo;
DamagePlaces MakeDamagePlaces(const SenderInfo& sender, const EntityInfo* entity);  // 0x7100948080
struct OptionalDamagePlaces {
    [[gnu::always_inline]] OptionalDamagePlaces() : mValid(false) {}
    [[gnu::always_inline]] OptionalDamagePlaces(const DamagePlaces& places) : mValid(true) {
        new (&mValue) DamagePlaces(places);
    }

    union {
        DamagePlaces mValue;
    };
    bool mValid;  // 0xE4
};

// three places: target's, target at `place` and source's. The name is the one the generated sources call it by.
DamagePlaces MakeDamagePlaces(const EntityInfo* target, const Matrix34* place, const EntityInfo* source) __asm__(
    "_Z10MakeTriplePK12Source7713A0PK11Block7713A0S1_");  // 0x71007713A0

// what a set of responses makes of one kind of damage; layout from the constructor 0x7100248BE4
struct DamageEffectProps {
    EnumRef mEffect;               // 0x00, with mHasEffectId
    EnumRef mEffectWithoutAmount;  // 0x14, with mHasEffectWithoutAmountId
    f32 mFactor;                   // 0x28
    s32 mUnk2C;
    s32 mMode;                       // 0x30
    bool mHasEffect;                 // 0x34
    bool mHasEffectId;               // 0x35
    bool mHasEffectWithoutAmount;    // 0x36
    bool mHasEffectWithoutAmountId;  // 0x37
    bool mUnk38;
};
SIZE_ASSERT(DamageEffectProps, 0x3C);
struct DamageEffect {
    enum : s32 {
        kNormal = 0,
        kBlocked = 1,  // nothing is changed
        // others: no damage over time
    };

    // nothing special
    [[gnu::always_inline]] DamageEffect()
        : mFactor(1.0f),
          mMode(kNormal),
          mUnk08(0),
          mLists(),
          mEffect{EnumRef::kNone, {}},
          mEffectWithoutAmount{EnumRef::kNone, {}},
          mIndex(-1),
          mHasEffect(true),
          mUnk146(false) {}
    DamageEffect(const DamageEffectProps& props, const DamageLists& lists,
                 s32 index);  // 0x7100248BE4
    [[gnu::always_inline]] DamageEffect(DamageEffect&& other)
        : mFactor(other.mFactor),
          mMode(other.mMode),
          mUnk08(other.mUnk08),
          mLists(static_cast<DamageLists&&>(other.mLists)) {
        CopyBytes(&mEffect, &other.mEffect, 0x2F);
    }
    [[gnu::always_inline]] ~DamageEffect() {}

    f32 mFactor;  // of the amount
    s32 mMode;
    s32 mUnk08;
    DamageLists mLists;            // 0x010
    EnumRef mEffect;               // 0x118, with mHasEffect
    EnumRef mEffectWithoutAmount;  // 0x12C, with mHasEffectWithoutAmount
    s32 mIndex;                    // 0x140, of the response in the set, -1: none of them
    bool mHasEffect;               // 0x144
    bool mHasEffectWithoutAmount;  // 0x145
    bool mUnk146;                  // the effect gets another number
};
SIZE_ASSERT(DamageEffect, 0x148);
OFFSET_ASSERT(DamageEffect, mIndex, 0x140);

// what a damage takes away
struct DamageLosses {
    s32 mShieldIsGone = 0;  // 1: the shield was there before and is empty now
    f32 mAmount = 0.0f;     // 0 when the damage is blocked
    f32 mTotal = 0.0f;      // of shield and health
    f32 mShield = 0.0f;
    f32 mHealth = 0.0f;
};

// what became of the damage
struct DamageOutcome {
    enum Fate : s32 {
        kLives = 0,
        kWasDead = 1,  // the health was 0 before
        kDies = 2,
    };
    // of an entity whose health changes like that
    [[gnu::always_inline]] static Fate GetFate(f32 before, f32 after) {
        if (__builtin_fabsf(before) < kAsGoodAsZero)
            return kWasDead;
        return __builtin_fabsf(after) < kAsGoodAsZero ? kDies : kLives;
    }

    // nothing happened
    [[gnu::always_inline]] DamageOutcome()
        : mShieldIsGone(0),
          mEntity(0xFFFFFFFF),
          mAmount(0.0f),
          mAmountUsed(0.0f),
          mTotalLoss(0.0f),
          mShieldLoss(0.0f),
          mHealthLoss(0.0f),
          mFate(kLives),
          mUnk20(0),
          mMode(DamageEffect::kBlocked),
          mLists() {}
    [[gnu::always_inline]] DamageOutcome(u32 entity, f32 amount, const DamageLosses& losses, s32 fate,
                                         const DamageEffect& effect)
        : mShieldIsGone(losses.mShieldIsGone),
          mEntity(entity),
          mAmount(amount),
          mAmountUsed(losses.mAmount),
          mTotalLoss(losses.mTotal),
          mShieldLoss(losses.mShield),
          mHealthLoss(losses.mHealth),
          mFate(fate),
          mUnk20(effect.mUnk08),
          mMode(effect.mMode),
          mLists(effect.mLists) {}
    [[gnu::always_inline]] DamageOutcome(const DamageOutcome& other) : mLists(other.mLists) {
        CopyBytes(this, &other, offsetof(DamageOutcome, mLists));
    }
    [[gnu::always_inline]] DamageOutcome(DamageOutcome&& other) : mLists(static_cast<DamageLists&&>(other.mLists)) {
        CopyBytes(this, &other, offsetof(DamageOutcome, mLists));
    }
    [[gnu::always_inline]] DamageOutcome& operator=(DamageOutcome&& other) {
        CopyBytes(this, &other, offsetof(DamageOutcome, mLists));
        mLists = static_cast<DamageLists&&>(other.mLists);
        return *this;
    }

    s32 mShieldIsGone;
    u32 mEntity;         // 0x04, handle of the damaged entity
    f32 mAmount;         // 0x08, with all factors
    f32 mAmountUsed;     // 0x0C, 0 when the damage is blocked
    f32 mTotalLoss;      // 0x10
    f32 mShieldLoss;     // 0x14
    f32 mHealthLoss;     // 0x18
    s32 mFate;           // 0x1C, a Fate
    s32 mUnk20;          // DamageEffect::mUnk08
    s32 mMode;           // 0x24, DamageEffect::mMode
    DamageLists mLists;  // 0x028
};
SIZE_ASSERT(DamageOutcome, 0x130);
struct DamageResult {
    [[gnu::always_inline]] DamageResult() : mValid(false) {}
    [[gnu::always_inline]] explicit DamageResult(const DamageOutcome& outcome) {
        mValid = true;
        new (&mValue) DamageOutcome(outcome);
    }
    [[gnu::always_inline]] explicit DamageResult(DamageOutcome&& outcome)
        : mValue(static_cast<DamageOutcome&&>(outcome)), mValid(true) {}
    [[gnu::always_inline]] DamageResult& operator=(DamageResult&& other) {
        if (!other.mValid) {
            if (mValid)
                mValue.~DamageOutcome();  // cold
            mValid = false;
        } else if (mValid) {
            mValue = static_cast<DamageOutcome&&>(other.mValue);  // cold
        } else {
            new (&mValue) DamageOutcome(static_cast<DamageOutcome&&>(other.mValue));
            mValid = true;
        }
        return *this;
    }
    ~DamageResult();  // 0x71002673EC

    union {
        DamageOutcome mValue;
    };
    bool mValid;  // 0x130
};
SIZE_ASSERT(DamageResult, 0x138);

extern const u32 kNoHandle __asm__("g_71013CE3C4");        // 0x71013CE3C4, no other entity for DamageSource
const EnumRef& GetDefaultDamageType() __asm__("Fn_7100791E20");  // 0x7100791E20, a guess
