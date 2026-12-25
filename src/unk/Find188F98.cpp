// Looks for a key in a table of 0x48-byte entries, starting at a given entry. A key with bit 0 of its
// flags (+0x28) set matches any entry whose item list holds the byte-swapped hash (+0); otherwise the
// entry must also list the key's id (+4) in its id array. The first call builds the missing lookup objects
// of all entries with items (once, when the table asks for it at +0x10). Names are guesses.
#include "types.h"

class Lookup188F98 {
public:
    virtual ~Lookup188F98();
};

// owning pointer; assigning a different object deletes the old one
struct Owned188F98 {
    Owned188F98() : mPtr(nullptr) {}
    ~Owned188F98() {
        if (mPtr) {
            Lookup188F98* p = mPtr;
            mPtr = nullptr;
            delete p;
        }
    }
    void Take(Owned188F98& other) {
        Lookup188F98* p = other.mPtr;
        other.mPtr = nullptr;
        if (mPtr != p) {
            Lookup188F98* old = mPtr;
            mPtr = p;
            if (old)
                delete old;
        }
    }

    Lookup188F98* mPtr;
};

struct Item188F98 {
    u32 mHash;   // 0x00
    u32 unk04;
};

struct Items188F98 {
    u8 unk00[0x88];
    u32 mCount;          // 0x88
    Item188F98* mItems;  // 0x90
};

struct Entry188F98 {
    s32 mIdCount;          // 0x00
    u8 unk04[0x1C];
    u32* mIds;             // 0x20
    Items188F98* mItems;   // 0x28
    Owned188F98 mLookup;   // 0x30
    u8 unk38[0x10];
};

struct Table188F98 {
    s32 mCount;             // 0x00
    Entry188F98* mEntries;  // 0x08
    bool mBuild;            // 0x10
    bool mBuilt;            // 0x11
};

struct Key188F98 {
    u32 mHash;  // 0x00, big endian
    u32 mId;    // 0x04
    u8 unk08[0x20];
    u16 mFlags;  // 0x28, bit 0: any id
};

struct Hit188F98 {
    s32 mEntry;         // 0x00
    s32 mItem;          // 0x04
    Item188F98* mHit;   // 0x08
    bool mFound;        // 0x10
};

Owned188F98 BuildLookup189424(Items188F98* items) __asm__("Fn_7100189424");  // 0x7100189424

Hit188F98 Find188F98(Table188F98* table, const Key188F98* key, s32 start);  // 0x7100188F98

// M: equiv EQUAL (92 %/94 % in 117 inputs); a broken item index is DIFFERENT
// 0x7100188F98
Hit188F98 Find188F98(Table188F98* table, const Key188F98* key, s32 start) {
    Hit188F98 hit;
    if (!table->mBuilt) {
        if (!table->mBuild) {
            hit.mFound = false;
            return hit;
        }
        for (s32 i = 0; i < table->mCount; i++) {
            Entry188F98* e = &table->mEntries[i];
            if (e->mItems && e->mItems->mCount && !e->mLookup.mPtr) {
                Owned188F98 lookup = BuildLookup189424(e->mItems);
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
                Items188F98* items = table->mEntries[i].mItems;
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
                Entry188F98* e = &table->mEntries[i];
                u32* ids = e->mIds;
                u32* end = ids + e->mIdCount;
                u32* p = ids;
                while (p != end && *p != id)
                    p++;
                if (p == end)
                    continue;
                Items188F98* items = e->mItems;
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
