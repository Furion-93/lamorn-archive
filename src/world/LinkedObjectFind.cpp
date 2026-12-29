// Follows a chain of world objects by handles stored in parameter sets: from the world's global
// object to its kTypeControlBeam object, then through that object's link (+0x658) to a 0x3613BF1 object.
// Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct LinkingObject {
    u8 unk00[0x1C];
    u8 mFlags;  // 0x1C
};

struct LinkedWorldObject {
    u8 unk000[0x658];
    u32 mLink;  // 0x658, handle of the next object
};

EntityBase* FindLinkedObject(const LinkingObject* self, EntityWorld* world)
    __asm__("_Z16FindLinkedObjectPK13LinkingObjectP11ObjectTable");  // 0x7100242E30

// 0x7100242E30
EntityBase* FindLinkedObject(const LinkingObject* self, EntityWorld* world) {
    if (!IsActiveState(self->mFlags))
        return nullptr;
    const ParamSet* globals = world->mPlayer->mParams;
    if (!globals)
        return nullptr;
    EntityBase* first = world->Find(globals->Get(kTypeControlBeam), kTypeControlBeam);
    if (!first)
        return nullptr;
    u32 link = ((const LinkedWorldObject*)first)->mLink;
    if (link == kNullHandle)
        return nullptr;
    EntityBase* next = world->mEntries[SlotOf(link)].mEntity;
    if (!next || next->mHandle != link || !IsAlive(next))
        return nullptr;
    const ParamSet* params = ((const ParamUser*)next)->mParams;
    if (!params)
        return nullptr;
    return world->Find(params->Get(0x3613BF1), 0x3613BF1);
}
