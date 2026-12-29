#pragma once
// What a HitPair is made from: the damage that two entities do to each other. Layout from the function that fills it
// (0x71002FE208) and the destructor (0x71002FDD1C). Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/ProcessedDamage.h"
#include "math/Types.h"

struct OptionalHitDamage {
    [[gnu::always_inline]] OptionalHitDamage() : mValid(false) {}
    [[gnu::always_inline]] OptionalHitDamage(const OptionalHitDamage& other) : mValid(other.mValid) {
        if (other.mValid)
            new (&mValue) HitDamage(other.mValue);  // cold
    }
    [[gnu::always_inline]] OptionalHitDamage(const HitDamage& value) : mValue(value), mValid(true) {}
    [[gnu::always_inline]] ~OptionalHitDamage() {  // hot
        if (mValid)
            mValue.~HitDamage();  // cold
    }

    union {
        HitDamage mValue;
    };
    bool mValid;  // 0xBB8
};
SIZE_ASSERT(OptionalHitDamage, 0xBC0);

struct OptionalDamageSource {
    [[gnu::always_inline]] OptionalDamageSource() : mValid(false) {}
    [[gnu::always_inline]] OptionalDamageSource(const DamageSource& value) : mValue(value), mValid(true) {}
    [[gnu::always_inline]] ~OptionalDamageSource() {  // hot
        if (mValid)
            mValue.~DamageSource();  // cold
    }

    union {
        DamageSource mValue;
    };
    bool mValid;  // 0x98
};
SIZE_ASSERT(OptionalDamageSource, 0xA0);

// The first entity is the one that hits: its half of the HitPair does something to the entity of the DamageHandler.
struct HitSource {
    [[gnu::always_inline]] HitSource(const OptionalHitDamage& damage, const OptionalHitDamage& otherDamage,
                                     const EntityInfo* entity, const EntityInfo* otherEntity, HitSide side,
                                     HitSide otherSide, HitSide otherSideAround, HitSide otherFrontOrBack, HitKind kind,
                                     u32 component, u32 otherComponent, f32 ignoreTime, bool takesDamage)
        : mDamage(damage),
          mOtherDamage(otherDamage),
          mEntity(entity),
          mOtherEntity(otherEntity),
          mUnk1858(-1),
          mSide(side),
          mOtherSide(otherSide),
          mOtherSideAround(otherSideAround),
          mOtherFrontOrBack(otherFrontOrBack),
          mKillKind(-1),
          mKind(kind),
          mSourceComponent(-1),
          mOtherSourceComponent(-1),
          mComponent(component),
          mOtherComponent(otherComponent),
          mIgnoreTime(ignoreTime),
          mTakesDamage(takesDamage) {}
    // a damage that is not from a collision
    [[gnu::always_inline]] HitSource(const HitDamage& damage, const DamageSource& source, const EntityInfo* entity,
                                     const EntityInfo* otherEntity, HitSide side, HitSide otherSide,
                                     HitSide otherSideAround, HitSide otherFrontOrBack)
        : mDamage(damage),
          mSource(source),
          mEntity(entity),
          mOtherEntity(otherEntity),
          mUnk1858(-1),
          mSide(side),
          mOtherSide(otherSide),
          mOtherSideAround(otherSideAround),
          mOtherFrontOrBack(otherFrontOrBack),
          mKillKind(-1),
          mKind(HitKind::kED),
          mSourceComponent(-1),
          mOtherSourceComponent(-1),
          mComponent(-1),
          mOtherComponent(-1),
          mIgnoreTime(0.0f),
          mTakesDamage(false) {}
    HitSource(const HitSource& other);
    // the components mHealth ... mOtherUnk1850 (src/world/EntityRefs2FF104.cpp)
    void FindComponents(StateContext* ctx) __asm__("_ZN16EntityRefs2FF1047ResolveEP11EntityWorld");  // 0x71002FF104
    ~HitSource() __asm__("Fn_71002FDD1C");                                                           // 0x71002FDD1C

    OptionalHitDamage mDamage;       // 0x0000, of the first entity's component
    OptionalHitDamage mOtherDamage;  // 0x0BC0, of the second one's
    OptionalDamageSource mSource;    // 0x1780
    const EntityInfo* mEntity;       // 0x1820, EntityInfo + 0x20 of the first entity
    const EntityInfo* mOtherEntity;  // 0x1828
    EntityBase* mHealth = nullptr;   // 0x1830, components of the entities
    EntityBase* mDamageComponent = nullptr;
    EntityBase* mOtherHealth = nullptr;
    EntityBase* mUnk1848 = nullptr;       // type 0xC7B43DA6
    EntityBase* mOtherUnk1850 = nullptr;  // the same type
    s32 mUnk1858;                         // 0: OISW
    HitSide mSide;                        // 0x185C, where the other entity is, seen from the first one
    HitSide mOtherSide;                   // and the other way round
    HitSide mOtherSideAround;             // the same without top and under, or what DamageHandler::mGetSide says
    HitSide mOtherFrontOrBack;            // the same with these two only
    s32 mKillKind;                        // 1: instant kill (RSIK), 0: kill (RSKI), -1: none
    HitKind mKind;                        // 0x1870
    s32 mSourceComponent;                 // for DamageInfo::mSourceComponent, -1: none
    s32 mOtherSourceComponent;            // the same for the damage of HitPair::mFirst
    u32 mComponent;       // handle
    u32 mOtherComponent;  // 0x1880, handle
    f32 mIgnoreTime;      // for DamageHandler::Ignore
    bool mTakesDamage;    // a guess, with a health or damage component: OTDM
};
SIZE_ASSERT(HitSource, 0x1890);
OFFSET_ASSERT(HitSource, mSourceComponent, 0x1874);
OFFSET_ASSERT(HitSource, mOtherComponent, 0x1880);

// a component that takes part in collisions
struct Collider : CEntityComponent {
    enum : u32 { kClass = kColliderClass };

    // stand-ins for the original's virtual functions
    using Shapes = SmallArray<TSharedPtr<void>, 1>;
    // how the shapes are placed
    struct Placement {
        Matrix34 mPlace;
        f32 mScale[3];  // 0x30, a guess
        f32 mUnk3C[3];
    };
    // null: the entity has none
    static Collider* FindOf(const EntityInfo* entity, StateContext* ctx) __asm__("Fn_7100305FC0");  // 0x7100305FC0
    // do they touch each other?
    static bool Overlap(const Shapes& shapes, const Placement& placement, const Shapes& otherShapes,
                        const Placement& otherPlacement) __asm__("Fn_7100481480");  // 0x7100481480

    [[gnu::always_inline]] bool IsActive() const { return IsActiveState(mFlags); }
    [[gnu::always_inline]] Placement GetPlacement() {
        const Matrix34* place = GetPlace();
        const Vec* scale = GetScale();
        return {*place, {scale->x, scale->y, scale->z}, {}};
    }
    using Vec = AudioVec3;
    struct Bounds {
        Vec mMin, mMax;
    };
    [[gnu::always_inline]] Bounds GetBounds(StateContext* ctx) { return Slot<Bounds(StateContext*)>(0x70)(this, ctx); }
    [[gnu::always_inline]] const Shapes& GetShapes() { return *Slot<const Shapes*()>(0x80)(this); }
    [[gnu::always_inline]] const u32* GetLayers() { return Slot<const u32*()>(0xA0)(this); }
    [[gnu::always_inline]] const Matrix34* GetPlace() { return Slot<const Matrix34*()>(0xE0)(this); }
    [[gnu::always_inline]] const Vec* GetScale() { return Slot<const Vec*()>(0xE8)(this); }
    [[gnu::always_inline]] void StopIgnoring(u32 handle) { Slot<void(u32)>(0x100)(this, handle); }
    [[gnu::always_inline]] OptionalHitDamage GetDamage() { return Slot<OptionalHitDamage()>(0x108)(this); }
    [[gnu::always_inline]] f32 GetIgnoreTime() { return Slot<f32()>(0x110)(this); }

private:
    template <typename T>
    struct Method;
    template <typename Result, typename... Args>
    struct Method<Result(Args...)> {
        using Type = Result (*)(Collider*, Args...);
    };
    template <typename T>
    [[gnu::always_inline]] typename Method<T>::Type Slot(u32 offset) {
        return *(typename Method<T>::Type*)(*(u8**)this + offset);
    }
};

[[gnu::always_inline]] static inline const EntityInfo* FindEntity(StateContext* ctx, u32 handle) {
    const EntityBase* entity = FindLiveEntity((EntityWorld*)ctx, handle);
    return entity ? ((const CEntityComponent*)entity)->mEntity : nullptr;
}

// where the other entity is, seen from this one. sides: those that may be the result, bit n: HitSide n; place: instead
// of that of the entity; useMiddle: 1: from the middle of one collider to that of the other
HitSide GetHitSide(StateContext* ctx, const EntityInfo* entity, const EntityInfo* other, u32 useMiddle,
                   const u16& sides, OptionalPlace place, u32 unk2) __asm__("Fn_71002FE760");  // 0x71002FE760

// a half with a damage that only has HitHalf::mFlags
HitHalf MakeHitHalf(EntityHandle entity, u64 flags, EntityHandle otherComponent);  // 0x7100302A90
// the damage with the flags of a half; sourceComponent: for damages that have none
HitDamage WithHitFlags(const HitDamage& damage, u64 flags, const s32& sourceComponent);  // 0x7100306388

[[gnu::always_inline]] inline DamageInfo AddFlags(const DamageInfo& info, s32 flags, s32 sourceComponent) {
    DamageInfo result(info);
    result.mKind.mFlags |= flags;
    if (result.mSourceComponent == -1)
        result.mSourceComponent = sourceComponent;
    return result;
}
