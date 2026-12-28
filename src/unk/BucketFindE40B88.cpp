// Looks up a 16-byte key in one bucket of {count, entries} arrays of {key, value} records; -1 when
// missing. Names are guesses.
#include "types.h"

typedef u64 U64A4 __attribute__((aligned(4)));

struct Key {
    u64 a, b;
};

struct Entry {
    U64A4 a, b;
    s32 mValue;
};

struct Bucket {
    s32 mCount;    // 0x00
    Entry* mData;  // 0x08
};

struct Buckets {
    u64 mUnk00;
    Bucket mBuckets[1];  // 0x08
};

s32 BucketFind(Buckets* self, const Key* key, s32 index)
    __asm__("_Z16BucketFindE40B88P13BucketsE40B88PK9KeyE40B88i");  // 0x7100E40B88

// M: the original compares the found entry against the end again (find-then-compare form)
// 0x7100E40B88
s32 BucketFind(Buckets* self, const Key* key, s32 index) {
    Bucket* b = &self->mBuckets[index];
    Entry* it = b->mData;
    Entry* end = it + b->mCount;
    for (; it != end; ++it)
        if (it->a == key->a && it->b == key->b)
            break;
    if (it == end)
        return -1;
    return it->mValue;
}
