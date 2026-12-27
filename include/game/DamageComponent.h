#pragma once
// CDamageComponent (component type 0xe860f513, class 2f12a3bc, vtable 0x71017C5FA0): what damage does to an entity, as
// far as it is known: the choice of a set of damage responses, by scripts and by the variant of a character. The names
// of the script functions are the original's (table made by 0x7100910BB8), the others are guesses.
#include "game/DamageInfo.h"
#include "game/MadeObject.h"
#include "game/EntityWorld.h"
#include "game/HealthResult.h"
#include "ui/OwnedMembers.h"
#include "ui/Ticker.h"
#include "ui/ValueComponent.h"
#include "util/SharedPtr.h"

class CDamageComponent;
struct HitPair;
struct HitParts;
struct PartHealth;
struct ProcessedDamage;

// one of the things that a filter or an answer looks at
struct DamageValueObject {
    virtual void Unk00();
    virtual void Delete();  // +0x08
    virtual u32 GetType();  // +0x10
    virtual void Unk18();
    // is it what the filter asks for? The objects have one of the two.
    virtual bool FitsId(const EnumRef& id);        // +0x20
    virtual bool FitsSet(const DamageLists& ids);  // +0x28
};
typedef MadeObject<DamageValueObject> DamageValue;

// what a filter for damage or an answer to it asks for
struct DamageFilter1 {
    struct Source {
        DamageValue::Source mValues[5];
    };

    explicit DamageFilter1(const Source& source) __asm__("_ZN13DamageFilter1C2ERKNS_6SourceE");  // 0x710034B5A4
    [[gnu::always_inline]] DamageFilter1(DamageFilter1&&) = default;

    // each of the objects that are there has to agree; dealer, flags: those of the kind as ids
    [[gnu::always_inline]] bool Fits(const DamageKind& kind, const EnumRef& dealer, const DamageLists& flags) const {
        return (!mValues[0].mObject || mValues[0].mObject->FitsSet(kind.mProperties)) &&
               (!mValues[1].mObject || mValues[1].mObject->FitsId(kind.mType)) &&
               (!mValues[2].mObject || mValues[2].mObject->FitsId(kind.mUnk128)) &&
               (!mValues[3].mObject || mValues[3].mObject->FitsId(dealer)) &&
               (!mValues[4].mObject || mValues[4].mObject->FitsSet(flags));
    }

    DamageValue mValues[5];
};
// one of the answers to damage in a set
struct DamageResponse {
    struct Source {
        [[gnu::always_inline]] bool Fits(const DamageKind& kind) const;

        DamageFilter1::Source mFilter;
        DamageValue::Source mValue;  // 0x50
        f32 mMaxHealth;
        u8 _64[4];
        EnumRef mProperty;          // 0x68, has to be in DamageKind::mProperties
        EnumRef mType;              // 0x7C, DamageKind::mType
        DamageEffectProps mEffect;  // 0x90
        s32 mDealer;                // 0xCC, DamageKind::mDealer
        s32 mFlagFilter;            // 0xD0, a DamageKind::FlagFilter
        // false: mFilter and mValue decide; true: those of the fields above that are there
        bool mIsSimple;       // 0xD4
        bool mHasProperty;    // 0xD5
        bool mHasType;        // 0xD6
        bool mHasDealer;      // 0xD7
        bool mHasFlagFilter;  // 0xD8
    };

    [[gnu::always_inline]] explicit DamageResponse(const Source& source)
        : mFilter(source.mFilter), mValue(source.mValue.Make()), mMaxHealth(source.mMaxHealth) {}
    [[gnu::always_inline]] DamageResponse(DamageResponse&&) = default;

    DamageFilter1 mFilter;
    DamageValue mValue;  // 0x50
    f32 mMaxHealth;
};
SIZE_ASSERT(DamageResponse, 0x68);
SIZE_ASSERT(DamageResponse::Source, 0xE0);
template <>
HeapItems<DamageResponse>::~HeapItems() __asm__("_ZN15SlotArray34B808D2Ev");  // 0x710034B808
template <>
void HeapItems<DamageResponse>::Reserve(size_t capacity) __asm__("Fn_710034D0B8");  // 0x710034D0B8
template <>
void HeapItems<DamageResponse>::Add(DamageResponse&& item) __asm__("Fn_710034CCB8");  // 0x710034CCB8
template <>
SmallArray<DamageResponse, 5>::Inline::~Inline() __asm__("_ZN15OwnedSets34BA9010DestroyAllEv");  // 0x710034BA90

struct DamageResponseList : SmallArray<DamageResponse, 5> {
    // the part of the properties that it is made from
    struct Source {
        DamageEffectProps mDefault;  // without a response for the damage
        u8 _3C[0x50 - 0x3C];
        s32 mCount;                              // 0x50
        const DamageResponse::Source* mSources;  // 0x58
        DamageLists mLists;                      // 0x60, for each effect
    };

    DamageResponseList() = default;
    DamageResponseList(DamageResponseList&& other);  // 0x710034B96C
    DamageResponseList& operator=(DamageResponseList&& other) = default;
};
SIZE_ASSERT(DamageResponseList, 0x230);
template <>
void HeapItems<DamageResponseList>::Add(DamageResponseList&& item) __asm__("Fn_710034CC54");  // 0x710034CC54

struct DamageResponseSet {
    u32 mId;  // 0x000, of an EnumRef
    u8 _004[0x18 - 4];
    DamageResponseList::Source mResponses;  // 0x018
};
SIZE_ASSERT(DamageResponseSet, 0x180);
// for the amount of each damage while the running game has that id
struct DamageFactor {
    EnumRef mId;
    f32 mFactor;  // 0x14
};
struct DamageResponseProps {
    DamageResponseList::Source mResponses;  // the set that is there without a name
    u8 _168[0x178 - 0x168];
    s32 mNumSets;              // 0x178
    DamageResponseSet* mSets;  // 0x180
    u8 _188[0x198 - 0x188];
    s32 mNumFactors;               // 0x198
    const DamageFactor* mFactors;  // 0x1A0
    bool mUnk1A8;
    bool mAlwaysUseFactors;  // 0x1A9, not only for some entities, see GetExtraFactor
};
OFFSET_ASSERT(DamageResponseProps, mAlwaysUseFactors, 0x1A9);
OFFSET_ASSERT(DamageResponseProps, mNumSets, 0x178);

// the names are only for the functions that are called
struct DamageResponseSets : SmallArray<DamageResponseList, 2> {
    [[gnu::always_inline]] DamageResponseSets() = default;
    [[gnu::always_inline]] DamageResponseSets(DamageResponseSets&&) = default;
    DamageResponseSets& operator=(DamageResponseSets&& other) __asm__("Fn_71007CBC08");  // 0x71007CBC08
};

// what answers to damage: one of the sets; it goes back to the default set when the script says so
struct DamageResponses {
    // the props of the component start with those of the responses
    [[gnu::always_inline]] DamageResponses(CDamageComponent* component, const DamageResponseProps* props)
        : mProps(props), mCurrent(-1), mDefault(-1) {
        Build(component);
    }
    [[gnu::always_inline]] DamageResponses(DamageResponses&&) = default;
    DamageResponses& operator=(DamageResponses&&) = default;

    void Build(CDamageComponent* component);  // 0x710034AF44, makes mSets from mProps
    void AddSet(CDamageComponent* component, const DamageResponseList::Source& source);  // 0x710034B040

    // false: there is no such set, the choice stays
    bool Use(const u32* id);  // 0x71007389CC
    // what the current set is made from
    [[gnu::always_inline]] const DamageResponseList::Source& GetSource() const {
        return mCurrent == -1 ? mProps->mResponses : mProps->mSets[mCurrent].mResponses;
    }
    // a response of the current set
    [[gnu::always_inline]] const DamageResponse& GetResponse(s64 index) const {
        return mSets.mItems[mCurrent + 1].mItems[index];
    }
    // what they do with damage of that kind; source: that of one of the sets
    DamageEffect GetEffect(StateContext* ctx, const EntityInfo* entity, const DamageKind& kind,
                           const DamageResponseList::Source& source) const;  // 0x7100247D70
    void SetDefault(const u32* id);                                          // 0x7100F171C8, -1 if there is no such set
    void SetAndUseDefault(const u32* id);                                    // 0x710057A6E0, the same
    [[gnu::always_inline]] void UseDefault() { mCurrent = mDefault; }

    DamageResponseSets mSets;           // the first one is there without mSets in the props
    const DamageResponseProps* mProps;  // 0x488
    s32 mCurrent;                       // 0x490, indices of sets
    s32 mDefault;                       // 0x494
};
OFFSET_ASSERT(DamageResponses, mDefault, 0x494);
SIZE_ASSERT(DamageResponses, 0x498);
struct OptionalDamageResponses {
    void Fill(DamageResponses&& responses);  // 0x71005334C0, for an empty one

    union {
        DamageResponses mValue;
    };
    bool mValid;  // 0x498
};

// an argument of a script function
struct ScriptValue {
    enum : u32 {
        kTypeEnum = 0x61C42463,
        kTypeBool = 0x2CABA333,
        kTypeId = 0x7406E2B9,  // an id from a table (a guess)
    };

    void* vtable;
    u32 mType;  // 0x08
    union {
        u32 mId;     // 0x0C, kTypeEnum and kTypeId
        bool mBool;  // 0x0C, kTypeBool
    };
};
typedef const ScriptValue* const* ScriptArgs;
// the first argument, null: it has another type
const ScriptValue* GetEnumArg(ScriptArgs args) __asm__("Fn_7100748798");  // 0x7100748798
const ScriptValue* GetBoolArg(ScriptArgs args) __asm__("Fn_7100504B54");  // 0x7100504B54

class CDamageComponent;
struct RecentDamages;

struct RecentDamageCallback {
    struct Target;

    template <class T>
    [[gnu::always_inline]] RecentDamageCallback(T* self,
                                                void (T::*function)(StateContext* ctx, const RecentDamages* recent))
        : mSelf(reinterpret_cast<Target*>(self)),
          mFunction(reinterpret_cast<void (Target::*)(StateContext*, const RecentDamages*)>(function)),
          mUnk18(nullptr) {}

    Target* mSelf;
    void (Target::*mFunction)(StateContext* ctx, const RecentDamages* recent);
    void* mUnk18;  // a function that is called in place of mFunction
};
bool operator==(const RecentDamageCallback& a,
                const RecentDamageCallback& b) __asm__("_Z14DelegateEqualsPK9Delegate3S1_");  // 0x71006F799C
struct RecentDamageCallbacks {
    RecentDamageCallback* Erase(RecentDamageCallback* first,
                                RecentDamageCallback* last) __asm__("fn_710080AEC8");  // 0x710080AEC8

    [[gnu::always_inline]] void Remove(const RecentDamageCallback& callback) {
        RecentDamageCallback* it = mItems;
        for (RecentDamageCallback* last = mItems + mCount; it != last; ++it) {
            if (*it == callback)
                break;
        }
        if (it != mItems + mCount)
            Erase(it, it + 1);
    }

    s32 mCount = 0;
    s32 mCapacity = 0;
    RecentDamageCallback* mItems = nullptr;
};

// the last damages, a ring; layout from the tick
struct RecentDamages {
    struct Damage {
        u8 _000[0x60C];
        f32 mAge;  // 0x60C
    };

    [[gnu::always_inline]] Damage* Next(Damage* damage) {
        ++damage;
        return damage == mDamages + 16 ? mDamages : damage;
    }

    [[gnu::always_inline]] void AddTime(f32 dt) {
        bool isUsed = mCount != 0;
        Damage* first = mFirst;
        if (isUsed && first) {
            Damage* it = first;
            do {
                it->mAge += dt;
                it = Next(it);
            } while (it != mEnd);
        }
    }

    // the damage of the last `time` seconds
    f32 SumUntil(f32 time) const __asm__("_ZNK10Ring8428EC8SumUntilEf");  // 0x71008428EC
    void Clear() __asm__("Fn_71007CBB50");                                // 0x71007CBB50
    // called after each new damage
    void AddListener(const RecentDamageCallback& callback) __asm__("Fn_710078CF50");     // 0x710078CF50
    void RemoveListener(const RecentDamageCallback& callback) __asm__("Fn_710080AE18");  // 0x710080AE18
    // is there a damage of this moment from that component?
    bool HasNew(u32 component) const __asm__("Fn_71002722C0");  // 0x71002722C0
    // info: DamageInfo; result: HealthResult
    void Add(StateContext* ctx, const DamageInfo& info, const void* result, const TSharedPtr<void>& unk,
             EntityHandle unk2) __asm__("Fn_7100F41F5C");  // 0x7100F41F5C

    // the same, `hit`: how the two entities touched each other, null when that is not known
    void AddHit(StateContext* ctx, const DamageInfo& info, const DamageOutcome& outcome, const TSharedPtr<HitPair>& hit,
                EntityHandle unk2) __asm__("_Z10Init5A1378P9Obj5A1378PhS1_mmm");  // 0x71005A1378

    s32 mCount = 0;
    Damage mDamages[16];
    Damage* mFirst = mDamages;         // 0x6108
    Damage* mEnd = mDamages;           // 0x6110
    RecentDamageCallbacks mListeners;  // 0x6118
};
OFFSET_ASSERT(RecentDamages, mFirst, 0x6108);

// the last damages with their reference count
extern const u8 vt_SharedRecentDamages[] __asm__("g_71017C6048");  // 0x71017C6048
struct SharedRecentDamages {
    [[gnu::always_inline]] SharedRecentDamages() : vtable(vt_SharedRecentDamages), mRefCount(1) {}

    const void* vtable;
    s32 mRefCount;
    RecentDamages mValue;  // 0x10
};
SIZE_ASSERT(SharedRecentDamages, 0x6138);

struct DamageListenerList : ValueListenerListBase {
    [[gnu::always_inline]] ~DamageListenerList() {
        if (mHead)
            DetachAll();  // cold
    }
};
// those that have a say in what a damage leaves of the health
struct HealthListenerList : DamageListenerList {
    typedef SmallArray<f32, 1> Answers;

    // max, before, after: of the health
    Answers Ask(StateContext* ctx, const DamageInfo& info, f32 max, f32 before, f32 after);  // 0x7100477A3C
    // the highest answer counts, not less than 0
    [[gnu::always_inline]] static f32 GetHighest(const Answers& answers) {
        f32 health = 0.0f;
#pragma nounroll
        for (f32 answer : answers)
            health = health - answer >= 0.0f ? health : answer;
        return health;
    }
};
// the same, where the compiler did not make it inline
struct DamageListenerListCalled : ValueListenerListBase {
    ~DamageListenerListCalled() __asm__("Fn_710036B49C");  // 0x710036B49C
};

// what the filters of the connections with one state ask for, in three groups
struct DamageFilter2 {
    struct Source {
        DamageValue::Source mValues[3];
    };

    [[gnu::always_inline]] explicit DamageFilter2(const Source& source)
        : mValues{source.mValues[0].Make(), source.mValues[1].Make(), source.mValues[2].Make()} {}
    [[gnu::always_inline]] DamageFilter2(DamageFilter2&&) = default;

    // the three fields of the outcome as ids
    [[gnu::always_inline]] bool Fits(const EnumRef& mode, const EnumRef& unk20, const EnumRef& fate) const {
        return (!mValues[0].mObject || mValues[0].mObject->FitsId(mode)) &&
               (!mValues[1].mObject || mValues[1].mObject->FitsId(unk20)) &&
               (!mValues[2].mObject || mValues[2].mObject->FitsId(fate));
    }

    DamageValue mValues[3];
};
struct DamageFilter3 {
    struct Source {
        DamageValue::Source mValue;
        f32 mMaxHealth;
        u8 _14[4];
    };

    [[gnu::always_inline]] explicit DamageFilter3(const Source& source)
        : mValue(source.mValue.Make()), mMaxHealth(source.mMaxHealth) {}
    [[gnu::always_inline]] DamageFilter3(DamageFilter3&&) = default;

    enum : u32 { kTypeAnyMarks = 0x3F85FEE0 };  // of mValue

    // static for the filter of a response, which has the same two fields
    // The name is the one the generated sources call it by.
    static bool Fits(StateContext* ctx, const EntityInfo* entity,
                     const DamageValue* filter) __asm__("_Z10Init249430P9Obj249430PhS1_");  // 0x7100249430

    DamageValue mValue;  // for the ids that the entity is marked with
    f32 mMaxHealth;      // 0x10, in percent: the entity has no more than that
};
// what a connection of the component is filtered by (type kFilterDamage)
struct DamageFilterProps {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetType();  // +0x10

    // any of these values
    struct Values {
        [[gnu::always_inline]] bool Has(s32 value) const {
#pragma nounroll
            for (s32 item : *this) {
                if (item == value)
                    return true;
            }
            return false;
        }
        const s32* begin() const { return mItems; }
        const s32* end() const { return mItems + mCount; }

        u8 _00[0x10];
        s32 mCount;         // 0x10
        const s32* mItems;  // 0x18
    };
    // whose id or place the receivers get to see; the first three are the places of the damage
    enum Place : u32 {
        kSource = 0,
        kHit = 1,
        kTarget = 2,
        kPlayer = 3,
    };
    enum Amount : u32 {
        kTotalLoss = 0,
        kHealthLoss = 1,
        kShieldLoss = 2,
    };

    // all that the fields from 0xA0 on ask for but the part
    [[gnu::always_inline]] bool Fits(const DamageInfo& info, const DamageOutcome& outcome) const;
    [[gnu::always_inline]] f32 GetAmount(const DamageOutcome& outcome) const {
        switch (mAmount) {
        case kTotalLoss:
            return outcome.mTotalLoss;
        case kHealthLoss:
            return outcome.mHealthLoss;
        case kShieldLoss:
            return outcome.mShieldLoss;
        default:
            return 0.0f;
        }
    }

    DamageFilter1::Source m1;  // 0x008
    DamageFilter3::Source m3;  // 0x058
    DamageFilter2::Source m2;  // 0x070
    // the values that let a damage through, each with an mAny… below
    DamageLists mTypes;   // 0x0A0, ids for DamageKind::mType
    Values mDealers;      // 0x1A8, DamageKind::mDealer
    Values mModes;        // 0x1C8, DamageOutcome::mMode
    Values mUnk20s;       // 0x1E8, DamageOutcome::mUnk20
    DamageLists mProperties;  // 0x208, one of them has to be in DamageKind::mProperties
    Values mFates;        // 0x310, DamageOutcome::mFate
    Values mParts;        // 0x330, names of parts that belong to the source
    Values mFlagFilters;  // 0x350, DamageKind::FlagFilter
    u32 mSender;          // 0x370, a Place
    u32 mSenderPlace;     // 0x374, a Place, with mHasSenderPlace
    u32 mAmount;          // 0x378, an Amount, with mSendsAmount
    // false: m1 to m3 decide; true: the fields from 0xA0 on
    bool mIsSimple;        // 0x37C
    bool mHasSenderPlace;  // 0x37D
    bool mAnyType;         // 0x37E
    bool mExcludesTypes;   // 0x37F, mTypes are those that are not let through
    bool mAnyDealer;       // 0x380
    bool mAnyMode;         // 0x381
    bool mAnyUnk20;        // 0x382
    bool mAnyProperty;     // 0x383
    bool mAnyFate;         // 0x384
    bool mAnyPart;         // 0x385, asked for without mIsSimple as well
    bool mAnyFlag;         // 0x386
    bool mSendsAmount;     // 0x387
};
OFFSET_ASSERT(DamageFilterProps, mProperties, 0x208);
OFFSET_ASSERT(DamageFilterProps, mIsSimple, 0x37C);
OFFSET_ASSERT(DamageFilterProps, mSendsAmount, 0x387);

template <>
void HeapItems<DamageFilter1>::Reserve(size_t capacity) __asm__("Fn_710034CA84");  // 0x710034CA84
template <>
void HeapItems<DamageFilter1>::Add(DamageFilter1&& item) __asm__("Fn_710034CFF0");  // 0x710034CFF0
template <>
void HeapItems<DamageFilter2>::Reserve(size_t capacity) __asm__("Fn_710034C978");  // 0x710034C978
template <>
void HeapItems<DamageFilter2>::Add(DamageFilter2&& item) __asm__("Fn_710034CE90");  // 0x710034CE90
template <>
void HeapItems<DamageFilter3>::Reserve(size_t capacity) __asm__("_ZN19OwnedPtrArray34CB507ReserveEm");  // 0x710034CB50
template <>
void HeapItems<DamageFilter3>::Add(DamageFilter3&& item) __asm__("Fn_710034CD88");  // 0x710034CD88
template <>
HeapItems<DamageFilter1>::~HeapItems() __asm__("Fn_710036B1F0");  // 0x710036B1F0
template <>
SmallArray<DamageFilter1, 5>::Inline::~Inline() __asm__("Fn_710036B0FC");  // 0x710036B0FC
struct DamageFilterList2 : SmallArray<DamageFilter2, 5> {
    ~DamageFilterList2() __asm__("Fn_710036B334");  // 0x710036B334
};
struct DamageFilters {
    // *state is 0: the connections with a filter of type kFilterDamage
    DamageFilters(CDamageComponent* component, const u32* state);  // 0x710034BBA4
    [[gnu::always_inline]] ~DamageFilters() {}

    SmallArray<DamageFilter1, 5> m1;
    DamageFilterList2 m2;             // 0x1B8
    SmallArray<DamageFilter3, 5> m3;  // 0x2D0
};
SIZE_ASSERT(DamageFilters, 0x370);
// removes *it from the list and tells it to the event, returns the next one
DamageOverTime* EndOverTime(StateContext* ctx, CDamageComponent* self, DamageListenerList* event,
                            DamageOverTimeList* list,
                            DamageOverTime* const* it) __asm__("Fn_71008A0700");  // 0x71008A0700

// tells when the script component of the entity is there; owned
struct ScriptListener {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

// what a connection with kStateDamageRate is filtered by
struct DamageRate {
    void* vtable;
    f32 mAmount;  // 0x08
    f32 mTime;    // 0x0C, seconds
};

// tells each damage over time to the event and empties the list
void EndAllOverTime(StateContext* ctx, CDamageComponent* self, DamageListenerList* event,
                    DamageOverTimeList* list) __asm__("Fn_710048FEB0");  // 0x710048FEB0

// damage and the responses to it; the parts of the component that are not known are left out
struct DamageComponentProps {
    void* vtable;
    DamageResponseProps mResponses;  // 0x008
    EnumRef mAlternateSet;           // 0x1B8
    bool mIgnoresDamageByState;      // 0x1CC, see AcceptsDamage
    bool mDiesWithLinked;            // 0x1CD, a guess
};
OFFSET_ASSERT(DamageComponentProps, mAlternateSet, 0x1B8);
class CDamageComponent : public TPropsComponent<DamageComponentProps> {
public:
    struct Health {
        f32 mBefore;
        f32 mAfter;
    };

    enum : u32 {
        kTypeDamage = 0xE860F513,
        // messages
        kMsgDamage = 0x27C25671,
        kMsgForgetRecent = 0xB1C01315,
        kMsgEnable = 0xD3432BC4,
        kMsgDisable = 0x22F35204,
        kMsgUseResponseSet = 0x926A0F38,
        kMsgUseAlternateResponseSet = 0x7D0C323B,
        kMsgUseDefaultResponseSet = 0x58C913E5,
        kMsgSetDefaultResponseSet = 0x7470E292,
        kMsgSetAndUseDefaultResponseSet = 0xF28A0D7A,

        kTypeHealthHolder = 0x91E6BDC4,
        kTypeDamageHandler = 0x4A8D8E14,
        kTypeDamageParts = 0x6548CFCC,  // DamagePartsComponent
        kTypeScript = 0x8F6C4769,
        // a link to the entity whose health holder counts instead of the own one
        kLinkHealthHolder = 0x9C62D2DB,
        // states of a connection: the first damage over time has begun, the last one has ended
        kStateOverTimeStarted = 0x0F18FAF4,
        kStateOverTimeEnded = 0x6A68C37B,
        // there was as much damage within some time as the connection's filter (DamageRate) says
        kStateDamageRate = 0xE2177CFA,
        kFilterDamageRate = 0xEE062E99,
        kFilterDamage = 0x5C1AA02A,  // DamageFilterProps
    };

    explicit CDamageComponent(ComponentCreateDesc* desc);
    ~CDamageComponent();  // 0x710036AA50, vtable slot 0

    void UseResponseSet(const u32* id);               // 0x71007389C4
    void SetAndUseDefaultResponseSet(const u32* id);  // 0x710057A3E4

    // places: where the entities are, empty when that is not known
    DamageResult ProcessDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                               OptionalDamagePlaces&& places);                                          // 0x71002E7A5C
    DamageResult ProcessDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info);  // 0x71002E7A38
    // false: this damage does nothing to the entity
    bool AcceptsDamage(StateContext* ctx, const DamageSource& source,
                       const DamageInfo& info);  // 0x7100383F48
    // what the damage will do, nothing is changed yet; withoutHit: don't ask where the entity is hit
    ProcessedDamage EvaluateDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                                   bool withoutHit);  // 0x71003847C4
    // the outcome alone
    DamageResult PredictDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                               bool withoutHit);                          // 0x7100383CE0
    void StartOverTime(StateContext* ctx, const DamageOverTime& damage);  // 0x71009ACF10
    // damage that the entity does to itself
    void InstantKillSelf(StateContext* ctx);  // 0x71003064C0
    void KillSelf(StateContext* ctx);         // 0x7100F4168C
    void DamageSelf8(StateContext* ctx);      // 0x7100F41818, of the unknown kind 8
    [[gnu::always_inline]] void DamageSelf(StateContext* ctx, f32 amount, s32 flags, s32 dealer);

    // script functions
    void ProcessDamage_KillSelf(StateContext* ctx, ScriptArgs args);                // 0x7100F41684
    void ProcessDamage_InstantKillSelf(StateContext* ctx, ScriptArgs args);         // 0x7100F41688
    void RestorePrimaryDamageResponseSet(StateContext* ctx, ScriptArgs args);       // 0x7100F41600
    void UseAlternateDamageResponseSet(StateContext* ctx, ScriptArgs args);         // 0x7100BE5BF0
    void SetDefaultDamageResponseSet(StateContext* ctx, ScriptArgs args);           // 0x7100F4160C
    void SetAndUseDefaultDamageResponseSet(StateContext* ctx, ScriptArgs args);     // 0x7100F41648
    void ProcessDamage_EnableDamageProcessing(StateContext* ctx, ScriptArgs args);  // 0x7100BE5C2C

    void Activate(StateContext* ctx);            // 0x7100BE5724
    bool Restart(StateContext* ctx);             // 0x7100F415C0, vtable +0x50, false
    void FindSiblings();                         // 0x7100F414D8
    void UpdateHealthHolder(StateContext* ctx);  // 0x7100416300
    // forgets all damage and makes the responses anew
    void Reset(StateContext* ctx);  // 0x71007CBB08
    void ResetResponses();          // 0x71007CBB80
    void RecordRecent();            // 0x710067DBBC, from now on the last damages are kept
    void OnRecentDamage(StateContext* ctx, const RecentDamages* recent);  // 0x7100BE5A78

    void HandleMessage(StateContext* ctx, Message* msg);  // 0x7100947944, vtable +0x20
    // damages the entity as the message's value says
    void DamageByMsg(StateContext* ctx, Message* msg, const MessageValue* value);  // 0x7100947EFC
    void OnStateChange(StateContext* ctx);                                         // 0x710048FCE8, vtable +0x38
    void Enable() __asm__("Fn_71009481A8");   // 0x71009481A8, sends 'ACMP' to this component when it is off
    void Disable() __asm__("Fn_710094811C");  // 0x710094811C, 'ICMP' when it is on

    // while damage goes on or the recent damage is not forgotten
    void Tick(StateContext* ctx, f32 dt);  // 0x7100F410F0

    // the steps of EvaluateDamage
    bool FindHitParts(StateContext* ctx, const DamageSource& source, const DamageInfo& info, HitParts* parts) const;
    f32 GetAmount(StateContext* ctx, const DamageInfo& info, const DamageEffect& effect,
                  const DamageResponses* responses) const;
    // the health before and after the damage; hurts: false when the damage doesn't reach the health
    Health EvaluateHealth(StateContext* ctx, const DamageInfo& info, EntityHandle source, bool hurts,
                          const DamageEffect& effect, s32* fate,
                          f32 amount);  // 0x71004777E8
    // the same for the health of one part
    Health EvaluatePartHealth(StateContext* ctx, const DamageInfo& info, u32 part, bool hurts,
                              const DamageEffect& effect, s32* fate, PartHealth* parts,
                              f32 amount);  // 0x71007EB17C

    // the steps of ProcessDamage
    void TellHandler(StateContext* ctx, const HitPair& hit);
    void FillPlaces(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                    OptionalDamagePlaces* places) const;
    void LowerHealth(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                     const ProcessedDamage& damage, const DamagePlaces& places);
    bool StartOverTimeOf(StateContext* ctx, const DamageSource& source, const ProcessedDamage& damage);
    void KillLinked(StateContext* ctx, const DamageSource& source, const DamageInfo& info);
    void StartEffect(StateContext* ctx, const EnumRef& effect, f32 amount, s32 unk);
    void ReportDamage(StateContext* ctx, const DamageSource& source, const ProcessedDamage& damage,
                      OptionalDamagePlaces* places);

    u8 _038[8];
    Ticker mTicker;                            // 0x040
    DamageFilters mFilters;                    // 0x080
    OwnedPtr<ScriptListener> mScriptListener;  // 0x3F0
    OwnedPtr<ScriptListener> mListener3F8;     // 0x3F8
    DamageListenerList mListeners400;          // 0x400
    DamageResponses mResponses;                // 0x418
    DamageListenerListCalled mListeners8B0;    // 0x8B0
    DamageListenerList mListeners8C8;          // 0x8C8
    DamageListenerList mListeners8E0;          // 0x8E0
    HealthListenerList mHealthListeners;       // 0x8F8
    DamageListenerList mListeners910;          // 0x910
    DamageListenerList mOnOverTimeEnd;         // 0x928, called with each damage over time that has ended
    DamageOverTimeList mOverTime;              // 0x940, those that run
    DamageOverTimeList mNewOverTime;           // 0x950, those that start with the next tick
    TSharedPtr<RecentDamages> mRecent;         // 0x960, null: nobody asks for them
    u32 mHealthHolder;                         // 0x970, handle
    u32 mDamageHandler;                        // 0x974, handle
    u32 mDamageParts;                          // 0x978, handle
    bool mTookDeathFall;   // 0x97C, DamageKind::kDeathFall was not blocked: no more damage until it is activated again
    bool mDamageDisabled;  // 0x97D, no damage is processed
};
OFFSET_ASSERT(CDamageComponent, mResponses, 0x418);
OFFSET_ASSERT(CDamageComponent, mDamageDisabled, 0x97D);

// damage for the entity `target` if it has a damage component
void DamageEntity(EntityWorld* world, const void* sender, EntityHandle target, const DamageSource& source,
                  const DamageInfo& info);  // 0x71002E7980

struct HitRules;  // include/game/ProcessedDamage.h
// a part of an entity that has damage responses of its own
struct DamagePart {
    enum : u8 { kNoMainPart = 0xFF };

    u8 _000[0x18];
    u8 mMainPart;  // 0x018, the part whose item stands for it, or kNoMainPart for the first item
    u8 _019[3];
    u32 mName;  // 0x01C, as an id; a link to a health of its own has it, too
    u8 _020[0x40 - 0x20];
    const HitRules* mRules;  // 0x040, with mHasRules, for DamageHandler::EvaluateHit
    bool mHasRules;          // 0x048
    u8 _049[0x80 - 0x49];
    DamageResponses mResponses;  // 0x080
    bool mIsUsed;                // 0x518
    u8 _519[0x538 - 0x519];
};
SIZE_ASSERT(DamagePart, 0x538);

// component type 0x6548cfcc, an EntityBase
struct DamagePartsComponent {
    enum : u8 { kNoPart = 0xFE };

    // an entity that belongs to a part
    struct Item {
        u8 _0000[0x1580];
        CEntityComponent* mCollider;  // 0x1580
        CEntityComponent* mUnk1588;
        u32 mEntity;   // 0x1590, handle
        u32 mEntity2;  // 0x1594, handle
        u8 mPart;      // 0x1598, with mHasPart
        u8 _1599[3];
        u32 mName;  // 0x159C, as an id
        u8 _15A0[0x15BC - 0x15A0];
        bool mHasPart;  // 0x15BC
        bool mUnk15BD;

        // a guess: is that entity in what the item watches? conditions: OIIG
        bool Contains(StateContext* ctx, u32 entity) const __asm__("Fn_71003046E4");  // 0x71003046E4
    };
    struct Items {
        u8 _00[0x10];
        s32 mCount;     // 0x10
        Item** mItems;  // 0x18, sorted by mPart
    };
    // of a std::map from the number of a part to its place in mParts
    struct Node {
        Node* mLeft;
        Node* mRight;
        u8 _10[0x1C - 0x10];
        u8 mPart;    // 0x1C
        u32 mIndex;  // 0x20
    };

    void UseResponseSet(u32 part, const u32* id);  // 0x7100738A40
    // the place of a part in mParts, -1: there is no part with that name
    u32 FindPartIndex(const u32& name) const __asm__("Fn_71003EB9B8");  // 0x71003EB9B8
    // the collider (game/HitSource.h) of the item that stands for a part, null: there is none
    CEntityComponent* GetCollider(u32 partIndex) const __asm__("Fn_710030581C");  // 0x710030581C
    // what the damage will do to the part that the entity belongs to; kNone: to none
    HealthResult PredictDamage(StateContext* ctx, const DamageInfo& info,
                               u32 entity) __asm__("Fn_71003058E8");  // 0x71003058E8

    // the part that the entity belongs to
    [[gnu::always_inline]] u8 FindPartOf(u32 entity) const {
#pragma nounroll
        for (s64 i = 0; i != mItems->mCount; i++) {
            const Item* item = mItems->mItems[i];
            if (item->mHasPart && entity != 0xFFFFFFFF && (item->mEntity == entity || item->mEntity2 == entity))
                return item->mPart;
        }
        return kNoPart;
    }
    // the part with that name, or null
    [[gnu::always_inline]] const DamagePart* FindPartNamed(u32 name) const {
#pragma nounroll
        for (s64 i = 0; i != mItems->mCount; i++) {
            const Item* item = mItems->mItems[i];
            if (item->mName == name)
                return item->mPart == kNoPart || item->mPart >= mNumParts ? nullptr : &mParts[item->mPart];
        }
        return nullptr;
    }
    // the item that stands for a part, or null
    [[gnu::always_inline]] const Item* FindMainItem(const DamagePart& part) const {
        Item* const* items = mItems->mItems;
        u8 number = part.mMainPart;
        if (number == DamagePart::kNoMainPart)
            return items[0];
        Item* const* first = items;
        Item* const* last = items + mItems->mCount;
        s64 count = last - first;
#pragma nounroll
        while (count > 0) {
            s64 half = (u64)count >> 1;
            Item* const* mid = first + half;
            if ((*mid)->mPart < number) {
                first = mid + 1;
                count = count - half - 1;
            } else {
                count = half;
            }
        }
        if (first == last || (*first)->mPart > number)
            return nullptr;
        return items[first - items];
    }
    // null: there is no such part
    [[gnu::always_inline]] DamagePart* FindPart(u8 part) const {
        if (part == kNoPart)
            return nullptr;
        const Node* found = nullptr;
        for (const Node* node = mRoot; node;) {
            if (node->mPart < part) {
                node = node->mRight;
            } else {
                found = node;
                node = node->mLeft;
            }
        }
        if (!found || found->mPart > part || !mParts)
            return nullptr;
        return &mParts[found->mIndex];
    }

    u8 _00[0xC0];
    const Items* mItems;  // 0xC0
    u32 mNumParts;        // 0xC8
    u8 _CC[4];
    DamagePart* mParts;  // 0xD0
    u8 _D8[0xF0 - 0xD8];
    Node* mRoot;  // 0xF0
    u8 _F8[1];
    bool mUnkF9;  // one of the two: CDID
    bool mUnkFA;
};
OFFSET_ASSERT(DamagePartsComponent, mParts, 0xD0);
DamagePartsComponent* CastToDamageParts(EntityBase* entity) __asm__(
    "_Z16CastEntity711B54P10EntityBase");  // 0x7100711B54, null: it is not one

// another entity with damage responses, as far as it is known; its component type is not
struct DamageResponder {
    void UseDefaultResponseSet();        // 0x710083CEF8
    void UseResponseSet(const u32* id);  // 0x710083CF04

    u8 _000[0x3F8];
    DamageResponses mResponses;  // 0x3F8
};
OFFSET_ASSERT(DamageResponder, mResponses, 0x3F8);

// an actor with damage responses, as far as it is known
struct DamageActor {
    enum : u32 {
        kNoPart = 0xFE,
        kNoSet = 0x1344B4AA,  // the id of an empty EnumRef
    };

    // kNoSet: back to the default
    void SetDamageResponse(StateContext* ctx, const u32* id);  // 0x7100738840
    // the same for the component mResponder instead of the parts: what the actor does now chooses the set
    void ChangeResponseSet(StateContext* ctx, const EnumRef* id) __asm__(
        "_Z15SetAction7387ACP14CtrlView7387ACP11World7387ACPK11DefaultId20");  // 0x71007387AC
    // kNoSet: mWantedSet, and if that is empty too the set of the props
    void ApplyResponseSet(StateContext* ctx, const EnumRef* id) __asm__(
        "_ZN10Ctrl83CDB45ApplyEP11World83CDB4PK11DefaultId20");  // 0x710083CDB4
    // sends an id to those who listen for `event`, nothing for the empty one
    void FireId(StateContext* ctx, u32 event, const EnumRef* id) __asm__("Fn_71007AF554");  // 0x71007AF554
    // script functions
    void SNA_RestorePrimaryDamageResponse(StateContext* ctx, ScriptArgs args);  // 0x7100CE0B98
    void SNA_UseAlternateDamageResponse(StateContext* ctx, ScriptArgs args);    // 0x7100CE0E34

    [[gnu::always_inline]] bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }

    struct Props {
        u8 _00[0x1C];
        EnumRef mResponseSet;  // 0x1C
    };

    u8 _000[0x1C];
    u8 mFlags;  // 0x01C, see TPropsComponent::IsActive
    u8 _01D[0x30 - 0x1D];
    Props* mProps;  // 0x030
    u8 _038[0xC3C - 0x38];
    EnumRef mSet;      // 0xC3C
    EnumRef mLastSet;  // 0xC50
    u8 _C64[0xCB4 - 0xC64];
    EnumRef mForcedSet;   // 0xCB4, while it is there the others wait
    EnumRef mWantedSet;   // 0xCC8, the newest one that is no kNoSet
    EnumRef mAppliedSet;  // 0xCDC, only while the actor is not active
    u8 _CF0[0xD78 - 0xCF0];
    u32 mDamage;  // 0xD78, handle of the CDamageComponent
    u8 _D7C[0xD88 - 0xD7C];
    u32 mDamageParts;  // 0xD88, handle of the DamagePartsComponent
    u32 mResponder;    // 0xD8C, handle of a DamageResponder
    u8 _D90[0xDBC - 0xD90];
    u32 mUnkDBC_0 : 12;  // 0xDBC
    u32 mHasNewSet : 1;  // the last call of ChangeResponseSet was with another set
    u32 mUnkDBC_13 : 19;
    u8 _DC0[4];
    u8 mIsSetHeld : 1;  // 0xDC4, the others wait
    u8 mUnkDC4_1 : 7;
    u8 _DC5[0xE30 - 0xDC5];
    s32 mNumParts;        // 0xE30
    const u8* mPartList;  // 0xE38, indices of the parts
};
OFFSET_ASSERT(DamageActor, mSet, 0xC3C);
OFFSET_ASSERT(DamageActor, mAppliedSet, 0xCDC);
OFFSET_ASSERT(DamageActor, mResponder, 0xD8C);
OFFSET_ASSERT(DamageActor, mPartList, 0xE38);
