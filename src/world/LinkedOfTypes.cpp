// The entity that another entity links to: the owner's handle names an entity, whose own handle names the
// result when that is alive and of the expected type (as LinkedOfType5C23D0.cpp). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"

template <u32 HandleOffset>
struct LinkOwner {
    u8 _00[HandleOffset];
    u32 mHandle;
};

EntityBase* FindLinkedPhysics(const LinkOwner<0x18>* self, EntityWorld* world) __asm__("Fn_71008C2710");
// 0x71008C2710
EntityBase* FindLinkedPhysics(const LinkOwner<0x18>* self, EntityWorld* world) {  // hot
    return FindTypedLinkOf(world, self->mHandle, 0xD8, kTypePhysics);
}

EntityBase* FindLinkedMovement(const LinkOwner<0x18>* self, EntityWorld* world) __asm__("Fn_7100345B84");
// 0x7100345B84
EntityBase* FindLinkedMovement(const LinkOwner<0x18>* self, EntityWorld* world) {  // hot
    return FindTypedLinkOf(world, self->mHandle, 0xDC, kTypeMovement);
}

EntityBase* FindLinkedPathFollower(const LinkOwner<0x18>* self, EntityWorld* world) __asm__("Fn_710059A894");
// 0x710059A894
EntityBase* FindLinkedPathFollower(const LinkOwner<0x18>* self, EntityWorld* world) {  // hot
    return FindTypedLinkOf(world, self->mHandle, 0xE8, kTypePathFollower);
}

EntityBase* FindLinkedAnimatedModel(const LinkOwner<0x18>* self, EntityWorld* world) __asm__("Fn_7100758CCC");
// 0x7100758CCC
EntityBase* FindLinkedAnimatedModel(const LinkOwner<0x18>* self, EntityWorld* world) {  // hot
    return FindTypedLinkOf(world, self->mHandle, 0xC8, kTypeAnimatedModel);
}

EntityBase* FindLinkedPhysics2(const LinkOwner<0x24>* self, EntityWorld* world) __asm__("Fn_71009BADE8");
// 0x71009BADE8
EntityBase* FindLinkedPhysics2(const LinkOwner<0x24>* self, EntityWorld* world) {  // hot
    return FindTypedLinkOf(world, self->mHandle, 0xD8, kTypePhysics);
}

EntityBase* FindLinkedPhysics3(const LinkOwner<0x18>* self, EntityWorld* world) __asm__("Fn_7100B44BD0");
// 0x7100B44BD0
EntityBase* FindLinkedPhysics3(const LinkOwner<0x18>* self, EntityWorld* world) {  // hot
    return FindTypedLinkOf(world, self->mHandle, 0xD8, kTypePhysics);
}

EntityBase* FindLinkedPhysics4(const LinkOwner<0x18>* self, EntityWorld* world) __asm__("Fn_71010CE59C");
// 0x71010CE59C
EntityBase* FindLinkedPhysics4(const LinkOwner<0x18>* self, EntityWorld* world) {  // hot
    return FindTypedLinkOf(world, self->mHandle, 0xD8, kTypePhysics);
}

EntityBase* FindLinkedCharacterPhysics(const LinkOwner<0x24>* self, EntityWorld* world) __asm__("Fn_71012D8914");
// 0x71012D8914
EntityBase* FindLinkedCharacterPhysics(const LinkOwner<0x24>* self, EntityWorld* world) {  // hot
    return FindTypedLinkOf(world, self->mHandle, 0xE0, kTypeCharacterPhysics);
}
