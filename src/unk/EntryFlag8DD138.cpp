// Whether the selected 0x1D8-byte entry of an object's table has its flag set (only in object state
// 0xD8..0xDF). Names are guesses.
#include "types.h"

struct Entry8DD138 {
    u8 _000[0x1CC];
    u8 mFlag;  // 0x1CC
    u8 _1CD[0xB];
};

struct Table8DD138 {
    u8 _00[0x18];
    s32 mCount;            // 0x18
    u8 _1C[4];
    Entry8DD138* mEntries;  // 0x20
};

struct Object8DD138 {
    u8 _000[0x1C];
    u8 mState;             // 0x1C
    u8 _01D[0x30 - 0x1D];
    Table8DD138* mTable;   // 0x30
    u8 _038[0x258 - 0x38];
    s32 mSelected;         // 0x258
};

bool SelectedEntryFlag8DD138(const Object8DD138* o);  // 0x71008DD138

// 0x71008DD138
bool SelectedEntryFlag8DD138(const Object8DD138* o) {
    if ((o->mState & 0xF8) != 0xD8)
        return false;
    s32 i = o->mSelected;
    if (i < 0)
        return false;
    const Table8DD138* t = o->mTable;
    if (t->mCount <= i || !t->mEntries)
        return false;
    return t->mEntries[(u32)i].mFlag != 0;
}
