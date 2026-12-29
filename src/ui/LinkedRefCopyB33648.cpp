// Component 0x4A304F57: the transform of the entity that its link of the kind 0x3FD0468F leads to, if there is one.
// Names are guesses.
#include "game/EntityWorld.h"
#include "ui/BlendTargets.h"
#include "util/Bytes.h"

static constexpr u32 kLinkSource = 0x3FD0468F;

// returned through x8 (it has a user-provided copy constructor)
struct OptionalTransform {
    u8 mTransform[0x30];  // 0x00
    bool mValid;          // 0x30
    OptionalTransform() {}
    OptionalTransform(const OptionalTransform& other);
};

OptionalTransform GetLinkedTransform(CEntityComponent* self,
                                     u8* world) __asm__("_Z19LinkedRefCopyB33648P16CEntityComponentPh");

// 0x7100B33648
OptionalTransform GetLinkedTransform(CEntityComponent* self, u8* world) {
    OptionalTransform r;
    u8* table = world + 0x38;
    s32 target = FindLinkedTarget(self, table, {kLinkSource});
    CEntityComponent* c = (CEntityComponent*)FindAliveEntity((EntityTable*)table, (u32)target);
    if (c && c->mEntity) {
        const u8* ref = c->mEntity->ref;
        r.mValid = true;
        CopyBytes(r.mTransform, ref, sizeof(r.mTransform));
    } else {
        r.mValid = false;
    }
    return r;
}
