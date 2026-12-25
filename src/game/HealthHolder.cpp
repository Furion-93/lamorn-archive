// The component that holds the health of an entity: finding it, and what happens when the health changes.
#include "game/ProcessedDamage.h"
#include "ui/FilteredConnections.h"
#include "ui/LinkIterator.h"
#include "ui/Message.h"

struct FollowerList;
void ApplyRatio(FollowerList* list, StateContext* ctx, HealthHolder* self, const DamagePlace* place, f32 ratio) __asm__(
    "_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");  // 0x71000C3ED4

// M: equiv EQUAL (100 %)
// 0x710058EDFC
void HealthHolder::SetHealth(StateContext* ctx, const DamagePlaces& places, bool unk, f32 health) {
    f32 before = mHealth->Get(ctx);
    f32 after = mHealth->Set(ctx, health);
    if (before == after)
        return;
    FirePasses(ctx, places, before, after);
#pragma nounroll
    for (ChangeListener* listener = mListeners; listener;) {
        ChangeListener* next = listener->mNext;  // the listener may remove itself
        (listener->mTarget->*listener->mFunction)(ctx, unk, before, after);
        listener = next;
    }
    if (auto* targets = (FollowerList*)mRatioTargets) {
        DamagePlace place;
        place.mEntity = mId;
        CopyBytes(&place.mPlace, mEntity->ref, sizeof(Matrix34));
        place.mPlace.mValid = true;
        ApplyRatio(targets, ctx, this, &place, GetRatio(ctx));
    }
}

// M: no difference (99 %), only unused registers of the calls of GetMax differ
// 0x710058EF28
void HealthHolder::FirePasses(StateContext* ctx, const DamagePlaces& places, f32 before, f32 after) {
    ConnectionsOfState connections = {(const ConnectionList*)((u8*)mDef + 0x20), kStateHealthPasses};
    Connection* end = connections.mList->End();
    for (Connection* it = connections.First(); it != end; it = connections.Next(it)) {
        const PassFilter& filter = *(const PassFilter*)it->filter;
        // the health as the filter has it
        auto get = [&](f32 health) __attribute__((always_inline)) {
            return filter.mIsPercent ? health * 100.0f / mHealth->GetMax(ctx) : health;
        };
        bool passes = false;
        if (filter.mDirection == PassFilter::kDown || filter.mDirection == PassFilter::kBoth)
            passes = !filter.IsReachedDown(get(before)) && filter.IsReachedDown(get(after));
        if (!passes && (filter.mDirection == PassFilter::kUp || filter.mDirection == PassFilter::kBoth))
            passes = !filter.IsReachedUp(get(before)) && filter.IsReachedUp(get(after));
        if (!passes)
            continue;
        TSharedPtr<MessageValue> noValue;
        FireConnection(this, ctx, it, (ConnectionArgs*)&noValue, (SenderInfo*)&places.mPlaces[filter.mPlace]);
    }
}

// M: no difference in 400 hand-made states (tools/synth/FindHealthHolder.py), 80 % covered; what is left are the
// first use of the empty name and steps of the iterator that a new one does not take
// 0x7100477CEC
HealthHolder* FindHealthHolder(CDamageComponent* self, StateContext* ctx, EntityHandle entity) {
    bool hasParts = false;
    {
        LinkKindQuery query(self, ctx, CDamageComponent::kLinkHealthHolder);
        for (LinkIterator it(LinkCursor::First(&query), LinkCursor::End(&query)); !it.IsAtEnd(); it.NextOfKind())
            hasParts |= it.GetPayload()->mIndex != GetNoIndex();
    }
    if (hasParts) {
        auto* owner = (const DamagePartsComponent*)FindTypedEntityOnce((EntityWorld*)ctx, self->mDamageParts,
                                                                       CDamageComponent::kTypeDamageParts);
        const DamagePart* part = owner ? owner->FindPart(owner->FindPartOf(entity.mValue)) : nullptr;
        if (part) {
            LinkKindQuery query(self, ctx, CDamageComponent::kLinkHealthHolder);
            for (LinkIterator it(LinkCursor::First(&query), LinkCursor::End(&query)); !it.IsAtEnd(); it.NextOfKind()) {
                s32 name = it.GetPayload()->mIndex;
                if (name == GetNoIndex() || name != (s32)part->mName || it.mHandle == 0xFFFFFFFF)
                    continue;
                auto* component = (CEntityComponent*)FindAliveEntity((EntityWorld*)ctx, it.mHandle);
                if (component && component->mEntity)
                    return FindHealthHolderOf(component->mEntity, ctx);
            }
        }
    }
    return (HealthHolder*)FindTypedEntityOnce((EntityWorld*)ctx, self->mHealthHolder, HealthHolder::kType);
}
