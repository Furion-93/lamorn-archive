// Whether the selected 0x1D8-byte entry of an object's table has its flag set (only while the
// object is active). Names are guesses.
#include "game/ComponentState.h"
#include "types.h"

struct Entry {
    u8 _000[0x1CC];
    u8 mFlag;  // 0x1CC
    u8 _1CD[0xB];
};

struct Table {
    u8 _00[0x18];
    s32 mCount;            // 0x18
    u8 _1C[4];
    Entry* mEntries;  // 0x20
};

struct Object {
    u8 _000[0x1C];
    u8 mFlags;      // 0x1C
    u8 _01D[0x30 - 0x1D];
    Table* mTable;  // 0x30
    u8 _038[0x258 - 0x38];
    s32 mSelected;  // 0x258
};

bool SelectedEntryFlag(const Object* o) __asm__("_Z23SelectedEntryFlag8DD138PK12Object8DD138");  // 0x71008DD138

// 0x71008DD138
bool SelectedEntryFlag(const Object* o) {
    if (!IsActiveState(o->mFlags))
        return false;
    s32 i = o->mSelected;
    if (i < 0)
        return false;
    const Table* t = o->mTable;
    if (t->mCount <= i || !t->mEntries)
        return false;
    return t->mEntries[(u32)i].mFlag != 0;
}
