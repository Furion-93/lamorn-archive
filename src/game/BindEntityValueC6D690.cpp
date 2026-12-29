// Keeps the handle of an entity and the value that its parameters have under the key kTypeWaypointScripting, the handle
// of an entity of that type (src/reflect/TypeTable.cpp). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

struct KeyValueLists;
u32 GetComponentOfType(const KeyValueLists* lists, u32 key)
    __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");  // 0x71003ADE40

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
    EntityBase* entity = world->mEntries[SlotOf(handle)].mEntity;
    (void)entity->GetTypeId();
    const KeyValueLists* params = (const KeyValueLists*)entity->mParams;
    mLinked = GetComponentOfType(params, kLinkedType);
    return true;
}
