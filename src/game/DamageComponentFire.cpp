// Telling the connections of a component about a damage. Each of them has a filter (DamageFilterProps) that says which
// damage it wants to know about, whose id and place the receivers get to see and which amount goes with it.
#include "util/InlineFree.h"

#include "game/DamageConnections.h"
#include "game/ProcessedDamage.h"
#include "ui/ComponentLinks.h"
#include "ui/Message.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
u32 Crc32UpdateString(const char* text, u32 crc);        // 0x7100017BD4
extern const char kEmptyText[] __asm__("g_71013A57F2");  // 0x71013A57F2, ""
extern u32 gNoPartName __asm__("g_7101875EE4");          // 0x7101875EE4
extern u64 gNoPartNameGuard __asm__("g_7101875EE8");     // 0x7101875EE8

// the name of a part that was left empty
[[gnu::always_inline]] static inline u32 GetNoPartName() {
    if (!(__atomic_load_n((u8*)&gNoPartNameGuard, __ATOMIC_ACQUIRE) & 1) && __cxa_guard_acquire(&gNoPartNameGuard)) {
        gNoPartName = Crc32UpdateString(kEmptyText, 0xFFFFFFFF);
        __cxa_guard_release(&gNoPartNameGuard);
    }
    return gNoPartName;
}

[[gnu::always_inline]] static inline EnumRef GetModeId(const DamageOutcome& outcome) {
    switch (outcome.mMode) {
    case 0:
        return {0xFD2E65CF, {}};
    case 1:
        return {0xE390BE2E, {}};
    default:
        return kNoRef;
    }
}
[[gnu::always_inline]] static inline EnumRef GetUnk20Id(const DamageOutcome& outcome) {
    switch (outcome.mUnk20) {
    case 0:
        return {0x8228605C, {}};
    case 1:
        return {0x2596D8E8, {}};
    case 2:
        return {0xA5B2CCB1, {}};
    case 3:
        return {0x3277EF6E, {}};
    case 4:
        return {0xB0DA7EA2, {}};
    default:
        return kNoRef;
    }
}
[[gnu::always_inline]] static inline EnumRef GetFateId(const DamageOutcome& outcome) {
    switch (outcome.mFate) {
    case DamageOutcome::kLives:
        return {0xBB0E3004, {}};
    case DamageOutcome::kWasDead:
        return {0xF7DDFE0E, {}};
    case DamageOutcome::kDies:
        return {0x8CCE1CC4, {}};
    default:
        return kNoRef;
    }
}

[[gnu::always_inline]] inline bool DamageFilterProps::Fits(const DamageInfo& info, const DamageOutcome& outcome) const {
    const DamageKind& kind = info.mKind;
    if (!mAnyDealer && !mDealers.Has(kind.mDealer))
        return false;
    if (!mAnyType && mTypes.Has(kind.mType.mId) == mExcludesTypes)
        return false;
    if (!mAnyProperty && !mProperties.Overlaps(kind.mProperties))
        return false;
    if (!mAnyMode && !mModes.Has(outcome.mMode))
        return false;
    if (!mAnyUnk20 && !mUnk20s.Has(outcome.mUnk20))
        return false;
    if (!mAnyFate && !mFates.Has(outcome.mFate))
        return false;
    if (mAnyFlag)
        return true;
#pragma nounroll
    for (s32 filter : mFlagFilters) {
        if (kind.Has(filter))
            return true;
    }
    return false;
}

// is the source one of the two entities of a part with one of these names?
[[gnu::always_inline]] static inline bool IsSourceOfPart(StateContext* ctx, const EntityInfo* target,
                                                         EntityHandle source, const DamageFilterProps::Values& names) {
    auto* parts = (const DamagePartsComponent*)FindTypedEntityOnce(
        (EntityWorld*)ctx, FindSibling(target, CDamageComponent::kTypeDamageParts), CDamageComponent::kTypeDamageParts);
    if (!parts)
        return false;
#pragma nounroll
    for (s32 name : names) {
        if ((u32)name == GetNoPartName())
            continue;
        const DamagePart* part = parts->FindPartNamed(name);
        if (!part)
            continue;
        const DamagePartsComponent::Item* item = parts->FindMainItem(*part);
        if (!item)
            continue;
        if (item->mUnk1588 && item->mUnk1588->mId == source.mValue)
            return true;
        if (item->mCollider && item->mCollider->mId == source.mValue)
            return true;
    }
    return false;
}

[[gnu::always_inline]] static inline void SetPlace(SenderInfo* sender, const void* place) {
    memcpy(sender->ref, place, sizeof(sender->ref));
    sender->valid = true;
}
[[gnu::always_inline]] static inline void SetPlace(SenderInfo* sender, const OptionalMatrix34& place) {
    if (place.mValid)
        SetPlace(sender, &place.mMatrix);
    else
        sender->valid = false;
}

// whom the receivers get to see as the sender, and where
[[gnu::always_inline]] static inline void FillSender(SenderInfo* sender, const DamageFilterProps& filter,
                                                     const DamagePlaces& places, const EntityInfo* player) {
    sender->valid = false;
    sender->sender = 0xFFFFFFFF;
    if (filter.mSender < DamageFilterProps::kPlayer) {
        const DamagePlace& place = places.mPlaces[filter.mSender];
        sender->sender = place.mEntity;
        SetPlace(sender, place.mPlace);
    } else if (filter.mSender == DamageFilterProps::kPlayer && player) {
        sender->sender = player->id;
        SetPlace(sender, player->ref);
    }
    if (!filter.mHasSenderPlace)
        return;
    if (filter.mSenderPlace < DamageFilterProps::kPlayer)
        SetPlace(sender, places.mPlaces[filter.mSenderPlace].mPlace);
    else if (filter.mSenderPlace == DamageFilterProps::kPlayer && player)
        SetPlace(sender, player->ref);
}

// what goes with a fired connection, in the layout of ConnectionArgs
typedef TSharedPtr<MessageValue> SharedValue;
struct FiredValue {
    [[gnu::always_inline]] explicit FiredValue(SharedValue&& value) : mValue(static_cast<SharedValue&&>(value)) {}

    SharedValue mValue;
};

// the entity of a component that is there
[[gnu::always_inline]] static inline const EntityInfo* FindEntityOf(StateContext* ctx, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    auto* component = (const CEntityComponent*)FindAliveEntity((EntityWorld*)ctx, handle);
    return component ? component->mEntity : nullptr;
}

// M: no difference in 800 hand-made states (tools/synth/DamageComponentFire.py), 98 % covered. Reported are only the
// bytes of a sender without a place, which nobody sets.
// 0x71004392C0
void FireDamageState(StateContext* ctx, CEntityComponent* self, const u32* state, const DamageInfo& info,
                     const DamageOutcome& outcome, EntityHandle source, OptionalDamagePlaces* places,
                     DamageFilters* filters) {
    DamageConnections connections = {GetConnections(self), *state};
    Connection* it = connections.First();
    Connection* end = connections.mList->End();
    if (it == end)
        return;

    const EntityInfo* target = FindEntityOf(ctx, outcome.mEntity);
    if (!places->mValid) {
        const EntityInfo* from = FindEntityOf(ctx, info.mSourceComponent);
        FillDamagePlaces(from ? from : target, info, target, places);
    }
    const DamageKind& kind = info.mKind;
    EnumRef dealer = kind.GetDealerId();
    DamageLists flags = kind.GetFlagIds();
    EnumRef mode = GetModeId(outcome);
    EnumRef unk20 = GetUnk20Id(outcome);
    EnumRef fate = GetFateId(outcome);

    it = connections.First();
    end = connections.mList->End();
#pragma nounroll
    for (s64 i = 0; it != end; it = connections.Next(it), i++) {
        const DamageFilterProps& filter = *(const DamageFilterProps*)it->filter;
        if (filter.mIsSimple) {
            if (!filter.Fits(info, outcome))
                continue;
        } else {
            if (!filters->m1.begin()[i].Fits(kind, dealer, flags) || !filters->m2.begin()[i].Fits(mode, unk20, fate))
                continue;
            if (target && !DamageFilter3::Fits(ctx, target, &filters->m3.begin()[i].mValue))
                continue;
        }
        if (!filter.mAnyPart && !(target && IsSourceOfPart(ctx, target, source, filter.mParts)))
            continue;

        FiredValue value((SharedValue()));
        if (filter.mSendsAmount) {
            MessageValueBlock* block = NewFloatValue(filter.GetAmount(outcome));
            value.mValue.MoveFromCold(SharedValue(&block->value, (RefCounted*)block, SharedValue::AdoptTag()));
        }
        SenderInfo sender;
        FillSender(&sender, filter, places->mValue, GetDamageState(ctx)->mEntity);
        FireConnection(self, ctx, it, (ConnectionArgs*)&value, &sender);
    }
}
