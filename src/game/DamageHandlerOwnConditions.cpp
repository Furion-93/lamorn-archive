// What the rules of a damage handler can ask for about one entity alone: how it moves, what is left of its health, what
// holds it. The conditions have names of four letters, see DamageHandlerConditions.cpp. Most of the components are only
// known by the number of their type.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/HitSource.h"
#include "math/Constants.h"
#include "ui/ComponentLinks.h"
#include "util/FastMath.h"

// The names of the conditions, I.. (some S..) for the entity that hits and O.. for that of the handler. The members
// have the letters that both share.
struct OwnConditionNames {
    u32 mHON, mDIE, mFAL, mFLY, mFRZ, mSWM, mHSL, mIWV, mICV, mIFS;            // 0x00
    u32 mHRE, mKNB, mBDY, mBMP, mHRL, mBUR, mCBP, mJUG, mCII, mDOR;            // 0x28
    u32 mDOW, mPSA, mSTA, mSTN, mARM, mIOV, mIWC, mISJ, mISH, mSPD;            // 0x50
};
SIZE_ASSERT(OwnConditionNames, 0x78);

namespace {

using Value = HitVariables::Value;
using Vec = Collider::Vec;

}  // namespace

extern const OwnConditionNames* const kOwnConditionNames[2] __asm__("g_71017CCCE0");  // 0x71017CCCE0, by side

// what is known of the components
struct UnkCDB24FAD {
    enum : u32 { kType = 0xCDB24FAD };

    u8 _000[0x718];
    u8 mUnk718;  // 0: xHRE, 1 to 3: xKNB
};
struct UnkA60A6693 {
    enum : u32 { kType = kTypeMoveState };
    enum State : u32 { kSTA = 0, kFAL = 1, kFLY = 2, kSWM = 3, kBUR = 4, kIWC = 5 };  // after the conditions

    u8 _00[0xC8];
    u32 mBody;  // 0xC8, handle, of an Unk21C57D2B
    u8 _CC[0xD8 - 0xCC];
    State mState;  // 0xD8
};
struct Unk21C57D2B {
    enum : u32 { kType = kTypeCharacterPhysics };

    // the record in the world
    struct Body {
        [[gnu::always_inline]] bool IsAlmostZeroE4() const {
            return __builtin_fabsf(mUnkE4.x) < kNearEpsilon && __builtin_fabsf(mUnkE4.y) < kNearEpsilon &&
                   __builtin_fabsf(mUnkE4.z) < kNearEpsilon;
        }

        u32 mHandle;
        u8 _04[0xE4 - 4];
        Vec mUnkE4;
    };

    u8 _000[0x140];
    u32 mBody;  // 0x140, handle
};
struct Unk01B1EBDD {
    enum : u32 { kType = 0x01B1EBDD };

    u8 _00[0xC8];
    bool mUnkC8;
};
struct Unk97422C3F {
    enum : u32 { kType = 0x97422C3F };

    u8 _00[0x88];
    u32 mUnk88;  // 7: xDOW, 8: xICV
    u8 _8C[0x3FA - 0x8C];
    bool mUnk3FA;
};
struct Unk86692789 {
    enum : u32 { kType = 0x86692789 };

    u8 _000[0xCF8];
    u32 mUnkCF8;
    u8 _CFC[0xD1C - 0xCFC];
    bool mUnkD1C;
};
struct Unk51422A18 {
    enum : u32 { kType = 0x51422A18 };

    u8 _000[0x195];
    bool mUnk195;
};
struct Unk5453C979 {
    enum : u32 { kType = 0x5453C979 };

    u8 _00[0x40];
    u32 mUnk40;
};
struct Unk3449A5DF {
    enum : u32 { kType = 0x3449A5DF };

    u8 _00[0xD0];
    u32 mUnkD0;
};
// a component with the handle of an UnkC0366DC7, which is a cover point (kTypeCoverPoint in ai/AiEntity.h)
struct CoverUser {
    u8 _00[0x38];
    u32 mCoverPoint;  // 0x38
};
struct UnkC0366DC7 {
    enum : u32 { kType = kTypeCoverPoint };
};
struct Unk9E73EB5D {
    enum : u32 { kType = 0x9E73EB5D };

    u8 _00[0xB4];
    u32 mUnkB4;  // handle, of a CoverUser
    u32 mUnkB8;  // handle, of an Unk97422C3F
    u8 _BC[0x3FA - 0xBC];
    bool mUnk3FA;
};
struct Unk6B3CDB28 {
    enum : u32 { kType = 0x6B3CDB28 };

    u8 _00[0x43];
    bool mUnk43;
};
struct UnkC1C02476 {
    enum : u32 { kType = 0xC1C02476 };

    u8 _000[0x190];
    bool mUnk190;
};
struct Unk931B692F {
    enum : u32 { kType = kTypeInteraction };

    struct Item {
        u8 _000[0x158];
        void* mUnk158;
        u8 _160[0x1D8 - 0x160];
    };
    struct Items {
        u8 _00[0x18];
        s32 mCount;    // 0x18
        Item* mItems;  // 0x20
    };

    [[gnu::always_inline]] const Item* GetCurrent() const {
        if (mCurrent < 0 || mCurrent >= mItems->mCount || !mItems->mItems)
            return nullptr;  // cold
        return &mItems->mItems[(u32)mCurrent];
    }

    u8 _000[0x30];
    const Items* mItems;  // 0x30
    u8 _038[0x258 - 0x38];
    s32 mCurrent;  // 0x258, index
};
struct Unk81718106 {
    enum : u32 { kType = 0x81718106 };

    u8 _000[0x134];
    u32 mUnk134;  // handle, of an Unk931B692F
};

// the box around an entity
struct EntityBox {
    EntityBox(StateContext* ctx, const EntityInfo* entity) __asm__("Fn_71001AAD50");  // 0x71001AAD50

    Vec mMin;
    Vec mMax;
};
struct PlaneSet;
struct Box;
bool IsBoxInFrustum(const PlaneSet* planes, const Box* box)
    __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");  // 0x71001B51E0

// what the world shows, at 0x6F0298 of it
struct WorldView {
    struct Camera {
        u8 _00[0x18];
        u8 mFrustum[1];  // 0x18, a PlaneSet
    };
    struct State {
        u8 _00[8];
        bool mSeesAll;  // 0x08
    };
    struct Part;
    struct Owner {
        u8 _00[0x68];
        u8 mPart[1];  // 0x68, a Part
    };
    struct View {
        static State* GetState(const Part* part) __asm__("Fn_7100EC74A8");  // 0x7100EC74A8

        [[gnu::always_inline]] State* GetOwnerState() const { return GetState((const Part*)mOwner->mPart); }
        [[gnu::always_inline]] bool IsOwnState() const { return mUnkC4 == 0; }  // cold
        [[gnu::always_inline]] bool SeesAll() const {
            const State* state;
            if ((mFlags & 0xA) == 0xA && IsOwnState())  // inline IsOwnState
                state = &mState;                        // cold
            else if (mOwner)
                state = GetOwnerState();  // cold
            else
                return false;
            if (!state->mSeesAll)  // cold
                return false;  // cold
            if (!(mFlags & 2))  // cold
                GetOwnerState();  // cold
            return true;  // cold
        }

        u8 _00[0x20];
        Owner* mOwner;  // 0x20
        u8 _28[0xB0 - 0x28];
        State mState;  // 0xB0
        u8 _BC[0xC4 - 0xBC];
        u32 mUnkC4;
        u8 _C8[0xF8 - 0xC8];
        u8 mFlags;  // 0xF8
    };

    [[gnu::always_inline]] static const WorldView* Of(StateContext* ctx) {
        return (const WorldView*)((const u8*)ctx + 0x6F0298);
    }
    [[gnu::always_inline]] bool Sees(StateContext* ctx, const EntityInfo* entity) const {
        EntityBox box(ctx, entity);
        const Camera* camera = mCamera;
        if (mView->SeesAll())  // inline SeesAll
            return true;  // cold
        return IsBoxInFrustum((const PlaneSet*)camera->mFrustum, (const Box*)&box);
    }

    const Camera* mCamera;
    const View* mView;  // 0x08
    u8 _10[0x20 - 0x10];
    RecordTable* mRecords;  // 0x20
};

Vec GetVelocity(StateContext* ctx, const EntityInfo* entity) __asm__("Fn_71001B9490");  // 0x71001B9490
// the health of an entity: that behind the handle for side 0, else that among its components
UnkHealth81519976* FindUnkHealth(StateContext* ctx, u32 side, const EntityInfo* entity,
                                 u32 handle) __asm__("Fn_71004C1390");  // 0x71004C1390

// the entity as a T if it is one
template <typename T>
[[gnu::always_inline]] inline EntityBase* Cast(EntityBase* e) {
    return e && e->GetTypeId() == T::kType ? e : nullptr;
}
EntityBase* CastTo51422A18(EntityBase* e) __asm__("_Z16CastEntity5EA650P10EntityBase");  // 0x71005EA650
EntityBase* CastTo5453C979(EntityBase* e) __asm__("Fn_71009AD118");                      // 0x71009AD118
EntityBase* CastTo6B3CDB28(EntityBase* e) __asm__("_Z16CastEntity4C142CP10EntityBase");  // 0x71004C142C

namespace {

template <typename T>
[[gnu::always_inline]] inline T* Find(StateContext* ctx, u32 handle) {
    return (T*)FindTypedEntityEven((EntityWorld*)ctx, handle, T::kType);
}

template <typename T>
[[gnu::always_inline]] inline T* FindRare(StateContext* ctx, u32 handle) {
    return (T*)FindTypedEntityOnce((EntityWorld*)ctx, handle, T::kType);
}

// as FindSibling
[[gnu::always_inline]] inline u32 FindHandle(const EntityComponents* list, u32 type) {
    const u32* types = list->mTypes;        // cold
    const u32* end = types + list->mCount;  // cold
    const u32* it = types;                  // cold
    if (list->mCount != 0) {                // cold
#pragma nounroll
        while (*it != type) {         // cold
            if (++it == end)          // cold
                return kNoComponent;  // cold
        }
    }
    const u32* handle = it == end ? &kNoComponent : &list->mHandles[it - types];  // cold
    return *handle;                                                               // cold
}

// Finds the component of an entity: that of the handler has the handle, for the other one it is looked up by type.
// cast: the check of the type that is a function of its own for some
template <typename T>
[[gnu::always_inline]] inline T* FindOf(StateContext* ctx, s32 side, const EntityInfo* entity, u32 handle,
                                        EntityBase* (*cast)(EntityBase*) = nullptr) {
    EntityBase* e;
    if (side) {
        handle = FindHandle((const EntityComponents*)entity, T::kType);  // cold // inline FindHandle
        if (handle == kNullHandle)                                       // cold
            return nullptr;                                              // cold
        e = FindAliveEntity((EntityWorld*)ctx, handle);                  // cold
        e = cast ? cast(e) : Cast<T>(e);                                 // cold
    } else {
        e = FindLiveEntity((EntityWorld*)ctx, handle);
    }
    return (T*)Cast<T>(e);
}

[[gnu::always_inline]] inline bool IsInHRE(StateContext* ctx, u32 handle) {
    const auto* unk = FindRare<UnkCDB24FAD>(ctx, handle);
    if (!unk)
        return false;  // cold
    return unk->mUnk718 == 0;
}
[[gnu::always_inline]] inline bool IsInKNB(StateContext* ctx, u32 handle) {
    const auto* unk = FindRare<UnkCDB24FAD>(ctx, handle);
    if (!unk)
        return false;  // cold
    return unk->mUnk718 >= 1 && unk->mUnk718 <= 3;
}

[[gnu::always_inline]] inline bool SaysOneYes(StateContext* ctx,
                                              HeapItems<Delegate<bool(StateContext* ctx)>>& delegates) {
    bool says = false;
#pragma nounroll
    for (const auto& asks : delegates) {
        says = asks(ctx);  // cold
        if (says)          // cold
            break;         // cold
    }
    return says;
}

[[gnu::always_inline]] inline bool IsNear(f32 a, f32 b) {
    return __builtin_fabsf(a - b) < kAsGoodAsZero;
}

[[gnu::always_inline]] inline bool IsFlying(StateContext* ctx, const UnkA60A6693* unk) {
    if (unk->mState != UnkA60A6693::kFLY)
        return false;
    // the original uses the component without a test
    const Unk21C57D2B* owner = Find<Unk21C57D2B>(ctx, unk->mBody);  // cold
    RecordTable* records = WorldView::Of(ctx)->mRecords;            // cold
    const auto* body = records ? (const Unk21C57D2B::Body*)FindRecord(records, owner->mBody) : nullptr;  // cold
    return !body || body->IsAlmostZeroE4();                                                              // cold
}

[[gnu::always_inline]] inline EntityBase* GetEntity(EntityEntry* entries, u32 handle) {
    EntityBase* e = entries[SlotOf(handle)].mEntity;
    e->GetTypeId();  // of a check that is gone
    return e;
}

[[gnu::always_inline]] inline bool IsInICV(StateContext* ctx, const Unk9E73EB5D* unk) {
    EntityEntry* entries = ((EntityWorld*)ctx)->mEntries;
    const auto* target = (const CoverUser*)GetEntity(entries, unk->mUnkB4);
    u32 handle = target->mCoverPoint;
    if (!FindTypedEntityOnceIn(entries, handle, UnkC0366DC7::kType))  // inline FindTypedEntityOnceIn
        return false;  // cold
    const auto* other = (const Unk97422C3F*)GetEntity(entries, unk->mUnkB8);
    if (other->mUnk88 == 8)
        return true;
    return unk->mUnk3FA;  // cold
}

[[gnu::always_inline]] inline bool HasUnk158(StateContext* ctx, const Unk81718106* unk) {
    const auto* items = FindRare<Unk931B692F>(ctx, unk->mUnk134);
    if (!items)
        return false;  // cold
    const Unk931B692F::Item* item = items->GetCurrent();  // inline GetCurrent
    if (!item)
        return false;  // cold
    return item->mUnk158 != nullptr;
}

[[gnu::always_inline]] inline void SetExtraValues(HitVariableSet* variables,
                                                  const DamageHandler::Conditions* conditions,
                                                  const HeapItems<Value>& values, u32 DamageHandler::ExtraName::*name) {
    s64 i = 0;
#pragma nounroll
    do {
        u32 id = conditions->mExtra.mItems[i].*name;
        if (id != 'INVL')
            variables->Set(id, values.mItems[i]);
    } while (++i < values.mCount);
}

}  // namespace

// M, equiv --real --no-step-in over tools/synth/OwnConditions4BF95C.py: REAL-EQUAL, 99 % covered. As many instructions
// as the original; the order of the rare blocks and registers differ.
// 0x71004BF95C
void DamageHandler::CollectOwnConditions(StateContext* ctx, const EntityInfo* entity, HitVariableSet* variables,
                                         s32 side) {  // hot
    const OwnConditionNames& names = *kOwnConditionNames[side];
    auto set = [variables](u32 name, bool value) __attribute__((always_inline)) {
        Value variable;
        variable.mType = Value::kBool;
        variable.mBool = value;
        variables->Set(name, variable);
    };

    auto setNumber = [variables](u32 name, f32 value) __attribute__((always_inline)) {
        Value variable;
        variable.mType = Value::kFloat;
        variable.mFloat = value;
        variables->Set(name, variable);
    };

    // always the one of the handler
    set(names.mHRE, IsInHRE(ctx, mUnkCDB24FAD));  // inline IsInHRE
    set(names.mKNB, IsInKNB(ctx, mUnkCDB24FAD));  // inline IsInKNB
    variables->Set(names.mJUG, Value{Value::kUnk2, {0}});
    set(names.mBMP, false);
    set(names.mHRL, false);
    set(names.mSTN, false);

    if (auto* holder = FindOf<HealthHolder>(ctx, side, entity, mHealthHolder)) {  // inline FindOf
        set(names.mDIE, IsNear(holder->mHealth->Get(ctx), 0.0f));
        set(names.mHON, IsNear(holder->mHealth->Get(ctx), 1.0f));
    } else if (const auto* health = FindUnkHealth(ctx, side, entity, mUnkHealth); !health) {  // cold
        set(names.mDIE, false);                                                               // cold
        set(names.mHON, false);                                                               // cold
    } else {
        set(names.mDIE, health->IsEmpty());        // cold
        set(names.mHON, health->GetWhole() == 1);  // cold
        set(names.mISH, health->mUnk1955);         // cold
    }

    if (const auto* moves = FindOf<UnkA60A6693>(ctx, side, entity, mUnkA60A6693)) {  // inline FindOf
        set(names.mSTA, moves->mState == UnkA60A6693::kSTA);
        set(names.mFAL, moves->mState == UnkA60A6693::kFAL);
        set(names.mFLY, IsFlying(ctx, moves));  // inline IsFlying
        set(names.mSWM, moves->mState == UnkA60A6693::kSWM);
        set(names.mBUR, moves->mState == UnkA60A6693::kBUR);
        set(names.mIWC, moves->mState == UnkA60A6693::kIWC);
    }
    if (const auto* unk = FindOf<Unk01B1EBDD>(ctx, side, entity, mUnk01B1EBDD))  // inline FindOf
        set(names.mIFS, unk->mUnkC8);
    if (const auto* unk = FindOf<Unk97422C3F>(ctx, side, entity, mUnk97422C3F))  // inline FindOf
        set(names.mDOW, unk->mUnk88 == 7);
    if (const auto* unk = FindOf<Unk86692789>(ctx, side, entity, mUnk86692789))  // inline FindOf
        set(names.mFRZ, (unk->mUnkCF8 | unk->mUnkD1C) != 0);

    Vec velocity = GetVelocity(ctx, entity);
    f32 speed2 = velocity.y * velocity.y + velocity.x * velocity.x + velocity.z * velocity.z;
    setNumber(names.mSPD, FastSqrt(speed2));  // inline FastSqrt

    if (const auto* unk = FindOf<Unk51422A18>(ctx, side, entity, mUnk51422A18, CastTo51422A18))  // inline FindOf
        set(names.mISJ, unk->mUnk195);

    set(names.mCBP, SaysOneYes(ctx, mUnk1E20));  // inline SaysOneYes

    if (const auto* unk = FindOf<Unk5453C979>(ctx, side, entity, mUnk5453C979, CastTo5453C979))  // inline FindOf
        set(names.mHSL, unk->mUnk40 != 0);
    if (const auto* unk = FindOf<Unk3449A5DF>(ctx, side, entity, mUnk3449A5DF))  // inline FindOf
        set(names.mIWV, unk->mUnkD0 != 0);
    if (const auto* unk = FindOf<Unk9E73EB5D>(ctx, side, entity, mUnk9E73EB5D))  // inline FindOf
        set(names.mICV, IsInICV(ctx, unk));  // inline IsInICV
    if (const auto* unk = FindOf<Unk6B3CDB28>(ctx, side, entity, mUnk6B3CDB28, CastTo6B3CDB28))  // inline FindOf
        set(names.mDOR, unk->mUnk43);
    if (const auto* unk = FindOf<UnkC1C02476>(ctx, side, entity, mUnkC1C02476))  // inline FindOf
        set(names.mPSA, unk->mUnk190);
    if (const auto* shield = FindOf<DamageShield>(ctx, side, entity, mShield))  // inline FindOf
        set(names.mARM, (shield->mValue > 0.0f) & shield->IsActive());
    if (const auto* unk = FindOf<Unk81718106>(ctx, side, entity, mUnk81718106))  // inline FindOf
        set(names.mCII, HasUnk158(ctx, unk));  // inline HasUnk158

    set(names.mIOV, WorldView::Of(ctx)->Sees(ctx, entity));  // inline Sees

    if (mExtraValues.mCount > 0) {
        const Conditions* conditions = mConditionNames;
        if (side)
            SetExtraValues(variables, conditions, mExtraValues, &ExtraName::mOther);  // cold // inline SetExtraValues
        else
            SetExtraValues(variables, conditions, mExtraValues, &ExtraName::mOwn);  // inline SetExtraValues
    }
#pragma nounroll
    for (const auto& collect : mCollectors)
        collect(ctx, variables, side);  // cold
}
