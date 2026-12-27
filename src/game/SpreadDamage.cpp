// Deals a damage to one entity: to its damage component, or to its parts or its health component when it has none.
// Then those around it get the damage for the area. Names are guesses.
#include "util/InlineFreeCold.h"

#include "game/SpreadDamage.h"

#include "game/DamageComponent.h"
#include "game/HealthComponent.h"
#include "ui/ComponentLinks.h"
#include "util/TaggedAlloc.h"

enum : u32 { kTypeOnlyParts = 0x7240E1B9 };  // the entity can only be damaged at its parts

// a part of an entity that was damaged
struct DamagedPart {
    u32 mEntity;  // handle
    u8 mPart;     // a guess
};
using DamagedParts = SmallArray<DamagedPart, 32>;
using DamagedEntities = SmallArray<u32, 32>;

// to the entity's parts; false: it has none, or they leave the damage to the rest of the entity
bool DamagePartsOf(StateContext* ctx, const EntityInfo* entity, DamagedParts* parts, const DamageSource& source,
                   const DamageInfo& info, const OnHealthResult& onHealthResult,
                   HealthResult* result) __asm__("Fn_7100265B40");
// to its health component
void DamageHealthOf(StateContext* ctx, const DamageSource& source, const DamageInfo& info, const EntityInfo* entity,
                    const OnHealthResult& onHealthResult,
                    HealthResult* result) __asm__("_Z9Get265800P9Obj265800mmPhS1_m");
// to its damage component; result: empty when it has none that is alive
void ProcessDamageOf(DamageResult* result, StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                     const EntityInfo* entity, const OnDamageOutcome& onOutcome) __asm__("fn_7100265990");

// to the part that the source's entity has hit, if it is not in `damaged` yet; false: the damage is left to the rest of
// the entity
bool DamageHitPart(DamagePartsComponent* parts, StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                   HealthResult* result,
                   DamagedParts* damaged) __asm__("_Z10Init26D140P9Obj26D140PhS1_mmS1_");  // 0x710026D140
// the entity's component of type kTypeDamageWatcher, or null
DamageWatcher* FindDamageWatcher(const EntityInfo* entity, StateContext* ctx) __asm__(
    "_Z21ParamCastEntity2701ECPK8ParamSetP11EntityWorld");  // 0x71002701EC

// the entity's component of that type if it is alive, or null
template <typename T>
[[gnu::always_inline]] static inline T* FindLiving(StateContext* ctx, u32 handle, u32 type) {
    return (T*)FindTypedEntityOnce((EntityWorld*)ctx, handle, type);
}

void MakeRoomForOne(DamagedEntities* handles) __asm__("Fn_71001F43E4");                // 0x71001F43E4
void AddHandle(DamagedEntities* handles, const u32* handle) __asm__("Fn_710026DFF8");  // 0x710026DFF8
// puts `count` new ones, copies of those at `from`, before `at`
void InsertItems(HeapItems<u32>* items, u32* at, s64 count,
                 const u32* from) __asm__("_Z10InitF0499CP9ObjF0499Cmmm");  // 0x7100F0499C

// `to` is empty
[[gnu::always_inline]] static inline void Fill(DamagedEntities* to, const HandleSpan& from) {
    s32 count = from.mCount;
    to->mState.mCount = count;
    if ((u32)count > 32) {
        to->mState.mIsOnHeap = true;                                                          // cold
        u32* items = (u32*)AllocTagged((s64)count * sizeof(u32), 2, 1, 8, "NA(0)", "uint8");  // cold
        to->mHeap.mItems = items;                                                             // cold
        to->mHeap.mCapacity = count;                                                          // cold
        to->mItems = items;                                                                   // cold
        InsertItems(&to->mHeap, items, from.mCount, from.begin());                            // cold
        to->mItems = to->mHeap.mItems;                                                        // cold
        return;                                                                               // cold
    }
    u32* item = to->mInline.Data();
#pragma nounroll
    for (const u32& handle : from)
        *item++ = handle;  // cold
    to->mInline.mCount = count;
}

[[gnu::always_inline]] static inline bool Contains(const HandleSpan& handles, const u32& handle) {
    const u32* end = handles.end();
    const u32* it = handles.begin();
    while (it != end && *it != handle)
        ++it;
    return it != end;
}

// a DamageResult with its destructor inline
struct OwnDamageResult {
    [[gnu::always_inline]] OwnDamageResult() {}
    [[gnu::always_inline]] ~OwnDamageResult() {
        if (mValue.mValid)
            mValue.mValue.~DamageOutcome();  // cold
    }

    union {
        DamageResult mValue;
    };
};

// true: it counts as damaged
[[gnu::always_inline]] static inline bool DamageEntity(StateContext* ctx, const DamageSource& source,
                                                       const DamageInfo& info, const EntityInfo* entity,
                                                       const OnHealthResult& onHealthResult,
                                                       const OnDamageOutcome& onOutcome) {
    if (FindSibling(entity, CDamageComponent::kTypeDamage) != 0xFFFFFFFF) {
        OwnDamageResult result;
        ProcessDamageOf(&result.mValue, ctx, source, info, entity, onOutcome);
        return true;
    }
    DamagedParts parts;
    HealthResult result;
    if (!DamagePartsOf(ctx, entity, &parts, source, info, onHealthResult, &result))
        DamageHealthOf(ctx, source, info, entity, onHealthResult, &result);
    return result.mCountsAsHit;
}

// 0x7100265040 (M, tools/synth/SpreadDamage265040.py: REAL-EQUAL): block layout; the original has the whole growing
// of the list here
void SpreadDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info, const DamageInfo& areaInfo,
                  const OnHealthResult& onHealthResult, const HandleSpan& ignored,
                  const OnDamageOutcome& onOutcome) {  // hot
    if (info.mKind.mDealer == DamageKind::kNobody)
        return;
    DamagedEntities done;
    Fill(&done, ignored);  // inline Fill
    SmallArray<u32, 25> others(source.mOthers);

    CEntityComponent* component =
        source.mEntity != 0xFFFFFFFF ? (CEntityComponent*)FindAliveEntity((EntityWorld*)ctx, source.mEntity) : nullptr;
    const EntityInfo* entity = component ? component->mEntity : nullptr;
    if (entity && !Contains(ignored, entity->id) &&
        DamageEntity(ctx, source, info, entity, onHealthResult, onOutcome) &&
        FindSibling(entity, kTypeOnlyParts) == 0xFFFFFFFF) {
        MakeRoomForOne(&done);
        AddHandle(&done, &entity->id);
    }
    if (areaInfo.mRadius > 0.0f)
        DamageArea(ctx, source.mComponent, areaInfo, HandleSpan(done), onHealthResult, onOutcome, HandleSpan(others));
}

// The original calls these four, so they must not be put into SpreadDamage.

// 0x7100265800 (M, tools/synth/SpreadDamage265800.py: REAL-EQUAL): block layout
[[gnu::noinline]] void DamageHealthOf(StateContext* ctx, const DamageSource& source, const DamageInfo& info,
                                      const EntityInfo* entity, const OnHealthResult& onHealthResult,
                                      HealthResult* result) {
    constexpr u32 kType = CHealthComponent::kTypeHealth;
    auto* health = FindLiving<CHealthComponent>(ctx, FindSiblingOfClass(entity, kType), kType);
    if (!health)
        return;
    health->TakeDamage((EntityWorld*)ctx, source, info, result);
    if (onHealthResult)
        onHealthResult(ctx, source, *result);
}

// 0x7100265990 (M, tools/synth/SpreadDamage265990.py: REAL-EQUAL): block layout
[[gnu::noinline]] void ProcessDamageOf(DamageResult* result, StateContext* ctx, const DamageSource& source,
                                       const DamageInfo& info, const EntityInfo* entity,
                                       const OnDamageOutcome& onOutcome) {
    constexpr u32 kType = CDamageComponent::kTypeDamage;
    auto* component = FindLiving<CDamageComponent>(ctx, FindSiblingOfClass(entity, kType), kType);
    if (!component) {
        result->mValid = false;
        return;
    }
    new (result) DamageResult(component->ProcessDamage(ctx, source, info, OptionalDamagePlaces()));
    if (result->mValid && onOutcome)
        onOutcome(ctx, info, source, result->mValue);
}

// 0x7100265B40 (M, tools/synth/SpreadDamage265B40.py: REAL-EQUAL): block layout
[[gnu::noinline]] bool DamagePartsOf(StateContext* ctx, const EntityInfo* entity, DamagedParts* damaged,
                                     const DamageSource& source, const DamageInfo& info,
                                     const OnHealthResult& onHealthResult, HealthResult* result) {
    constexpr u32 kType = CDamageComponent::kTypeDamageParts;
    auto* parts = FindLiving<DamagePartsComponent>(ctx, FindSibling(entity, kType), kType);
    if (!parts || !DamageHitPart(parts, ctx, source, info, result, damaged))
        return false;
    if (DamageWatcher* watcher = FindDamageWatcher(entity, ctx))
        watcher->OnDamage((EntityWorld*)ctx, info, info.mSourceComponent);
    if (onHealthResult)
        onHealthResult(ctx, source, *result);
    return true;
}

struct AreaPoint {
    f32 x, y, z;
};
struct AreaBox {
    AreaPoint mMin;
    AreaPoint mMax;
};
// what EntityInfo::ref points to, as far as it is needed here
struct EntityPlace {
    u8 _00[0x3C];
    AreaPoint mPosition;  // 0x3C, a guess
};
OFFSET_ASSERT(EntityPlace, mPosition, 0x3C);
using ColliderHandles = FixedArray<u32, 128>;

[[gnu::always_inline]] static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

// finds what is in the box and damages the entities whose place alone counts (a guess); touched: the colliders that
// DamageTouched has to look at, passed: those that don't stop the damage on its way (a guess)
void FindTouched(StateContext* ctx, const EntityInfo* entity, const DamageInfo& info, const HandleSpan& ignored,
                 const AreaBox& box, ColliderHandles* touched, ColliderHandles* passed, const HandleSpan& others,
                 AreaPoint center) __asm__("Fn_710026A370");  // 0x710026A370
// damages the entities of `touched`, each of them once; damaged: gets their handles
void DamageTouched(StateContext* ctx, u32 component, const DamageInfo& info, const HandleSpan& ignored,
                   const OnHealthResult& onHealthResult, const OnDamageOutcome& onOutcome,
                   const ColliderHandles& touched, const ColliderHandles& passed, DamagedEntities* damaged,
                   const HandleSpan& others, AreaPoint center) __asm__("Fn_710026BA10");  // 0x710026BA10

// 0x7100265D10 (M, tools/synth/SpreadDamage265D10.py: REAL-EQUAL): registers, places in the frame
[[gnu::noinline]] void DamageArea(StateContext* ctx, u32 component, const DamageInfo& info, const HandleSpan& ignored,
                                  const OnHealthResult& onHealthResult, const OnDamageOutcome& onOutcome,
                                  const HandleSpan& others) {
    if (component == 0xFFFFFFFF)
        return;
    auto* self = (CEntityComponent*)FindAliveEntity((EntityWorld*)ctx, component);
    const EntityInfo* entity = self ? self->mEntity : nullptr;
    if (!entity)
        return;

    f32 radius = Max(info.mRadius, info.mAreaRadius);
    AreaPoint center = ((const EntityPlace*)entity->ref)->mPosition;
    AreaBox box = {{center.x - radius, center.y - radius, center.z - radius},
                   {center.x + radius, center.y + radius, center.z + radius}};
    ColliderHandles touched;
    ColliderHandles passed;
    FindTouched(ctx, entity, info, ignored, box, &touched, &passed, others, center);
    DamagedEntities damaged;
    DamageTouched(ctx, component, info, ignored, onHealthResult, onOutcome, touched, passed, &damaged, others, center);
}
