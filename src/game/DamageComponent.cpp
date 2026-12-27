// The damage responses of components, parts and actors: see include/game/DamageComponent.h.
#include "game/DamageComponent.h"

#include "util/Opaque.h"

extern const u32 kNoEnum __asm__("g_71013CB294");    // 0x71013CB294, 0x1344B4AA
extern const u32 kNoHandle __asm__("g_71013CE3C4");  // 0x71013CE3C4

// --- CDamageComponent

// 0x71007389C4
[[gnu::noinline]] void CDamageComponent::UseResponseSet(const u32* id) {
    mResponses.Use(id);
}

// 0x710057A3E4
void CDamageComponent::SetAndUseDefaultResponseSet(const u32* id) {
    mResponses.SetAndUseDefault(id);
}

// 0x7100F41600
void CDamageComponent::RestorePrimaryDamageResponseSet(StateContext* ctx, ScriptArgs args) {
    mResponses.UseDefault();
}

// 0x7100BE5BF0
void CDamageComponent::UseAlternateDamageResponseSet(StateContext* ctx, ScriptArgs args) {
    if (const ScriptValue* set = GetEnumArg(args)) {
        const u32* id = &set->mId;
        mResponses.Use(id);
    }
}

// 0x7100F4160C
void CDamageComponent::SetDefaultDamageResponseSet(StateContext* ctx, ScriptArgs args) {
    if (const ScriptValue* set = GetEnumArg(args)) {
        const u32* id = &set->mId;
        mResponses.SetDefault(id);
    }
}

// 0x7100F41648
void CDamageComponent::SetAndUseDefaultDamageResponseSet(StateContext* ctx, ScriptArgs args) {
    if (const ScriptValue* set = GetEnumArg(args)) {
        const u32* id = &set->mId;
        mResponses.SetAndUseDefault(id);
    }
}

// 0x7100BE5C2C
void CDamageComponent::ProcessDamage_EnableDamageProcessing(StateContext* ctx, ScriptArgs args) {
    if (const ScriptValue* enable = GetBoolArg(args))
        mDamageDisabled = !enable->mBool;
}

// --- damage

[[gnu::always_inline]] inline void CDamageComponent::DamageSelf(StateContext* ctx, f32 amount, s32 flags, s32 dealer) {
    OptionalDamagePlaces places(MakeDamagePlaces(mEntity, (const Matrix34*)mEntity->ref, mEntity));
    ProcessDamage(ctx, DamageSource({mId}, {GetEntityId()}, &kNoHandle, 0),
                  DamageInfo(amount, dealer, flags, GetDefaultDamageType(), kNoRef, DamageLists()),
                  static_cast<OptionalDamagePlaces&&>(places));
}

// 0x71003064C0
[[gnu::cold]] void CDamageComponent::InstantKillSelf(StateContext* ctx) {
    DamageSelf(ctx, 1.0f, DamageKind::kInstantKillSelf, DamageKind::kEnvironment);
}

// 0x7100F4168C
[[gnu::cold]] void CDamageComponent::KillSelf(StateContext* ctx) {
    DamageSelf(ctx, 1.0f, DamageKind::kKillSelf, DamageKind::kEnvironment);
}

// 0x7100F41818
[[gnu::cold]] void CDamageComponent::DamageSelf8(StateContext* ctx) {
    DamageSelf(ctx, 10.0f, DamageKind::kUnk8, DamageKind::kDeathFall);
}

// 0x7100F41684
void CDamageComponent::ProcessDamage_KillSelf(StateContext* ctx, ScriptArgs args) {
    KillSelf(ctx);
}

// 0x7100F41688
void CDamageComponent::ProcessDamage_InstantKillSelf(StateContext* ctx, ScriptArgs args) {
    InstantKillSelf(ctx);
}

// 0x71002E7A38
[[gnu::noinline]] DamageResult CDamageComponent::ProcessDamage(StateContext* ctx, const DamageSource& source,
                                                               const DamageInfo& info) {
    return ProcessDamage(ctx, source, info, OptionalDamagePlaces());
}

// 0x71002E7980
void DamageEntity(EntityWorld* world, const void* sender, EntityHandle target, const DamageSource& source,
                  const DamageInfo& info) {
    if (EntityBase* damage = FindTypedEntityOnceIn(world->mEntries, target.mValue, CDamageComponent::kTypeDamage))
        ((CDamageComponent*)damage)->ProcessDamage((StateContext*)world, source, info);
}

// --- the parts of an entity

// profile: _ZL13FindAliveOnceP11EntityWorldj
[[gnu::always_inline]] static inline EntityBase* FindAliveOnce(EntityWorld* world, u32 handle) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    return e;
}

// 0x7100738A40
[[gnu::noinline]] void DamagePartsComponent::UseResponseSet(u32 part, const u32* id) {
    if (mParts[part].mIsUsed) {
        // the original computes the address of the part again
        DamagePart* p = (DamagePart*)((u8*)mParts + (u64)part * Opaque((u32)sizeof(DamagePart)));
        p->mResponses.Use(id);
    }
}

// 0x7100738840
[[gnu::noinline]] void DamageActor::SetDamageResponse(StateContext* ctx, const u32* id) {
    EntityWorld* world = (EntityWorld*)ctx;
    DamagePartsComponent* parts = CastToDamageParts(FindAliveOnce(world, mDamageParts));  // inline FindAliveOnce
    EntityEntry* table = world->mEntries;
#pragma nounroll
    for (const u8 *it = mPartList, *end = it + mNumParts; it != end; it++) {
        if (*it != kNoPart) {
            u32 set = *id;
            EntityBase* entity =
                FindTypedEntityOnceIn(table, mDamage, CDamageComponent::kTypeDamage);  // inline FindTypedEntityOnceIn
            CDamageComponent* damage = (CDamageComponent*)Opaque(entity);
            if (set == kNoSet) {
                damage->mResponses.UseDefault();
                if (parts->mParts[*it].mIsUsed) {
                    // the original computes the address of the part again
                    DamagePart* p = (DamagePart*)((u8*)parts->mParts + (u64)*it * Opaque((u32)sizeof(DamagePart)));
                    p->mResponses.UseDefault();
                }
            } else {
                damage->UseResponseSet(id);      // warm
                parts->UseResponseSet(*it, id);  // warm
            }
        }
    }
}

// 0x710083CEF8
void DamageResponder::UseDefaultResponseSet() {
    mResponses.UseDefault();
}

// 0x710083CF04
void DamageResponder::UseResponseSet(const u32* id) {
    mResponses.Use(id);
}

// 0x7100CE0B98
void DamageActor::SNA_RestorePrimaryDamageResponse(StateContext* ctx, ScriptArgs args) {
    SetDamageResponse(ctx, &kNoEnum);
}

// 0x7100CE0E34
void DamageActor::SNA_UseAlternateDamageResponse(StateContext* ctx, ScriptArgs args) {
    if (const ScriptValue* set = GetEnumArg(args))
        SetDamageResponse(ctx, &set->mId);
}
