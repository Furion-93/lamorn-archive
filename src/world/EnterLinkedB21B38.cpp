// Notifies the entity named by the handle at +0xF8 (cast through 0x71005F0D4C, null when it is
// missing or dead) that it is entered (Fn_71007C369C). Names are guesses.
#include "game/EntityWorld.h"

EntityBase* CastEntity5F0D4C(EntityBase* e);  // 0x71005F0D4C
void Enter7C369C(EntityBase* e, EntityWorld* world) __asm__("Fn_71007C369C");  // 0x71007C369C

struct OwnerB21B38 {
    u8 _00[0xF8];
    u32 mLinked;  // 0xF8

    void EnterLinked(EntityWorld* world);  // 0x7100B21B38
};

// 0x7100B21B38
void OwnerB21B38::EnterLinked(EntityWorld* world) {
    u32 handle = mLinked;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) ||
        e->mHandle != handle || (e->mFlags & 6) != 2)
        e = nullptr;  // warm
    Enter7C369C(CastEntity5F0D4C(e), world);
}
