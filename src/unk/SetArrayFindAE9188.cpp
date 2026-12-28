// Looks up a key in one of an array of bucket sets. Names are guesses.
#include "types.h"

// Passed by value (indirectly, as a copy) because of the user-written copy constructor.
struct Key {
    u64 a, b;
    Key(const Key& o) : a(o.a), b(o.b) {}
};

struct Buckets {
    u8 mData[0x18];
};

s32 BucketFind(Buckets* self, Key key, s32 index)
    __asm__("_Z16BucketFindE40B88P13BucketsE40B88PK9KeyE40B88i");  // 0x7100E40B88

struct SetE40B88 {
    u8 mUnk00[0x18];
    Buckets mBuckets;  // 0x18
    u8 mUnk30[0xF8 - 0x30];
};
static_assert(sizeof(SetE40B88) == 0xF8);

struct SetArray {
    u8 mUnk00[0x18];
    SetE40B88* mSets;  // 0x18
};

s32 SetArrayFind(SetArray* self, u8 set, Key key, s32 index)
    __asm__("_Z18SetArrayFindAE9188P14SetArrayAE9188h9KeyE40B88i");  // 0x7100AE9188

// m: instruction scheduling of the key copy differs
// 0x7100AE9188
s32 SetArrayFind(SetArray* self, u8 set, Key key, s32 index) {
    return BucketFind(&self->mSets[set].mBuckets, key, index);
}
