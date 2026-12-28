// Whether the entry table of an object holds an id (64-byte entries, id first). Names are guesses.
#include "types.h"

struct IdEntry {
    u32 id;
    u8 unk04[0x3C];
};

struct IdTable {
    u8 unk00[0x30];
    s32 mCount;         // 0x30
    IdEntry* mEntries;  // 0x38
};

struct IdTableOwner {
    u8 unk00[0x10];
    IdTable* mTable;  // 0x10
};

bool HasConnectionsOf(const IdTableOwner* o, u32 id)
    __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");  // 0x71003F5D14

// 0x71003F5D14
bool HasConnectionsOf(const IdTableOwner* o, u32 id) {
    const IdTable* t = o->mTable;
    const IdEntry* e = t->mEntries;
    for (const IdEntry* end = e + t->mCount; e != end; ++e)
        if (e->id == id)
            return true;
    return false;
}
