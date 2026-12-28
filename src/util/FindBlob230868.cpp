// Look up a Guid in a sorted table {count, {Guid, offset}[count]} and return the blob at that offset
// of the data block (a u32 size, then the bytes), if there is one. Names are guesses.
#include "util/GuidMap.h"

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

struct OptBlob {
    Blob mBlob;   // 0x00
    bool mValid;  // 0x10
};

struct BlobStore230868 {
    u8 mUnk00[0x80];
    const BlobTable* mTable;  // 0x80
    const u8* mData;          // 0x88

    OptBlob Find(const Guid& key) const __asm__("_ZNK15BlobStore2308684FindERK4Guid");  // 0x7100230868
};

// M: equiv 0 different at 71 % / 77 % (378 inputs, no notes)
// 0x7100230868
OptBlob BlobStore230868::Find(const Guid& key) const {
    OptBlob r;
    const BlobTable* table = mTable;
    if (!table) {
        r.mValid = false;
        return r;
    }
    const BlobEntry* first = table->mEntries;
    const BlobEntry* last = first + table->mCount;
    const BlobEntry* it = first;
    u64 n = table->mCount;
    while ((s64)n > 0) {
        u64 half = n >> 1;
        const BlobEntry* mid = it + half;
        if (GuidLessInline(mid->mKey, key)) {
            it = mid + 1;
            n = n + ~half;
        } else {
            n = half;
        }
    }
    if (it == last || GuidLessInline(key, it->mKey)) {
        r.mValid = false;
        return r;
    }
    const u8* blob = mData + it->mOffset;
    r.mBlob.mSize = *(const u32*)blob;
    r.mBlob.mData = blob + 4;
    r.mValid = true;
    return r;
}
