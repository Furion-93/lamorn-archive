// Component 0x4A304F57: the transform of the entity that its link of the kind 0x3FD0468F leads to, if there is one.
// Names are guesses.
#include "game/EntityWorld.h"
#include "math/Matrix34.h"
#include "ui/ComponentLinks.h"
#include "util/Bytes.h"
#include "util/OptionalOf.h"

static constexpr u32 kLinkSource = 0x3FD0468F;

ReturnedOptional<Matrix34> GetLinkedTransform(CEntityComponent* self,
                                     u8* world) __asm__("_Z19LinkedRefCopyB33648P16CEntityComponentPh");

// 0x7100B33648
ReturnedOptional<Matrix34> GetLinkedTransform(CEntityComponent* self, u8* world) {
    ReturnedOptional<Matrix34> r;
    u8* table = world + 0x38;
    s32 target = FindLinkedTarget(self, table, LinkKind{kLinkSource});
    CEntityComponent* c = (CEntityComponent*)FindAliveEntity((EntityTable*)table, (u32)target);
    if (c && c->mEntity) {
        const EntityPlace* ref = c->mEntity->mPlace;
        r.mHas = true;
        CopyBytes(&r.mValue, ref, sizeof(r.mValue));
    } else {
        r.mHas = false;
    }
    return r;
}
