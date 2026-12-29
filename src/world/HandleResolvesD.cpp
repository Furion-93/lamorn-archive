// Entities named by a handle member, checked against one type (as in HandleResolves.cpp). Names are
// guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

// an object with an entity handle at the given offset
template <u32 At>
struct HandleOwner {
    u8 _00[At];
    u32 mHandle;  // At
};

EntityBase* ResolvePoint2(const HandleOwner<0x3C>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwnerEE97087ResolveEP11EntityWorld");  // 0x7100EE9708

// 0x7100EE9708
EntityBase* ResolvePoint2(const HandleOwner<0x3C>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, self->mHandle, kPointClass);
}

EntityBase* ResolveMover(const HandleOwner<0x270>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwnerFC12187ResolveEP11EntityWorld");  // 0x7100FC1218

// 0x7100FC1218
EntityBase* ResolveMover(const HandleOwner<0x270>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, self->mHandle, kMoverClass);
}

EntityBase* ResolvePlayerBase(const HandleOwner<0x26C>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwnerFC129C7ResolveEP11EntityWorld");  // 0x7100FC129C

// 0x7100FC129C
EntityBase* ResolvePlayerBase(const HandleOwner<0x26C>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, self->mHandle, kPlayerBaseClass);
}

EntityBase* ResolveType257A5C9A(const HandleOwner<0x54>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner100D69C7ResolveEP11EntityWorld");  // 0x710100D69C

// 0x710100D69C
EntityBase* ResolveType257A5C9A(const HandleOwner<0x54>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, self->mHandle, 0x257A5C9A);
}

EntityBase* ResolveNavigation(const HandleOwner<0x18>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner10CE3607ResolveEP11EntityWorld");  // 0x71010CE360

// 0x71010CE360
EntityBase* ResolveNavigation(const HandleOwner<0x18>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypeNavigation);
}

EntityBase* ResolveDestination(const HandleOwner<0xE8>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner10D808C7ResolveEP11EntityWorld");  // 0x71010D808C

// 0x71010D808C
EntityBase* ResolveDestination(const HandleOwner<0xE8>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveDestination2(const HandleOwner<0x18>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner10D90D47ResolveEP11EntityWorld");  // 0x71010D90D4

// 0x71010D90D4
EntityBase* ResolveDestination2(const HandleOwner<0x18>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveDestination3(const HandleOwner<0x48>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner10DA0747ResolveEP11EntityWorld");  // 0x71010DA074

// 0x71010DA074
EntityBase* ResolveDestination3(const HandleOwner<0x48>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveDestination4(const HandleOwner<0xC4>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner10DAFC07ResolveEP11EntityWorld");  // 0x71010DAFC0

// 0x71010DAFC0
EntityBase* ResolveDestination4(const HandleOwner<0xC4>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveDestination5(const HandleOwner<0xA8>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner10DC2BC7ResolveEP11EntityWorld");  // 0x71010DC2BC

// 0x71010DC2BC
EntityBase* ResolveDestination5(const HandleOwner<0xA8>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveDestination6(const HandleOwner<0x250>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner10DD44C7ResolveEP11EntityWorld");  // 0x71010DD44C

// 0x71010DD44C
EntityBase* ResolveDestination6(const HandleOwner<0x250>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveDestination7(const HandleOwner<0x28>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner10DDD5C7ResolveEP11EntityWorld");  // 0x71010DDD5C

// 0x71010DDD5C
EntityBase* ResolveDestination7(const HandleOwner<0x28>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveDestination8(const HandleOwner<0x158>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner10DE7047ResolveEP11EntityWorld");  // 0x71010DE704

// 0x71010DE704
EntityBase* ResolveDestination8(const HandleOwner<0x158>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveNavigation2(const HandleOwner<0x64>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner1260FAC7ResolveEP11EntityWorld");  // 0x7101260FAC

// 0x7101260FAC
EntityBase* ResolveNavigation2(const HandleOwner<0x64>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypeNavigation);
}

EntityBase* ResolveDestination9(const HandleOwner<0xC8>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner12D41147ResolveEP11EntityWorld");  // 0x71012D4114

// 0x71012D4114
EntityBase* ResolveDestination9(const HandleOwner<0xC8>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveNavigation3(const HandleOwner<0x24>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner12D86F07ResolveEP11EntityWorld");  // 0x71012D86F0

// 0x71012D86F0
EntityBase* ResolveNavigation3(const HandleOwner<0x24>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypeNavigation);
}

EntityBase* ResolveViewDistance(const HandleOwner<0x18>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner12DAE287ResolveEP11EntityWorld");  // 0x71012DAE28

// 0x71012DAE28
EntityBase* ResolveViewDistance(const HandleOwner<0x18>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypeViewDistance);
}

EntityBase* ResolveViewDistance2(const HandleOwner<0x68>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner12E12E07ResolveEP11EntityWorld");  // 0x71012E12E0

// 0x71012E12E0
EntityBase* ResolveViewDistance2(const HandleOwner<0x68>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypeViewDistance);
}

EntityBase* ResolveNavigation4(const HandleOwner<0x34>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner12EB9807ResolveEP11EntityWorld");  // 0x71012EB980

// 0x71012EB980
EntityBase* ResolveNavigation4(const HandleOwner<0x34>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypeNavigation);
}

EntityBase* ResolveDestination10(const HandleOwner<0xDC>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner13022E07ResolveEP11EntityWorld");  // 0x71013022E0

// 0x71013022E0
EntityBase* ResolveDestination10(const HandleOwner<0xDC>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}

EntityBase* ResolveDestination11(const HandleOwner<0x44>* self, EntityWorld* world)
    __asm__("_ZN18HandleOwner131C7247ResolveEP11EntityWorld");  // 0x710131C724

// 0x710131C724
EntityBase* ResolveDestination11(const HandleOwner<0x44>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, self->mHandle, kTypePositioning);
}
