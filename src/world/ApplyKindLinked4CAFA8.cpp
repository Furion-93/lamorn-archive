// Applies a kind action to the entity whose handle an object keeps at +0xA4 (null when it is not
// alive). Names are guesses.
#include "game/EntityWorld.h"

EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity4CB07CP10EntityBase");  // 0x71004CB07C
void ApplyKind(EntityBase* e, const u32* kind) __asm__("_ZN16CDamageComponent14UseResponseSetEPKj");  // 0x71007389C4

struct Owner {
    u8 mUnk00[0xA4];
    u32 mHandle;  // 0xA4
};

void ApplyKindLinked(Owner* self, EntityWorld* world, const u32* kind)
    __asm__("_Z21ApplyKindLinked4CAFA8P11Owner4CAFA8P11EntityWorldPKj");  // 0x71004CAFA8

// 0x71004CAFA8
void ApplyKindLinked(Owner* self, EntityWorld* world, const u32* kind) {  // hot
    u32 handle = self->mHandle;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    ApplyKind(CastEntity(e), kind);
}
