// Stores an entity handle and reads one value from the entity's key/value lists. Names are guesses.
#include "game/EntityWorld.h"

struct KeyValueLists3ADE40;
u32 LookupValue3ADE40(const KeyValueLists3ADE40* lists, u32 key);  // 0x71003ADE40


struct BinderC6D690 {
    u8 _00[0x158];
    u32 mHandle;  // 0x158
    u32 mValue;   // 0x15C

    bool Bind(EntityWorld* world, u64 handle);  // 0x7100C6D690
};

// 0x7100C6D690
bool BinderC6D690::Bind(EntityWorld* world, u64 handle) {
    mHandle = (u32)handle;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    mValue = LookupValue3ADE40(*(KeyValueLists3ADE40**)((u8*)e + 0x20), 0x2A7E80CC);
    return true;
}
