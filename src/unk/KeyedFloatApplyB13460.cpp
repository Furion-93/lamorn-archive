// Callers of SetKeyedFloatB13490 (separate file so the unused owner argument is still passed). Names are
// guesses.
#include "types.h"

struct KeyedEntry {
    u32 mKey;      // 0x00
    u8 unk04[0xC];
    f32 mValue;    // 0x10
    u8 unk14[0x2C];
};

struct KeyedTable {
    u8 unk00[8];
    s32 mCount;              // 0x08
    u8 unk0C[4];
    KeyedEntry mEntries[1];  // 0x10
};

struct KeyedOwner {
    u8 unk00[0x6F02E0];
    KeyedTable* mTable;  // 0x6F02E0
};

void SetKeyedFloatB13490(KeyedTable* table, KeyedOwner* owner, u32 key, f32 value)
    __asm__("_Z19SetKeyedFloatB13490P16KeyedTableB13490P16KeyedOwnerB13478jf");  // 0x7100B13490
void SetKeyedFloatB13478(KeyedOwner* self, u32 key, f32 value)
    __asm__("_Z19SetKeyedFloatB13478P16KeyedOwnerB13478jf");  // 0x7100B13478

struct KeyedLink {
    u8 unk00[0x48];
    u32 mKey;  // 0x48
};

void ApplyKeyedFloat(KeyedLink* self, KeyedOwner* owner, f32 value)
    __asm__("_Z21ApplyKeyedFloatB13460P15KeyedLinkB13460P16KeyedOwnerB13478f");  // 0x7100B13460

// 0x7100B13478
[[gnu::noinline]] void SetKeyedFloatB13478(KeyedOwner* self, u32 key, f32 value) {
    SetKeyedFloatB13490(self->mTable, self, key, value);
}

// 0x7100B13460
void ApplyKeyedFloat(KeyedLink* self, KeyedOwner* owner, f32 value) {
    if (self->mKey)
        SetKeyedFloatB13478(owner, self->mKey, value);
}
