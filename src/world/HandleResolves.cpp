// Entities named by a handle member, checked against one type. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"

// an object with an entity handle at the given offset
template <u32 At>
struct HandleOwner {
    u8 _00[At];
    u32 mHandle;  // At
};

EntityBase* ResolveTokenPool(const HandleOwner<0x5A0>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner6F704C7ResolveEP11EntityWorld");  // 0x71006F704C

// 0x71006F704C
EntityBase* ResolveTokenPool(const HandleOwner<0x5A0>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeTokenPool);  // cold
}

EntityBase* ResolveTargeting(const HandleOwner<0x80>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner6B58DC7ResolveEP11EntityWorld");  // 0x71006B58DC

// 0x71006B58DC
EntityBase* ResolveTargeting(const HandleOwner<0x80>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeTargeting);  // cold
}

EntityBase* ResolveActionSelector(const HandleOwner<0x54>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner6B55747ResolveEP11EntityWorld");  // 0x71006B5574

// 0x71006B5574
EntityBase* ResolveActionSelector(const HandleOwner<0x54>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeDeployAction);  // cold
}

EntityBase* ResolveTypeE5A0D665(const HandleOwner<0x6C>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner69C4747ResolveEP11EntityWorld");  // 0x710069C474

// 0x710069C474
EntityBase* ResolveTypeE5A0D665(const HandleOwner<0x6C>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, 0xE5A0D665);  // cold
}

EntityBase* ResolvePhysics(const HandleOwner<0xD8>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner5D1A107ResolveEP11EntityWorld");  // 0x71005D1A10

// 0x71005D1A10
EntityBase* ResolvePhysics(const HandleOwner<0xD8>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypePhysics);  // cold
}

EntityBase* ResolveTypeCBA2FC47(const HandleOwner<0xC4>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner59B7CC7ResolveEP11EntityWorld");  // 0x710059B7CC

// 0x710059B7CC
EntityBase* ResolveTypeCBA2FC47(const HandleOwner<0xC4>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, 0xCBA2FC47);  // cold
}

EntityBase* ResolveTurn(const HandleOwner<0xE4>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner59A9387ResolveEP11EntityWorld");  // 0x710059A938

// 0x710059A938
EntityBase* ResolveTurn(const HandleOwner<0xE4>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeTurn);  // cold
}

EntityBase* ResolvePoint(const HandleOwner<0x38>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner4D45F47ResolveEP11EntityWorld");  // 0x71004D45F4

// 0x71004D45F4
EntityBase* ResolvePoint(const HandleOwner<0x38>* self, EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, self->mHandle, kPointClass);
}

EntityBase* ResolveConversation(const HandleOwner<0x68>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner3F578C7ResolveEP11EntityWorld");  // 0x71003F578C

// 0x71003F578C
EntityBase* ResolveConversation(const HandleOwner<0x68>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeConversation);  // cold
}

EntityBase* ResolveCharacterPhysics(const HandleOwner<0xE0>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner35704C7ResolveEP11EntityWorld");  // 0x710035704C

// 0x710035704C
EntityBase* ResolveCharacterPhysics(const HandleOwner<0xE0>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeCharacterPhysics);  // cold
}

EntityBase* ResolveAnimatedModel(const HandleOwner<0xC8>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");  // 0x7100354BE4

// 0x7100354BE4
EntityBase* ResolveAnimatedModel(const HandleOwner<0xC8>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeAnimatedModel);  // cold
}

EntityBase* ResolveDoor(const HandleOwner<0x184>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner6B65907ResolveEP11EntityWorld");  // 0x71006B6590

// 0x71006B6590
EntityBase* ResolveDoor(const HandleOwner<0x184>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeDoor);
}

EntityBase* FindMovement(const HandleOwner<0xDC>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner172AB07ResolveEP11EntityWorld");  // 0x7100172AB0

// 0x7100172AB0
EntityBase* FindMovement(const HandleOwner<0xDC>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeMovement);  // cold
}

struct WorldRef {
    EntityWorld* mWorld;
};

EntityBase* ResolveAlive(const WorldRef* ref, const HandleOwner<0x8>* owner)
    __asm__("_Z18ResolveAlive7F4634PK14WorldRef7F4634PK17HandleOwner7F4634");  // 0x71007F4634

// 0x71007F4634
EntityBase* ResolveAlive(const WorldRef* ref, const HandleOwner<0x8>* owner) {
    u32 handle = owner->mHandle;
    EntityBase* e;
    if (handle == kNullHandle || !(e = ref->mWorld->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e))
        e = nullptr;  // cold
    return e;
}

EntityBase* ResolveMovement(const HandleOwner<0xB8>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner29D47C7ResolveEP11EntityWorld");  // 0x710029D47C

// 0x710029D47C
EntityBase* ResolveMovement(const HandleOwner<0xB8>* self, EntityWorld* world) {
    return FindTypedEntityOnce(world, self->mHandle, kTypeMovement);  // cold
}

struct Linked {
    u8 mUnk000[0x550];
    u8 mFlag550;  // 0x550
};

struct ValuePairOwner {
    u8 mUnk00[0xB4];
    u32 mHandle;  // 0xB4
    u8 mUnkB8[0x218 - 0xB8];
    f32 mValueOn;   // 0x218
    f32 mValueOff;  // 0x21C

    f32 GetValue(EntityWorld* world) __asm__("_ZN17HandleOwner3575388GetValueEP11EntityWorld");  // 0x7100357538
};

// one of two values, by the flag at +0x550 of the linked entity (type kTypeNavigation)
// M: the two value blocks are placed the other way round.
// 0x7100357538
f32 ValuePairOwner::GetValue(EntityWorld* world) {  // hot
    u32 handle = mHandle;
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != kTypeNavigation)
        e = nullptr;
    const f32* p;
    if (!e || !reinterpret_cast<Linked*>(e)->mFlag550)
        p = Opaque(&mValueOff);
    else
        p = Opaque(&mValueOn);
    return *p;
}

EntityBase* ResolveLink(const HandleOwner<0x54>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner1C4FC811ResolveLinkEP11EntityWorld");  // 0x71001C4FC8

// the entity linked from the owner's entity (its handle at +0x38), checked against one type
// 0x71001C4FC8
EntityBase* ResolveLink(const HandleOwner<0x54>* self, EntityWorld* world) {
    return FindTypedLinkOf(world, self->mHandle, 0x38, kTypeSniperPoint);  // cold
}

EntityBase* ResolveLink(const HandleOwner<0xB4>* self, EntityWorld* world)
    __asm__("_ZN17HandleOwner4760C011ResolveLinkEP11EntityWorld");  // 0x71004760C0

// as ResolveLink (0x71001C4FC8) with another type
// 0x71004760C0
EntityBase* ResolveLink(const HandleOwner<0xB4>* self, EntityWorld* world) {
    return FindTypedLinkOf(world, self->mHandle, 0x38, kTypeCoverPoint);  // cold
}
