// Sets the target id of an object; with no target (-1) it reads a scale from the entity named in its
// parameters. Names are guesses.
#include "game/EntityWorld.h"
#include "types.h"
#include "unk/ParamSet.h"

struct KeyHolder45DB20 {
    u8 unk00[0x1C];
    u32 mKey;  // 0x1C
};

struct FlagEntry45DB20 {
    u32 unk0;
    u8 mSet;  // 4
    u8 pad[3];
};

struct TargetOwner45DB20 {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk28[8];
    KeyHolder45DB20* mKeys;   // 0x30
    u8 unk38[0x164 - 0x38];
    s32 mTargetId;            // 0x164
    u8 unk168[0x1B0 - 0x168];
    f32 mScale;               // 0x1B0
    u8 unk1B4[0x216C - 0x1B4];
    u8 mFlags[7];             // 0x216C, pairs (enabled, active), then a flag
};

[[gnu::always_inline]] inline const u32* LowerBound45DB20(const u32* first, const u32* last, u32 key) {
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

[[gnu::always_inline]] inline bool HasFlag45DB20(TargetOwner45DB20* self, EntityBase* e) {
    u8* base = (u8*)e;
    s32 count = *(s32*)(base + 0xA8);
    const u32* keys = *(const u32**)(base + 0xB0);
    const u32* end = keys + count;
    u32 key = self->mKeys->mKey;
    const u32* it = LowerBound45DB20(keys, end, key);
    if (it == end || *it > key)
        return false;
    FlagEntry45DB20* entries = *(FlagEntry45DB20**)(base + 0xC0);
    if (!entries)
        return false;
    return entries[it - keys].mSet != 0;
}

void SetTargetId45DB20(TargetOwner45DB20* self, EntityWorld* world, s32 id);  // 0x710045DB20

// M: block layout and register use differ (the original profile is not reproduced); lower_bound eor form
// 0x710045DB20
void SetTargetId45DB20(TargetOwner45DB20* self, EntityWorld* world, s32 id) {
    if (self->mTargetId == id)
        return;  // hot
    u8* flags = self->mFlags;
    if (id == -1) {
        EntityBase* e = FindTypedEntity(world, self->mParams->Get(0xCDF88CA0), 0xCDF88CA0);
        f32 scale;
        if (e && HasFlag45DB20(self, e))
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
