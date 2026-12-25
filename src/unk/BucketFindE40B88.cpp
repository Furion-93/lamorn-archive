// Looks up a 16-byte key in one bucket of {count, entries} arrays of {key, value} records; -1 when
// missing. Names are guesses.
#include "types.h"

typedef u64 U64A4E40B88 __attribute__((aligned(4)));

struct KeyE40B88 {
    u64 a, b;
};

struct EntryE40B88 {
    U64A4E40B88 a, b;
    s32 mValue;
};

struct BucketE40B88 {
    s32 mCount;            // 0x00
    EntryE40B88* mData;    // 0x08
};

struct BucketsE40B88 {
    u64 mUnk00;
    BucketE40B88 mBuckets[1];  // 0x08
};

s32 BucketFindE40B88(BucketsE40B88* self, const KeyE40B88* key, s32 index);  // 0x7100E40B88

// M: the original compares the found entry against the end again (find-then-compare form)
// 0x7100E40B88
s32 BucketFindE40B88(BucketsE40B88* self, const KeyE40B88* key, s32 index) {
    BucketE40B88* b = &self->mBuckets[index];
    EntryE40B88* it = b->mData;
    EntryE40B88* end = it + b->mCount;
    for (; it != end; ++it)
        if (it->a == key->a && it->b == key->b)
            break;
    if (it == end)
        return -1;
    return it->mValue;
}
