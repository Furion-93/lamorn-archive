// Whether a link of that kind leads to a certain entity, directly or through an entity that stands in for it. Every
// component under the link's key counts, whether it is within reach or not. Names are guesses.
#include "world/StandIn.h"

// Status M: hand-made states (tools/synth/HasLinked3A6480.py, equiv --real --no-step-in): 0 different; a wrong bucket
// index and a skipped ResolveStandIn are caught.

static inline bool LeadsTo(EntityWorld* world, u32 handle, const EntityInfo* entity) {
    EntityInfo* found = FindEntityOf(world, handle);
    return found && ResolveStandIn(world, found)->id == entity->id;
}

bool HasLinkTo(EntityWorld* world, const CEntityComponent* self, u32 kind, const EntityInfo* entity)
    __asm__("_Z15HasLinked3A6480P11World3A6480PK12Holder3A6480jPK11Other3A6480");

// 0x71003A6480
bool HasLinkTo(EntityWorld* world, const CEntityComponent* self, u32 kind, const EntityInfo* entity) {
    for (const ComponentLink& link : ((LinkedDef*)self->mDef)->mLinks) {
        if (link.mKind != kind)
            continue;
        if (link.mTarget != kNoTarget) {
            if (LeadsTo(world, link.mTarget, entity))
                return true;
            continue;
        }
        ComponentTable::Range range = ComponentTable::Of(world)->FindRange(link);
        for (const GuidHandleNode* node = range.mFirst; node != range.mEnd; node = node->mNext) {
            if (LeadsTo(world, node->mHandle, entity))
                return true;
        }
    }
    return false;
}
