// Whether the entry table of an object holds an id (64-byte entries, id first). Names are guesses.
#include "types.h"

struct IdEntry3F5D14 {
    u32 id;
    u8 unk04[0x3C];
};

struct IdTable3F5D14 {
    u8 unk00[0x30];
    s32 mCount;               // 0x30
    IdEntry3F5D14* mEntries;  // 0x38
};

struct IdTableOwner3F5D14 {
    u8 unk00[0x10];
    IdTable3F5D14* mTable;  // 0x10
};

bool HasEntryId3F5D14(const IdTableOwner3F5D14* o, u32 id);  // 0x71003F5D14

// 0x71003F5D14
bool HasEntryId3F5D14(const IdTableOwner3F5D14* o, u32 id) {
    const IdTable3F5D14* t = o->mTable;
    const IdEntry3F5D14* e = t->mEntries;
    for (const IdEntry3F5D14* end = e + t->mCount; e != end; ++e)
        if (e->id == id)
            return true;
    return false;
}
