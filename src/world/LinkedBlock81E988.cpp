// The position of the entity whose component a handle names; the component is expected to exist. Names are guesses.
#include "game/EntityWorld.h"
#include "ui/Component.h"
#include "util/Opaque.h"
#include "world/EntityPlace.h"

EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity575D28P10EntityBase");  // 0x7100575D28

struct HandleHolder {
    u8 unk00[0x38];
    u32 mHandle;  // 0x38
};

const Vec3* GetLinkedPosition(HandleHolder* h, EntityWorld* world)
    __asm__("_Z20GetLinkedBlock81E988P18HandleHolder81E988Ph");  // 0x710081E988

// 0x710081E988
const Vec3* GetLinkedPosition(HandleHolder* h, EntityWorld* world) {
    EntityTable* table = Opaque(world->GetTable());
    auto* linked = (CEntityComponent*)CastEntity(FindAliveEntity(table, h->mHandle));
    return &GetPlace(linked->mEntity)->mPosition;
}
