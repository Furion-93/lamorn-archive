// DamageActor::ApplyResponseSet: see include/game/DamageComponent.h.
#include "game/DamageComponent.h"

extern const EnumRef kNoEnum __asm__("g_71013CB294");       // 0x71013CB294, 0x1344B4AA
extern const u32 kSetChangedEvent __asm__("g_7101A37B54");  // 0x7101A37B54

// 0x710083CDB4
void DamageActor::ApplyResponseSet(StateContext* ctx, const EnumRef* id) {
    EntityWorld* world = (EntityWorld*)ctx;
    EnumRef set = *(id->IsNone() ? &mWantedSet : id);
    if (set.IsNone()) {
        set = mProps->mResponseSet;
        EntityBase* responder = world->mEntries[mResponder & 0x1FFFF].mEntity;
        responder->GetTypeId();
        ((DamageResponder*)responder)->UseDefaultResponseSet();
    } else {
        EntityBase* responder = world->mEntries[mResponder & 0x1FFFF].mEntity;  // cold
        responder->GetTypeId();                                                 // cold
        ((DamageResponder*)responder)->UseResponseSet(&set.mId);                // cold
    }
    if (set.IsNone())
        return;
    if (!IsActive()) {
        mAppliedSet = set;  // count 10
        return;             // count 10
    }
    mAppliedSet = kNoEnum;
    FireId(ctx, kSetChangedEvent, &set);
}
