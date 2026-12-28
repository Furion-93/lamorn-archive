// The model of the component a handle refers to, one with an AnimatedModelComponent (a guess). Names are guesses.
#include "world/AnimatedModel.h"

struct HandleOwner {
    u8 _00[0xC8];
    u32 mHandle;  // 0xC8
};

PosedModel** GetModel(const HandleOwner* owner, EntityWorld* world)
    __asm__("_Z20GetEntityFieldF80EA0PK17HandleOwnerF80EA0P11EntityWorld");  // 0x7100F80EA0

// 0x7100F80EA0
PosedModel** GetModel(const HandleOwner* owner, EntityWorld* world) {
    EntityBase* e = world->mEntries[SlotOf(owner->mHandle)].mEntity;
    // a type cast whose null result is dereferenced: only the GetTypeId call is left of it
    (void)e->GetTypeId();
    return AnimatedModelComponent::Of(e)->mModel;
}
