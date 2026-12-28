// The entity that this one's entity links to with its handle at 0xE0, when it is alive and of the type (as
// LinkedOfTypes.cpp). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"

struct LinkOwner {
    u8 _00[0x18];
    u32 mHandle;  // 0x18

    EntityBase* GetLinked(EntityWorld* world) const __asm__("_ZNK10Self5C23D06LinkedEP11World5C23D0");  // 0x71005C23D0
};

// 0x71005C23D0
EntityBase* LinkOwner::GetLinked(EntityWorld* world) const {  // hot
    return FindTypedLinkOf(world, mHandle, 0xE0, kTypeCharacterPhysics);
}
