// Value of the 0xA6491363 component of the linked 0x91E6BDC4 entity. Like the original, the
// component is read without checking that the entity was found. Names are guesses.
#include "game/EntityWorld.h"
#include "util/Opaque.h"

struct Component791EBC {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 mUnk08[0x10];
    u32 mValue;               // 0x18
};

struct Linked791EBC {
    u8 mUnk00[0x88];
    Component791EBC* mComponent;  // 0x88
};

struct Owner791EBC {
    u8 mUnk00[0xB0];
    u32 mLinkHandle;  // 0xB0
};

u32 LinkedComponentValue791EBC(Owner791EBC* self, EntityWorld* world);  // 0x7100791EBC

// 0x7100791EBC
[[gnu::cold]] u32 LinkedComponentValue791EBC(Owner791EBC* self, EntityWorld* world) {  // hot
    EntityBase* e = Opaque(FindTypedEntityOnce(world, self->mLinkHandle, 0x91E6BDC4));
    if (((Linked791EBC*)e)->mComponent->GetTypeId() != 0xA6491363)
        return 0;
    return ((Linked791EBC*)e)->mComponent->mValue;
}
