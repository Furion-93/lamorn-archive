// Look up a Guid in a sorted table {count, {Guid, offset}[count]} and return the blob at that offset
// of the data block (a u32 size, then the bytes), if there is one. Names are guesses.
#include "util/GuidMap.h"

struct BlobEntry230868 {
    Guid mKey;     // 0x00
    u32 mOffset;   // 0x10
};
SIZE_ASSERT(BlobEntry230868, 0x14);

struct BlobTable230868 {
    u32 mCount;                   // 0x00
    BlobEntry230868 mEntries[1];  // 0x04
};

struct Blob230868 {
    const u8* mData;  // 0x00
    u32 mSize;        // 0x08
};

struct OptBlob230868 {
    Blob230868 mBlob;  // 0x00
    bool mValid;       // 0x10
};

struct BlobStore230868 {
    u8 mUnk00[0x80];
    const BlobTable230868* mTable;  // 0x80
    const u8* mData;                // 0x88

    OptBlob230868 Find(const Guid& key) const;  // 0x7100230868
};

// M: equiv 0 different at 71 % / 77 % (378 inputs, no notes)
// 0x7100230868
OptBlob230868 BlobStore230868::Find(const Guid& key) const {
    OptBlob230868 r;
    const BlobTable230868* table = mTable;
    if (!table) {
        r.mValid = false;
        return r;
    }
    const BlobEntry230868* first = table->mEntries;
    const BlobEntry230868* last = first + table->mCount;
    const BlobEntry230868* it = first;
    u64 n = table->mCount;
    while ((s64)n > 0) {
        u64 half = n >> 1;
        const BlobEntry230868* mid = it + half;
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
