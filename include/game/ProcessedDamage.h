#pragma once
// What CDamageComponent::EvaluateDamage (0x71003847C4) finds out about a damage before anything is changed, and the
// objects that CDamageComponent::ProcessDamage (0x71002E7A5C) then tells about it. Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/DamageComponent.h"
#include "game/HitPair.h"
#include "math/Near.h"

struct OptionalHitPair {
    [[gnu::always_inline]] OptionalHitPair() : mValid(false) {}
    [[gnu::always_inline]] OptionalHitPair(const HitPair& value) : mValue(value), mValid(true) {}
    [[gnu::always_inline]] OptionalHitPair(OptionalHitPair&& other) : mValid(other.mValid) {
        if (other.mValid)
            new (&mValue) HitPair(static_cast<HitPair&&>(other.mValue));
    }
    [[gnu::always_inline]] OptionalHitPair& operator=(OptionalHitPair&& other) {
        if (!other.mValid) {
            if (mValid)
                mValue.~HitPair();  // cold
            mValid = false;
        } else if (mValid) {
            mValue = static_cast<HitPair&&>(other.mValue);  // cold
        } else {
            new (&mValue) HitPair(static_cast<HitPair&&>(other.mValue));
            mValid = true;
        }
        return *this;
    }
    [[gnu::always_inline]] ~OptionalHitPair() {
        if (mValid)
            mValue.~HitPair();
    }

    union {
        HitPair mValue;
    };
    bool mValid;  // 0x1CD8
};

// the parts of the entity that are hit
struct HitParts {
    enum : u16 { kNoPart = 0xFFFF };

    [[gnu::always_inline]] HitParts() : mCount(0) {}
    [[gnu::always_inline]] HitParts(const HitParts& other) : mCount(other.mCount) {
        if (other.mCount != 0)
            CopyBytes(mParts, other.mParts, (s64)other.mCount * sizeof(u16));
    }

    s32 mCount;
    u16 mParts[100];
};
SIZE_ASSERT(HitParts, 0xCC);

struct ProcessedDamage {
    // nothing happens
    [[gnu::always_inline]] ProcessedDamage(const DamageInfo& info, const DamageResponses* responses)
        : mInfo(info), mResponses(responses), mIsProcessed(false) {}
    [[gnu::always_inline]] ProcessedDamage(DamageInfo&& info, const CDamageComponent* component, f32 amount,
                                           const DamageLosses& losses, const s32& fate, const HitParts& parts,
                                           DamageEffect&& effect, OptionalHitPair&& hit,
                                           const DamageResponses* responses)
        : mInfo(static_cast<DamageInfo&&>(info)),
          mOutcome(component->GetEntityId(), amount, losses, fate, effect),
          mParts(parts),
          mEffect(static_cast<DamageEffect&&>(effect)),
          mHit(static_cast<OptionalHitPair&&>(hit)),
          mResponses(responses),
          mIsProcessed(true) {}

    [[gnu::always_inline]] ~ProcessedDamage() {}

    DamageInfo mInfo;                   // 0x0000, after the responses
    DamageOutcome mOutcome;             // 0x04A8
    HitParts mParts;                    // 0x05D8
    DamageEffect mEffect;               // 0x06A8
    OptionalHitPair mHit;               // 0x07F0
    const DamageResponses* mResponses;  // 0x24D0, those of the component, of its shield or of the part that was hit
    bool mIsProcessed;                  // 0x24D8, false: nothing happens
};
OFFSET_ASSERT(ProcessedDamage, mHit, 0x7F0);
OFFSET_ASSERT(ProcessedDamage, mIsProcessed, 0x24D8);

struct HitSource;
struct OptionalHitDamage;
struct HitRules {
    u8 _00[0x10];
    HitRulesId mId;  // 0x10
};

// how the entities meet, from the conditions as well
enum class HitKind : s32 {
    kCO = 0,  // CICO
    kTO = 1,  // CITO
    kSC = 2,  // CISC
    kED = 3,  // CIED
    kWS = 4,  // CIWS
};

// names of variables and their values
struct HitVariables {
    struct Value {
        enum : u32 { kBool = 0, kFloat = 1, kUnk2 = 2, kUnset = 4 };

        [[gnu::always_inline]] static Value Bool(bool value) {
            Value result;
            result.mType = kBool;
            result.mBool = value;
            return result;
        }

        u32 mType;
        union {
            u32 mBits;
            bool mBool;
            f32 mFloat;
        };
    };

    [[gnu::always_inline]] void Reset() {
        const u32* name = mNames.mItems;
        const u32* lastName = name + mNames.mCount;
        Value* value = mValues.mItems;
        Value* lastValue = value + mValues.mCount;
        for (; name != lastName && value != lastValue; ++name, ++value)
            *value = Value{Value::kUnset, {0}};
    }

    HeapItems<u32> mNames;
    HeapItems<Value> mValues;  // 0x10
    void* mUnk20;
    s64 mNumSorted;  // 0x28, so many names are in order
};
SIZE_ASSERT(HitVariables, 0x30);

// an object that the variables are set through
struct HitVariableSet {
    // stand-ins for the original's virtual functions
    [[gnu::always_inline]] void Reset() { (*(void (**)(HitVariableSet*))(*(u8**)this + 0x20))(this); }
    [[gnu::always_inline]] void Set(u32 name, const HitVariables::Value& value) {
        (*(void (**)(HitVariableSet*, u32, const HitVariables::Value&))(*(u8**)this + 0x28))(this, name, value);
    }
    [[gnu::always_inline]] const HitVariables* Get() {
        return (*(const HitVariables* (**)(HitVariableSet*))(*(u8**)this + 0x38))(this);
    }

    const void* vtable;
    HitVariables mVariables;
};
SIZE_ASSERT(HitVariableSet, 0x38);

// the conditions that hold, a hash set of their names
struct HitConditions {
    enum { kNumSlots = 92, kPoolSize = 0xA10, kMaxBuckets = 99 };
    struct [[gnu::packed, gnu::aligned(4)]] Node {
        Node* mPrev;
        Node* mNext;
        s32 mName;
    };
    struct [[gnu::packed, gnu::aligned(4)]] Slot {
        Slot* mNextFree;  // when it is free
        Node mNode;
    };
    static_assert(sizeof(Slot) * kNumSlots == kPoolSize);

    [[gnu::always_inline]] HitConditions(const HitConditions& other) : mPool(mSlots), mFree(mSlots) {
        for (s32 i = 0; i < kNumSlots - 1; ++i)
            mSlots[i].mNextFree = &mSlots[i + 1];
        mSlots[kNumSlots - 1].mNextFree = nullptr;
        mFirst = mEnd = mSentinel[0] = mSentinel[1] = (Node*)mSentinel;
        mCount = 0;
        for (const Node* node = other.mFirst; node != other.mEnd; node = node->mNext)
            Append(node->mName);
        mNumBuckets = other.mNumBuckets;
        FillBuckets();
    }
    [[gnu::always_inline]] ~HitConditions() {
        for (Node *node = mFirst, *next; node != mEnd; node = next) {
            next = node->mNext;
            FreeNode(node);
        }
    }

    [[gnu::always_inline]] void Clear() {
        for (Node *node = mFirst, *end = mEnd, *next; node != end; node = next) {
            next = node->mNext;
            if (mFirst == node)
                mFirst = next;
            node->mPrev->mNext = node->mNext;
            node->mNext->mPrev = node->mPrev;
            FreeNode(node);
            mCount--;
        }
#pragma nounroll
        for (s32 i = 0; i < mNumBuckets; ++i)
            mBuckets[i] = mEnd;
    }
    [[gnu::always_inline]] void Append(s32 name) {
        Slot* slot = mFree;
        mFree = slot->mNextFree;
        Node* node = &slot->mNode;
        Node* sentinel = (Node*)mSentinel;
        slot->mNextFree = nullptr;
        node->mName = name;
        node->mNext = sentinel;
        node->mPrev = sentinel->mPrev;
        if (mFirst == sentinel)
            mFirst = node;
        node->mPrev->mNext = node;
        node->mNext->mPrev = node;
        mCount++;
    }
    // the nodes are in the order of their buckets
    [[gnu::always_inline]] void FillBuckets() {
#pragma nounroll
        for (s32 i = 0; i < mNumBuckets; ++i)
            mBuckets[i] = mEnd;
        Node* node = mFirst;
        mBuckets[0] = node;
        for (u64 i = 0; i < (u64)(s64)(mNumBuckets - 1);) {
            while (node != mEnd && (u64)(s64)node->mName % (u64)(s64)(mNumBuckets - 1) == i)
                node = node->mNext;
            mBuckets[++i] = node;
        }
    }
    [[gnu::always_inline]] void FreeNode(Node* node) {
        if ((u8*)mPool <= (u8*)node && (u8*)node < (u8*)mPool + kPoolSize) {
            Slot* slot = (Slot*)((u8*)node - sizeof(Slot*));
            slot->mNextFree = mFree;
            mFree = slot;
        }
    }

    Slot* mPool;  // 0x00, mSlots
    Slot* mFree;  // 0x08
    Node* mFirst;
    Node* mEnd;          // 0x18, mSentinel
    Node* mSentinel[2];  // the links of a node
    s32 mCount;          // 0x30
    alignas(8) Slot mSlots[kNumSlots];
    s32 mNumBuckets;              // 0xA48, and one more that ends the last list
    Node* mBuckets[kMaxBuckets];  // 0xA50
};
SIZE_ASSERT(HitConditions, 0xD68);
OFFSET_ASSERT(HitConditions, mCount, 0x30);
OFFSET_ASSERT(HitConditions, mNumBuckets, 0xA48);
OFFSET_ASSERT(HitConditions, mBuckets, 0xA50);

// what else the rule that applies says
struct HitReaction {
    bool mMakesHalves;  // even a hit without flags has a half
    bool mUnk01;
    bool mUnk02;
    s32 mHitNumber;  // for DamageHandler::FireHitConnections
    s32 mState;      // for the listeners of the DamageHandler, they are called for -1 to 4
};
extern const u8 vt_HitConditionSet[] __asm__("g_71017CCD78");  // 0x71017CCD78

// an object that a rule sets its conditions through
struct HitConditionSet {
    [[gnu::always_inline]] HitConditionSet(const HitConditionSet& other)
        : vtable(vt_HitConditionSet), mConditions(other.mConditions), mReaction(other.mReaction) {}

    [[gnu::always_inline]] void Clear() {
        mReaction.mMakesHalves = false;
        mReaction.mUnk01 = false;
        mReaction.mHitNumber = -1;
        mReaction.mState = -2;
        mReaction.mUnk02 = false;
        mConditions.Clear();
    }

    // stand-ins for the original's virtual functions
    [[gnu::always_inline]] void Reset() { Slot<void>(0x18)(this); }               // 0x710083ED78, Clear
    [[gnu::always_inline]] u64 GetFirstFlags() { return Slot<u64>(0x28)(this); }  // 0x7100324CDC, for HitPair::mFirst
    [[gnu::always_inline]] u64 GetFlags() { return Slot<u64>(0x30)(this); }       // 0x7100C14E30, for HitPair::mSecond
    [[gnu::always_inline]] bool GetMakesHalves() {
        return Slot<bool>(0x38)(this);
    }  // 0x7100F89758, HitReaction::mMakesHalves

    const void* vtable;
    HitConditions mConditions;  // 0x008
    HitReaction mReaction;      // 0xD70

private:
    template <typename Result>
    [[gnu::always_inline]] Result (*Slot(u32 offset))(HitConditionSet*) {
        return *(Result(**)(HitConditionSet*))(*(u8**)this + offset);
    }
};
SIZE_ASSERT(HitConditionSet, 0xD80);
OFFSET_ASSERT(HitConditionSet, mReaction, 0xD70);

// the component of type kTypeDamageHandler
struct DamageHandler : CEntityComponent {
    using Listener = Delegate<void(StateContext* ctx, s32 state)>;

    struct Props {
        struct Part {
            const char* mName;
            u8 _08[0x10];
        };

        u8 _00[0x38];
        s32 mNumParts;       // 0x38, parts that are asked for OTCP
        const Part* mParts;  // 0x40
        f32 mIgnoreTime;     // 0x48, how long something that has hit is ignored afterwards
        u8 _4C[0x50 - 0x4C];
        bool mUnk50;  // the component mUnk1F88 is asked when a hit is applied
    };

    // finds the first rule of which not everything is known to hold
    struct RuleSelector {
        // unk: not used; conditions: null: mSet is called instead
        void Select(void* unk, const HitRules* rules, const HitVariables* variables, const DamageSource* unk2,
                    HitConditionSet* conditions) __asm__("fn_7100302078");  // 0x7100302078

        Delegate<s32(const void* condition)> mSet;  // 1: it held already (a guess)
        s32 mIndex;  // 0x20, of the rule, -1: none
    };

    // names of conditions for the types of damage (DamageKind::mType)
    struct ConditionNames {
        struct Name {
            u32 mName;
            u8 _04[0x1C];
        };

        [[gnu::always_inline]] u32 Find(const EnumRef& type) const {
            const EnumRef* last = mTypes.mItems + mTypes.mCount;
            const EnumRef* found = mTypes.mItems;
            s64 count = last - found;
#pragma nounroll
            while (count > 0) {
                s64 half = (u64)count >> 1;
                const EnumRef* mid = found + half;
                if (mid->mId < type.mId) {
                    found = mid + 1;
                    count = count - half - 1;
                } else {
                    count = half;
                }
            }
            if (found == last || type.mId < found->mId || !mNames.mItems)
                return 'INVL';
            return mNames.mItems[found - mTypes.mItems].mName;
        }

        HeapItems<EnumRef> mTypes;
        HeapItems<Name> mNames;  // parallel to it
        u8 _20[8];
    };
    // the names of a value of mExtraValues: 'INVL' when it has none
    struct ExtraName {
        u32 mUnk00;
        u32 mOwn;    // 0x04, for the entity of the handler
        u32 mOther;  // 0x08, for the one that hits
    };
    struct Conditions {
        u8 _00[0x28];
        HeapItems<ExtraName> mExtra;  // 0x28, parallel to mExtraValues
        ConditionNames mOtherDamage;  // 0x38, for the damage of HitSource::mOtherDamage
        ConditionNames mDamage;       // 0x60
    };

    // something that hits again too early
    struct Ignored {
        u32 mHandle;  // of an entity or of its component
        f32 mTime;
    };

    void OnHit(StateContext* ctx, const HitHalf& hit, const HitPair& pair) __asm__("Fn_71006249C8");  // 0x71006249C8
    void OnHitEnd(StateContext* ctx, const HitPair& pair) __asm__("_Z10InitC14914P9ObjC14914mPh");    // 0x7100C14914
    // how the entity is hit, changes the effect; rules: null: those of the handler
    OptionalHitPair EvaluateHit(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                                DamageEffect* effect, const HitRules* rules, bool hasShield);  // 0x7100620314

    // makes the second half from the source if a rule applies; both are HitHalf::kNone otherwise
    void MakeHalves(StateContext* ctx, const HitRules* rules, const HitSource* source, HitHalf* first,
                    HitHalf* second);  // 0x7100306954
    HitPair Hit(StateContext* ctx, const HitRules* rules, HitSource source, OptionalPlace place,
                s32 unk);  // 0x71002FF5EC
    // component, otherComponent: null or a Collider of the entity; otherDamage: when there is no otherComponent;
    // unk: 1 finds out more about the sides
    HitSource MakeSource(StateContext* ctx, const EntityInfo* entity, const EntityInfo* otherEntity,
                         CEntityComponent* component, CEntityComponent* otherComponent, HitKind kind,
                         OptionalHitDamage otherDamage, u32 unk);  // 0x71002FE208
    // what the rules make of the source, both halves are HitHalf::kNone when none applies
    HitPair Evaluate(StateContext* ctx, const HitRules* rules, const HitSource* source);  // 0x71003000F4
    [[gnu::always_inline]] void ApplyRule(StateContext* ctx, const HitRules* rules, const HitSource* source,
                                          HitHalf* first, HitHalf* second);
    // deals the damage of a hit and kills the entity when the flags say so
    [[gnu::always_inline]] void ApplyHalves(StateContext* ctx, const HitSource& source, HitPair* hit,
                                            const OptionalPlace& place, s32 part);
    // the same for a damage that is not from a collision; the objects need not be those of the handler
    HitPair EvaluateDamage(StateContext* ctx, const HitRules* rules, const DamageSource& source, const DamageInfo& info,
                           RuleSelector* selector, HitVariableSet* variables,
                           HitConditionSet* conditions);  // 0x71006208DC
    // EvaluateDamage with the objects of the handler; tells the listeners, keeps the hit and says what becomes of the
    // damage
    HitPair HitByDamage(StateContext* ctx, const HitRules* rules, const DamageSource& source, const DamageInfo& info,
                        HealthResult* result);  // 0x7100F882F0
    // sets the variables that the rules ask for
    void CollectConditions(StateContext* ctx, const HitSource* source, HitVariableSet* variables);  // 0x7100303130
    // those that only need one entity. side: 0: that of the handler, 1: the one that hits, it also chooses the names
    void CollectOwnConditions(StateContext* ctx, const EntityInfo* entity, HitVariableSet* variables,
                              s32 side) __asm__("Fn_71004BF95C");  // 0x71004BF95C

    // those of a component of type kTypeLife; side: 0: that of the handler, 1: that of the entity, it also chooses the
    // names
    void CollectUnkC0AF4F1DConditions(StateContext* ctx, const EntityInfo* entity, HitVariableSet* variables,
                                      u32 side) __asm__("_Z10Init3047B0P9Obj3047B0mPhS1_m");  // 0x71003047B0
    // those of a damage; entity: the one that takes it; type: the condition for DamageKind::mType
    void CollectDamageConditions(StateContext* ctx, HitVariableSet* variables, const EntityInfo* entity,
                                 const DamageInfo& info, u32 side,
                                 u32 type) __asm__("_Z10Init304CD4P9Obj304CD4mPhmS1_jj");  // 0x7100304CD4

    // script functions, about the damage of mLastOther
    bool OtherDamageHasProperty(StateContext* ctx, ScriptArgs args);  // 0x7100F88B40
    bool OtherHasDamage(StateContext* ctx, ScriptArgs args);          // 0x7100F88C00

    void Ignore(u32 handle, f32 time);  // 0x7100305C9C
    void StopIgnoring(u32 handle);      // 0x7100305D18
    [[gnu::always_inline]] const Ignored* FindIgnored(u32 handle) const {
        const Ignored* it = mIgnored.mItems;
        const Ignored* end = it + mIgnored.mCount;
        while (it != end && it->mHandle != handle)
            ++it;  // cold
        return it;
    }
    [[gnu::always_inline]] bool IsIgnored(u32 handle) const {
        return FindIgnored(handle) != mIgnored.mItems + mIgnored.mCount;
    }

    // number: that of the connections, less than 0: none
    void FireHitConnections(StateContext* ctx, s32 number);  // 0x71002FFEA8
    // calls mListeners with HitReaction::mState
    void TellListeners(StateContext* ctx) __asm__("Fn_7100F88180");  // 0x7100F88180
    // keeps the hit unless it is there or there are too many
    static void AddHit(HeapItems<HitPair>* hits, StateContext* ctx,
                       const HitPair& hit) __asm__("Fn_7100400D78");  // 0x7100400D78

    u8 _0028[8];
    const Props* mProps;  // 0x030
    u8 _0038[0xF0 - 0x38];
    const HitRules* mRules;  // 0x0F0, with mHasRules, for damages that are not from a collision
    bool mHasRules;          // 0x0F8
    u8 _00F9[0x130 - 0xF9];
    const Conditions* mConditionNames;  // 0x130
    RuleSelector mSelector;             // 0x138
    HitVariableSet mVariables;          // 0x160
    HitVariableSet mPreviewVariables;   // 0x198, for EvaluateHit
    HitConditionSet mConditions;        // 0x1D0
    HeapItems<HitVariables::Value> mExtraValues;  // 0xF50, more variables, see Conditions::mExtra
    HeapItems<HitPair> mHits;     // 0xF60
    HeapItems<Ignored> mIgnored;  // 0xF70
    // of the entity that has hit last (a guess); the script functions OtherDamageHasProperty (0x7100F88B40) and
    // OtherHasDamage (0x7100F88C00) ask for its mDamageProperties
    HitHalf mLastOther;  // 0xF80
    HitSide mLastSide;   // HitSource::mOtherSideAround of the last hit
    Delegate<HitSide(StateContext* ctx, const EntityInfo* entity, const EntityInfo* otherEntity)> mGetSide;  // 0x1DE0
    u8 _1E00[0x1E20 - 0x1E00];
    HeapItems<Delegate<bool(StateContext* ctx)>> mUnk1E20;  // does one of them say yes? OCBP
    HeapItems<Delegate<bool(StateContext* ctx)>> mUnk1E30;  // does one of them say yes? IATK
    u8 _1E40[0x1E80 - 0x1E40];
    HeapItems<Delegate<void(StateContext* ctx, HitVariableSet* variables, s32 side)>> mCollectors;  // set more variables
    HeapItems<Listener> mListeners;  // 0x1E90
    u8 _1EA0[0x1F40 - 0x1EA0];
    u32 mUnkHealth;        // 0x1F40, handles, of an UnkHealth81519976
    u32 mHealthHolder;     // 0x1F44
    u32 mMoveState;        // 0x1F48, from here to 0x1F6C: of the components with these names or types
    u32 mUnk01B1EBDD;      // 0x1F4C
    u32 mPosture;          // 0x1F50
    u32 mUnk86692789;      // 0x1F54
    u32 mUnk51422A18;      // 0x1F58
    u32 mAttachment;       // 0x1F5C
    u32 mLiquidContact;    // 0x1F60
    u32 mUnk9E73EB5D;      // 0x1F64
    u32 mUnk6B3CDB28;      // 0x1F68
    u32 mUnkC1C02476;      // 0x1F6C
    u32 mShield;           // 0x1F70
    u32 mInteractionUser;  // 0x1F74
    u32 mParts;            // 0x1F78, of a DamagePartsComponent
    u32 mDamageComponent;  // 0x1F7C
    u32 mUnk1F80;          // of a component of type kTypeLife
    u32 mHitReaction;      // 0x1F84
    u32 mUnk1F88;          // of a component of type 0x3175DF36
};
OFFSET_ASSERT(DamageHandler, mRules, 0xF0);
OFFSET_ASSERT(DamageHandler, mConditions, 0x1D0);
OFFSET_ASSERT(DamageHandler, mHits, 0xF60);
OFFSET_ASSERT(DamageHandler, mCollectors, 0x1E80);
OFFSET_ASSERT(DamageHandler, mShield, 0x1F70);
OFFSET_ASSERT(DamageHandler, mGetSide, 0x1DE0);
OFFSET_ASSERT(DamageHandler, mDamageComponent, 0x1F7C);
OFFSET_ASSERT(DamageHandler, mListeners, 0x1E90);

// a component that takes the damage before the health does. DamageResponder may be the same.
struct DamageShield {
    enum : u32 { kType = kTypeDamageShield };

    [[gnu::always_inline]] bool IsActive() const { return IsActiveState(mFlags); }

    // does it take damage of that kind?
    bool Accepts(const DamageKind& kind) const __asm__("Fn_71003062AC");  // 0x71003062AC
    // is the damage enough for what is left of it?
    bool IsEmptiedBy(StateContext* ctx, const DamageInfo& info) const __asm__("Fn_7100304A78");      // 0x7100304A78
    HealthResult PredictDamage(StateContext* ctx, const DamageInfo& info) __asm__("Fn_7100F5E14C");  // 0x7100F5E14C
    void OnDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info, const DamageOutcome& outcome,
                  const DamagePlaces& places, f32 total, f32 loss,
                  f32 healthLoss) __asm__("Fn_710078235C");  // 0x710078235C

    u8 _000[0x1C];
    u8 mFlags;  // 0x01C, as CEntityComponent::mFlags
    u8 _01D[0x20 - 0x1D];
    const EntityInfo* mEntity;  // 0x020
    u8 _028[0x3F8 - 0x28];
    DamageResponses mResponses;  // 0x3F8
    u8 _890[0xED4 - 0x890];
    f32 mValue;  // 0xED4, what is left of it
};
OFFSET_ASSERT(DamageShield, mValue, 0xED4);

// a component with a health of its own (type kTypeOwnHealth), its name is a guess
struct UnkHealth81519976 {
    enum : u32 { kType = kTypeOwnHealth };

    bool Blocks(const DamageKind& kind) const __asm__("Fn_7100305558");   // 0x7100305558
    bool Accepts(const DamageKind& kind) const __asm__("Fn_7100304C90");  // 0x7100304C90
    // known: used instead of what would become of the damage
    HealthResult PredictDamage(StateContext* ctx, const DamageInfo& info,
                               const OptionalValue<HealthResult>& known) __asm__("Fn_71003060BC");  // 0x71003060BC
    // is nothing left of it?
    bool IsEmpty() const __asm__("_Z12IsIdle2E794CPK11State2E794C");  // 0x71002E794C
    // rounded up
    s32 GetWhole() const __asm__("Fn_71004C1420");  // 0x71004C1420

    u8 _000[0x1920];
    f32 mHealth;  // 0x1920
    u8 _1924[0x1955 - 0x1924];
    bool mUnk1955;
};

struct EntityFilter {
    // a stand-in for the original's virtual function (+0x10)
    struct Calls {
        void* mUnk00[2];
        bool (*mAccepts)(const EntityFilter* self, void* table, u32 handle);
    };

    [[gnu::always_inline]] bool Accepts(StateContext* ctx, u32 handle) const {
        return ((const Calls*)vtable)->mAccepts(this, EntitiesOf(ctx), handle);
    }

    const void* vtable;
};
extern const u8 vt_ActiveFilter[] __asm__("g_71017BDB50");  // 0x71017BDB50
DamageShield* FindDamageShield(
    const EntityInfo* entity, StateContext* ctx,
    const EntityFilter* filter) __asm__("Fn_710073758C");  // 0x710073758C, null: there is none

// a component of type kTypePartHealth whose parts have a health of their own
struct PartHealth {
    enum : u32 { kType = kTypePartHealth };

    // the parts that are near the source
    HitParts FindHitParts(StateContext* ctx, const DamageSource& source,
                          const DamageInfo& info);  // 0x71009DA970

    void OnDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info, const HitParts* parts,
                  s32 amount) __asm__("_Z10Init7211B8P9Obj7211B8mPhmS1_mf");  // 0x71007211B8

    // of one part
    s32 GetHealth(u16 part) const __asm__("_Z14GetEntry7EB2B8Pht");  // 0x71007EB2B8

    struct Props {
        u8 _00[0x70];
        s32 mMaxHealth;  // 0x70, of each part
    };

    u8 _00[0x30];
    const Props* mProps;  // 0x30
    u32 mBody;            // 0x38, handle of the PartBody
};

// the handle of an entity, that of none for null
[[gnu::always_inline]] static inline u32 GetIdOf(const EntityInfo* entity) {
    return *(entity ? &entity->id : &kNoEntityId);
}

// a component (type kTypeHealthHolder) with a health as a number; its name is a guess
struct HealthHolder : CEntityComponent {
    enum : u32 {
        kType = kTypeHealthHolder,
        kStateHealthPasses = 0xB3306212,  // of a connection: the health passes the amount of its filter
    };

    struct Value {
        virtual void Unk00();
        virtual void Unk08();
        virtual u32 GetType();  // +0x10
        virtual void Unk18();
        virtual void Unk20();
        virtual void Unk28();
        virtual void Unk30();
        virtual void Unk38();
        virtual void Unk40();
        virtual f32 GetMax(StateContext* ctx);  // +0x48
        virtual void Unk50();
        virtual void Unk58();
        virtual void Unk60();
        virtual void Unk68();
        virtual void Unk70();
        virtual f32 Get(StateContext* ctx);                   // +0x78
        virtual f32 GetAfter(StateContext* ctx, f32 damage);  // +0x80, what a damage would leave of it
        virtual f32 Set(StateContext* ctx, f32 health);       // +0x88, what it is now
    };
    // the filter of a connection with kStateHealthPasses
    struct PassFilter {
        enum Direction : u32 { kDown = 0, kUp = 1, kBoth = 2 };

        [[gnu::always_inline]] bool IsNear(f32 health) const {
            return ::IsNear(mHealth, health, kAsGoodAsZero);
        }
        [[gnu::always_inline]] bool IsReachedDown(f32 health) const { return mHealth >= health || IsNear(health); }
        [[gnu::always_inline]] bool IsReachedUp(f32 health) const { return mHealth <= health || IsNear(health); }

        void* vtable;
        s32 mPlace;            // 0x08, of the damage, the receivers get it
        Direction mDirection;  // 0x0C
        f32 mHealth;           // 0x10
        bool mIsPercent;       // 0x14, mHealth is one of the largest health
    };
    struct ChangeListener {
        struct Target;

        void* vtable;
        ChangeListener* mPrev;                                                          // 0x08
        ChangeListener* mNext;                                                          // 0x10
        Target* mTarget;                                                                // 0x18
        void (Target::*mFunction)(StateContext* ctx, bool unk, f32 before, f32 after);  // 0x20
    };

    // around a question about the health of another entity, only for a health of type kPhasedHealthClass
    void BeginForeign() __asm__("Fn_71004785B0");                 // 0x71004785B0
    void EndForeign(StateContext* ctx) __asm__("Fn_7100478558");  // 0x7100478558
    // places: of the damage. unk: for the listeners
    void SetHealth(StateContext* ctx, const DamagePlaces& places, bool unk,
                   f32 health);  // 0x710058EDFC
    void FirePasses(StateContext* ctx, const DamagePlaces& places, f32 before,
                    f32 after);                                               // 0x710058EF28
    f32 GetRatio(StateContext* ctx) const __asm__("_ZN9Obj58F28C5RatioEPv");  // 0x710058F28C

    u8 _28[0x88 - 0x28];
    Value* mHealth;              // 0x88
    void* mRatioTargets;         // 0x90, objects that follow the health as a value from 0 to 1, or null
    ChangeListener* mListeners;  // 0x98, told about each change
};
OFFSET_ASSERT(HealthHolder, mHealth, 0x88);
HealthHolder* FindHealthHolderOf(const EntityInfo* entity, StateContext* ctx) __asm__(
    "_Z16FindEntity65A4A0RK8ParamSetP11EntityWorld");  // 0x710065A4A0
// the one of the part that `entity` belongs to if that part has its own, else that of the damage component
HealthHolder* FindHealthHolder(CDamageComponent* self, StateContext* ctx,
                               EntityHandle entity);  // 0x7100477CEC

// what is shown when somebody is damaged, a table in the world
struct HitEffects {
    struct Effect {
        u32 mId;  // of an EnumRef
        u8 _004[0x210 - 4];
    };
    struct Level {
        s32 mEffect;     // index
        f32 mMaxAmount;  // 0x04
    };
    struct Key {
        u32 mId;
        bool mValid;
    };

    // starts the effect at the entity
    void Start(StateContext* ctx, const u32* entity, s32 effect, const TSharedPtr<void>& unk, const Key& key, s32 unk2,
               bool restart) __asm__("fn_710050BC24");  // 0x710050BC24

    // -1: there is none
    [[gnu::always_inline]] s32 Find(u32 id) const {
        if (mLevels.mCount == 0 || mEffects.mCount == 0)
            return -1;
#pragma nounroll
        for (s32 i = 0; i != mEffects.mCount; i++) {
            if (mEffects.mItems[i].mId == id)
                return i;
        }
        return -1;
    }
    [[gnu::always_inline]] s32 FindForAmount(f32 amount) const {
        if (mLevels.mCount == 0)
            return -1;
        u32 level = 0;
#pragma nounroll
        while (level != (u32)mLevels.mCount && mLevels.mItems[level].mMaxAmount < amount)
            level++;
        u32 last = mEffects.mCount - 1;
        return mLevels.mItems[last < level ? last : level].mEffect;
    }

    u8 _00[0x10];
    HeapItems<Effect> mEffects;  // 0x10
    HeapItems<Level> mLevels;    // 0x20
};

// the components that had some role one after the other
struct ComponentHistory {
    // of the one that has it now
    [[gnu::always_inline]] const u32* GetCurrent() const {
        if (mCount == 0)
            return &kNoEntityId;  // cold
        u64 back = (s64)mOffset;
        return &mHandles[mPosition < back ? mPosition : mPosition - back];
    }

    const u32* mHandles;
    u64 mPosition;
    u64 mUnk10;
    s32 mOffset;  // 0x18
    s32 mCount;   // 0x1C
};

// the ids that an entity is marked with, a bit for each; a component of class and type kTypeEntityMarks keeps them
struct EntityMarks {
    enum : u32 { kType = kTypeEntityMarks };

    u8 _00[0x38];
    u32 mBits;  // 0x38
};
extern const u32 kNoMarks __asm__("g_71013D20FC");  // 0x71013D20FC, 0
struct MarkTable;

// a part of the world, as far as it is known
struct DamageWorldState {
    u8 _000[0x20];
    EntityInfo* mEntity;  // 0x020, the player's
    u8 _028[0x78 - 0x28];
    ComponentHistory mCharacters;  // 0x078, of type kTypePlayerCharacter
    const MarkTable* mMarkTable;   // 0x098, or null
    u8 _0A0[0x158 - 0xA0];
    DamagePlaces mPlaces;  // 0x158, of the last damage that `mHealthLoss` is about
    f32 mHealthLoss;       // 0x23C
    u8 _240[0x840 - 0x240];
    HitEffects* mHitEffects;  // 0x840
};
OFFSET_ASSERT(DamageWorldState, mHealthLoss, 0x23C);
OFFSET_ASSERT(DamageWorldState, mHitEffects, 0x840);
[[gnu::always_inline]] static inline DamageWorldState* GetDamageState(StateContext* ctx) {
    return (DamageWorldState*)((EntityWorld*)ctx)->mPlayer;
}

// where the damage comes from, where the hit is (else as the first) and where the target is
[[gnu::always_inline]] static inline void FillDamagePlaces(const EntityInfo* from, const DamageInfo& info,
                                                           const EntityInfo* target, OptionalDamagePlaces* places) {
    const Matrix34* place = (const Matrix34*)from->ref;
    if (info.mHitPlace.mValid)
        place = &info.mHitPlace.mMatrix;
    DamagePlaces& to = places->mValue;
    to.mCount = 3;
    to.mPlaces[0].mEntity = from->id;
    to.mPlaces[0].mPlace.mValid = true;
    CopyBytes(&to.mPlaces[0].mPlace, from->ref, sizeof(Matrix34));
    to.mPlaces[1].mEntity = from->id;
    to.mPlaces[1].mPlace.mValid = true;
    CopyBytes(&to.mPlaces[1].mPlace, place, sizeof(Matrix34));
    to.mPlaces[2].mEntity = target->id;
    to.mPlaces[2].mPlace.mValid = true;
    CopyBytes(&to.mPlaces[2].mPlace, target->ref, sizeof(Matrix34));
    places->mValid = true;
}

// fires the connections for `state` whose filter lets the damage through; `filters` holds one filter for each of them.
// source: the entity the damage comes from. places: filled in when they are not known.
void FireDamageState(StateContext* ctx, CEntityComponent* self, const u32* state, const DamageInfo& info,
                     const DamageOutcome& outcome, EntityHandle source, OptionalDamagePlaces* places,
                     DamageFilters* filters);  // 0x71004392C0
