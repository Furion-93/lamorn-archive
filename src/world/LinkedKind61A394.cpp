// The linked object of kind 0x1B (see FindLinkedKind5ADAFC, LinkedKind5ADAFC.cpp): through the entity
// behind the handle at +0xDB0 when it is set, else through the entity at +0xD9C (looked up without
// checks, its type id asked and dropped). Names are guesses.
#include "game/EntityWorld.h"

struct KindObject5ADAFC {
    u8 mUnk00[0x1C];
    u8 mKind;  // 0x1C, bits 3..7
};

struct LinkingEntity5ADAFC {
    u8 mUnk00[0x18];
    u32 mHandle;                // 0x18
    u8 mFlags;                  // 0x1C
    u8 mUnk1D[3];
    KindObject5ADAFC* mLinked;  // 0x20
};

struct HandleOwner5ADAFC;

KindObject5ADAFC* FindLinkedKind5ADAFC(HandleOwner5ADAFC* owner, EntityWorld* world);  // 0x71005ADAFC

class Obj61A394 {
public:
    KindObject5ADAFC* FindLinked(EntityWorld* world);  // 0x710061A394

    u8 mUnk00[0xD9C];
    u32 mOwnerHandle;  // 0xD9C
    u8 mUnkDA0[0x10];
    u32 mLinkHandle;   // 0xDB0
};

// m: block order (the original moves the shared null result behind the epilogue)
// 0x710061A394
KindObject5ADAFC* Obj61A394::FindLinked(EntityWorld* world) {
    u32 handle = mLinkHandle;
    if (handle == 0xFFFFFFFF) {
        EntityBase* owner = world->mEntries[mOwnerHandle & 0x1FFFF].mEntity;
        owner->GetTypeId();
        return FindLinkedKind5ADAFC((HandleOwner5ADAFC*)owner, world);
    }
    LinkingEntity5ADAFC* e = (LinkingEntity5ADAFC*)world->mEntries[handle & 0x1FFFF].mEntity;
    if (e == nullptr)
        return nullptr;  // cold
    if (e->mHandle != handle)
        return nullptr;  // cold
    if ((e->mFlags & 6) != 2)
        return nullptr;  // cold
    KindObject5ADAFC* o;
    if (!(o = e->mLinked) || (o->mKind & 0xF8) != 0xD8)
        o = nullptr;  // cold
    return o;
}
