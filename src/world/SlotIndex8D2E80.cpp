// Index of an object's slot: the typed handle of its first linked entity (0 when out of range); without
// that entity the count of the second linked entity minus one (0 when out of range). Names are guesses.
#include "game/EntityWorld.h"

struct TypedHolder71B978;
u32 TypedHandle71B978(TypedHolder71B978* self);  // 0x710071B978

struct Limits8D2E80 {
    u8 _000[0x1F0];
    s32 mCount;  // 0x1F0
};

struct Owner8D2E80 {
    u8 _00[0x30];
    Limits8D2E80* mLimits;  // 0x30
    u8 _38[0xC8 - 0x38];
    u32 mSecond;  // 0xC8
    u32 mFirst;   // 0xCC
};

struct Counted8D2E80 {
    u8 _00[0x98];
    s32 mCount;  // 0x98
};

static inline EntityBase* FindAliveTyped8D2E80(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == type)
        return e;
    return nullptr;
}

s32 SlotIndex8D2E80(Owner8D2E80* self, EntityWorld* world);  // 0x71008D2E80

// 0x71008D2E80
s32 SlotIndex8D2E80(Owner8D2E80* self, EntityWorld* world) {  // hot
    if (EntityBase* e = FindAliveTyped8D2E80(world, self->mFirst, 0x91E6BDC4)) {
        s32 i = (s32)TypedHandle71B978((TypedHolder71B978*)e);
        if (i >= 0 &&
            i < self->mLimits->mCount)
            return i;
        return 0;
    }
    if (EntityBase* e = FindAliveTyped8D2E80(world, self->mSecond, 0xE7C5BA34)) {
        s32 n = ((Counted8D2E80*)e)->mCount;
        if (n >= 1 &&
            n <= self->mLimits->mCount)
            return n - 1;
    }
    return 0;
}
