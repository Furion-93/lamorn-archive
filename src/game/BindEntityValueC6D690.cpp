// Keeps the handle of an entity and the value that its parameters have under the key kTypeWaypointScripting, the handle
// of an entity of that type (src/reflect/TypeTable.cpp). Names are guesses.
#include "game/ComponentLookup.h"
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"

static constexpr u32 kLinkedType = kTypeWaypointScripting;

struct EntityLinkBinder {
    // always true; slot +0x18 of the vtable 0x71017EE968
    bool Bind(EntityWorld* world, u64 handle) __asm__("_ZN12BinderC6D6904BindEP11EntityWorldm");  // 0x7100C6D690

    u8 _000[0x158];
    u32 mHandle;  // 0x158
    u32 mLinked;  // 0x15C
};

// 0x7100C6D690
bool EntityLinkBinder::Bind(EntityWorld* world, u64 handle) {
    mHandle = (u32)handle;
    EntityBase* entity = GetEntityAt(world, handle);
    mLinked = GetComponentOfType(entity->mParams, kLinkedType);
    return true;
}
