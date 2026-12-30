// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "world/TaggedValue.h"

struct Owner {
    u8 mPad00[0xB0];
    u32 mHandle;  // 0xB0
};
static inline u8* FindTyped(EntityEntry* entries, u32 handle, u32 type) {
    EntityBase* found;
    if (handle == kNullHandle || !(found = entries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
        !IsAlive(found) || found->GetTypeId() != type)
        found = nullptr;
    return (u8*)found;
}
struct Entry {
    u8 mPad000[0x160];
    u32 mName;  // 0x160
    u8 mPad164[0x74];
};
struct Table {
    u8 mPad00[0x18];
    s32 mCount;       // 0x18
    Entry* mEntries;  // 0x20
};
extern const u32 kNoName[] __asm__("g_71013CB294");
KeyedTaggedList Query(Owner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z11Init1252830P10Obj1252830PhjS1_");

// 0x7101252830
KeyedTaggedList Query(Owner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {
    TaggedList list(src->mList);
    u32 slot = SlotOf(owner->mHandle);
    EntityEntry* entries = world->mEntries;
    u8* first = (u8*)entries[slot].mEntity;
    ((EntityBase*)first)->GetTypeId();
    const u32* name = kNoName;
    u8* second = FindTyped(entries, *(u32*)(first + 0x290), 0x81718106);
    if (second != nullptr) {
        u8* third = FindTyped(entries, *(u32*)(second + 0x134), 0x931B692F);
        s32 index;
        if (third != nullptr && (index = *(s32*)(third + 0x258)) >= 0) {
            Table* table = *(Table**)(third + 0x30);
            if (table->mCount > index && table->mEntries != nullptr)
                name = &table->mEntries[(u32)index].mName;
        }
    }
    list.mItems[0] = TaggedValue(*name, 5);
    return KeyedTaggedList(key, list);
}
