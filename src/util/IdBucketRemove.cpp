// Buckets of 0x14-byte records keyed by their first word: removing one record. Names are guesses.
#include "types.h"

struct IdRecord14 {
    u32 mId;
    u32 mData[4];
};

struct IdRecordBucket {
    s32 mCount;         // 0x00
    s32 mCapacity;      // 0x04
    IdRecord14* mData;  // 0x08
};

// which bucket holds a record, and its id
struct IdBucketKey {
    u32 mId;      // 0x00
    s32 mBucket;  // 0x04
};

void RemoveIdRecord(IdRecordBucket* buckets, const IdBucketKey* key);  // 0x71002BF45C

// M: the original indexes the move loop by byte offset from the data field's address
// 0x71002BF45C
void RemoveIdRecord(IdRecordBucket* buckets, const IdBucketKey* key) {
    IdRecordBucket* bucket = &buckets[key->mBucket];
    s32 count = bucket->mCount;
    if (count == 0)
        return;
    u32 id = key->mId;
    IdRecord14* it = bucket->mData;
    IdRecord14* end = it + count;
    for (; it != end; ++it) {
        if (it->mId == id) {
            IdRecord14* data = bucket->mData;
            s64 at = ((char*)it - (char*)data) / (s64)sizeof(IdRecord14);
            for (IdRecord14* src = it + 1; src != bucket->mData + bucket->mCount; ++src, ++at)
                data[at] = *src;
            bucket->mCount = (s32)at;
            return;
        }
    }
}
