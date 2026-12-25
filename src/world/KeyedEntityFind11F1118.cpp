// Finds the entity (type 0xA6EED34F) linked from the entry of a keyed list (0x18-byte entries at
// +0x398, count at +0x390) whose key matches. Names are guesses.
#include "game/EntityWorld.h"

struct KeyedLink11F1118 {
    u32 mKey;     // 0x00
    u8 _04[0x10];
    u32 mHandle;  // 0x14
};

struct KeyedLinks11F1118 {
    u8 _00[0x390];
    s32 mCount;                // 0x390
    s32 mCapacity;             // 0x394
    KeyedLink11F1118* mData;   // 0x398
};

EntityBase* FindKeyedEntity11F1118(const KeyedLinks11F1118* links, EntityWorld* world, const u32* key);  // 0x71011F1118

// Status M: block order (the original puts the null result right after the search loop).
// 0x71011F1118
EntityBase* FindKeyedEntity11F1118(const KeyedLinks11F1118* links, EntityWorld* world, const u32* key) {
    EntityBase* e;
    const KeyedLink11F1118* it;
    if (links->mCount != 0) {
        it = links->mData;
        const KeyedLink11F1118* end = it + links->mCount;
        for (; it != end; ++it) {
            if (it->mKey == *key)
                goto found;
        }
    }
    e = nullptr;  // cold
    return e;
found:
    u32 handle = it->mHandle;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != 0xA6EED34F)
        e = nullptr;  // cold
    return e;  // hot
}
