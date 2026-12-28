// Sets the target id of an object; with no target (-1) it reads a scale from the entity named in its
// parameters. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "types.h"
#include "unk/ParamSet.h"

struct KeyHolder {
    u8 unk00[0x1C];
    u32 mKey;  // 0x1C
};

struct FlagEntry {
    u32 unk0;
    u8 mSet;  // 4
    u8 pad[3];
};

// the kTypePlayerInput entity: flags by sorted key
struct FlagTable {
    u8 _00[0xA8];
    s32 mCount;  // 0xA8
    u8 _AC[0xB0 - 0xAC];
    const u32* mKeys;  // 0xB0
    u8 _B8[0xC0 - 0xB8];
    const FlagEntry* mEntries;  // 0xC0
};

struct TargetOwner {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk28[8];
    KeyHolder* mKeys;  // 0x30
    u8 unk38[0x164 - 0x38];
    s32 mTargetId;  // 0x164
    u8 unk168[0x1B0 - 0x168];
    f32 mScale;  // 0x1B0
    u8 unk1B4[0x216C - 0x1B4];
    u8 mFlags[7];  // 0x216C, pairs (enabled, active), then a flag
};

[[gnu::always_inline]] inline const u32* LowerBound(const u32* first, const u32* last, u32 key) {
    s64 bytes = (const u8*)last - (const u8*)first;
    if (bytes > 0) {
        u64 len = (u64)bytes / sizeof(u32);
        do {
            u64 half = len >> 1;
            const u32* mid = first + half;
            if (*mid < key) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    return first;
}

[[gnu::always_inline]] inline bool HasFlag(TargetOwner* self, EntityBase* e) {
    const FlagTable* table = (const FlagTable*)e;
    s32 count = table->mCount;
    const u32* keys = table->mKeys;
    const u32* end = keys + count;
    u32 key = self->mKeys->mKey;
    const u32* it = LowerBound(keys, end, key);
    if (it == end || *it > key)
        return false;
    const FlagEntry* entries = table->mEntries;
    if (!entries)
        return false;
    return entries[it - keys].mSet != 0;
}

void SetTargetId(TargetOwner* self, EntityWorld* world, s32 id)
    __asm__("_Z17SetTargetId45DB20P17TargetOwner45DB20P11EntityWorldi");  // 0x710045DB20

// M: block layout and register use differ (the original profile is not reproduced); lower_bound eor form
// 0x710045DB20
void SetTargetId(TargetOwner* self, EntityWorld* world, s32 id) {
    if (self->mTargetId == id)
        return;  // hot
    u8* flags = self->mFlags;
    if (id == -1) {
        EntityBase* e = FindTypedEntity(world, self->mParams->Get(kTypePlayerInput), kTypePlayerInput);
        f32 scale;
        if (e && HasFlag(self, e))
            scale = 1.0f;
        else
            scale = flags[6] == 0 ? 0.8f : 1.0f;
        self->mScale = scale;
    }
    self->mTargetId = id;
    bool on = id != -1;
    flags[1] = flags[0] ? on : false;
    flags[3] = flags[2] ? on : false;
    flags[5] = flags[4] ? on : false;
}
