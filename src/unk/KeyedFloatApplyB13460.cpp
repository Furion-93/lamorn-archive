// Callers of SetKeyedFloatB13490 (separate file so the unused owner argument is still passed). Names are
// guesses.
#include "types.h"

struct KeyedEntryB13490 {
    u32 mKey;      // 0x00
    u8 unk04[0xC];
    f32 mValue;    // 0x10
    u8 unk14[0x2C];
};

struct KeyedTableB13490 {
    u8 unk00[8];
    s32 mCount;                    // 0x08
    u8 unk0C[4];
    KeyedEntryB13490 mEntries[1];  // 0x10
};

struct KeyedOwnerB13478 {
    u8 unk00[0x6F02E0];
    KeyedTableB13490* mTable;  // 0x6F02E0
};

void SetKeyedFloatB13490(KeyedTableB13490* table, KeyedOwnerB13478* owner, u32 key, f32 value);  // 0x7100B13490
void SetKeyedFloatB13478(KeyedOwnerB13478* self, u32 key, f32 value);  // 0x7100B13478

struct KeyedLinkB13460 {
    u8 unk00[0x48];
    u32 mKey;  // 0x48
};

void ApplyKeyedFloatB13460(KeyedLinkB13460* self, KeyedOwnerB13478* owner, f32 value);  // 0x7100B13460

// 0x7100B13478
[[gnu::noinline]] void SetKeyedFloatB13478(KeyedOwnerB13478* self, u32 key, f32 value) {
    SetKeyedFloatB13490(self->mTable, self, key, value);
}

// 0x7100B13460
void ApplyKeyedFloatB13460(KeyedLinkB13460* self, KeyedOwnerB13478* owner, f32 value) {
    if (self->mKey)
        SetKeyedFloatB13478(owner, self->mKey, value);
}
