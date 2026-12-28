// Looks for a key in a table of 0x48-byte entries, starting at a given entry. A key with bit 0 of its
// flags (+0x28) set matches any entry whose item list holds the byte-swapped hash (+0); otherwise the
// entry must also list the key's id (+4) in its id array. The first call builds the missing lookup objects
// of all entries with items (once, when the table asks for it at +0x10). Names are guesses.
#include "types.h"

class Lookup {
public:
    virtual ~Lookup();
};

// owning pointer; assigning a different object deletes the old one
struct Owned {
    Owned() : mPtr(nullptr) {}
    ~Owned() {
        if (mPtr) {
            Lookup* p = mPtr;
            mPtr = nullptr;
            delete p;
        }
    }
    void Take(Owned& other) {
        Lookup* p = other.mPtr;
        other.mPtr = nullptr;
        if (mPtr != p) {
            Lookup* old = mPtr;
            mPtr = p;
            if (old)
                delete old;
        }
    }

    Lookup* mPtr;
};

struct Item {
    u32 mHash;   // 0x00
    u32 unk04;
};

struct Items {
    u8 unk00[0x88];
    u32 mCount;    // 0x88
    Item* mItems;  // 0x90
};

struct Entry {
    s32 mIdCount;   // 0x00
    u8 unk04[0x1C];
    u32* mIds;      // 0x20
    Items* mItems;  // 0x28
    Owned mLookup;  // 0x30
    u8 unk38[0x10];
};

struct Table {
    s32 mCount;       // 0x00
    Entry* mEntries;  // 0x08
    bool mBuild;      // 0x10
    bool mBuilt;      // 0x11
};

struct Key {
    u32 mHash;  // 0x00, big endian
    u32 mId;    // 0x04
    u8 unk08[0x20];
    u16 mFlags;  // 0x28, bit 0: any id
};

struct Hit {
    s32 mEntry;   // 0x00
    s32 mItem;    // 0x04
    Item* mHit;   // 0x08
    bool mFound;  // 0x10
};

Owned BuildLookup(Items* items) __asm__("Fn_7100189424");  // 0x7100189424

Hit Find(Table* table, const Key* key, s32 start)
    __asm__("_Z10Find188F98P11Table188F98PK9Key188F98i");  // 0x7100188F98

// M: equiv EQUAL (92 %/94 % in 117 inputs); a broken item index is DIFFERENT
// 0x7100188F98
Hit Find(Table* table, const Key* key, s32 start) {
    Hit hit;
    if (!table->mBuilt) {
        if (!table->mBuild) {
            hit.mFound = false;
            return hit;
        }
        for (s32 i = 0; i < table->mCount; i++) {
            Entry* e = &table->mEntries[i];
            if (e->mItems && e->mItems->mCount && !e->mLookup.mPtr) {
                Owned lookup = BuildLookup(e->mItems);
                e->mLookup.Take(lookup);
            }
        }
        table->mBuilt = true;
    }
    s32 count = table->mCount;
    if (start < count) {
        u32 hash = __builtin_bswap32(key->mHash);
        if (key->mFlags & 1) {
            for (s64 i = start; i < count; i++) {
                Items* items = table->mEntries[i].mItems;
                if (!items || !items->mCount)
                    continue;
                for (u64 j = 0; j < items->mCount; j++) {
                    if (items->mItems[j].mHash == hash) {
                        hit.mEntry = i;
                        hit.mItem = j;
                        hit.mHit = &items->mItems[j];
                        hit.mFound = true;
                        return hit;
                    }
                }
            }
        } else {
            u32 id = key->mId;
            for (s64 i = start; i < count; i++) {
                Entry* e = &table->mEntries[i];
                u32* ids = e->mIds;
                u32* end = ids + e->mIdCount;
                u32* p = ids;
                while (p != end && *p != id)
                    p++;
                if (p == end)
                    continue;
                Items* items = e->mItems;
                if (!items || !items->mCount)
                    continue;
                for (u64 j = 0; j < items->mCount; j++) {
                    if (items->mItems[j].mHash == hash) {
                        hit.mEntry = i;
                        hit.mItem = j;
                        hit.mHit = &items->mItems[j];
                        hit.mFound = true;
                        return hit;
                    }
                }
            }
        }
    }
    hit.mFound = false;
    return hit;
}
