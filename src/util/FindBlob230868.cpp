// Look up a Guid in a sorted table {count, {Guid, offset}[count]} and return the blob at that offset
// of the data block (a u32 size, then the bytes), if there is one. Names are guesses.
#include "util/GuidMap.h"
#include "util/OptionalOf.h"
#include "util/SortedSearch.h"

struct BlobEntry {
    Guid mKey;    // 0x00
    u32 mOffset;  // 0x10
};
SIZE_ASSERT(BlobEntry, 0x14);

struct BlobTable {
    u32 mCount;             // 0x00
    BlobEntry mEntries[1];  // 0x04
};

struct Blob {
    const u8* mData;  // 0x00
    u32 mSize;        // 0x08
};

struct BlobStore {
    u8 mUnk00[0x80];
    const BlobTable* mTable;  // 0x80
    const u8* mData;          // 0x88

    OptionalOf<Blob> Find(const Guid& key) const __asm__("_ZNK15BlobStore2308684FindERK4Guid");  // 0x7100230868
};

// M: equiv 0 different at 71 % / 77 % (378 inputs, no notes)
// 0x7100230868
OptionalOf<Blob> BlobStore::Find(const Guid& key) const {
    OptionalOf<Blob> r;
    const BlobTable* table = mTable;
    if (!table) {
        r.mHas = false;
        return r;
    }
    const BlobEntry* first = table->mEntries;
    const BlobEntry* last = first + table->mCount;
    const BlobEntry* it = LowerBoundIf(
        first, table->mCount, [&](const BlobEntry& entry) { return GuidLessInline(entry.mKey, key); });
    if (it == last || GuidLessInline(key, it->mKey)) {
        r.mHas = false;
        return r;
    }
    const u8* blob = mData + it->mOffset;
    r.mValue.mSize = *(const u32*)blob;
    r.mValue.mData = blob + 4;
    r.mHas = true;
    return r;
}
