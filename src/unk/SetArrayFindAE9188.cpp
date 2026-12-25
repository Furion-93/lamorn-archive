// Looks up a key in one of an array of bucket sets. Names are guesses.
#include "types.h"

// Passed by value (indirectly, as a copy) because of the user-written copy constructor.
struct KeyE40B88 {
    u64 a, b;
    KeyE40B88(const KeyE40B88& o) : a(o.a), b(o.b) {}
};

struct BucketsE40B88 {
    u8 mData[0x18];
};

s32 BucketFindE40B88(BucketsE40B88* self, KeyE40B88 key, s32 index) __asm__("_Z16BucketFindE40B88P13BucketsE40B88PK9KeyE40B88i");  // 0x7100E40B88

struct SetE40B88 {
    u8 mUnk00[0x18];
    BucketsE40B88 mBuckets;  // 0x18
    u8 mUnk30[0xF8 - 0x30];
};
static_assert(sizeof(SetE40B88) == 0xF8);

struct SetArrayAE9188 {
    u8 mUnk00[0x18];
    SetE40B88* mSets;  // 0x18
};

s32 SetArrayFindAE9188(SetArrayAE9188* self, u8 set, KeyE40B88 key, s32 index);  // 0x7100AE9188

// m: instruction scheduling of the key copy differs
// 0x7100AE9188
s32 SetArrayFindAE9188(SetArrayAE9188* self, u8 set, KeyE40B88 key, s32 index) {
    return BucketFindE40B88(&self->mSets[set].mBuckets, key, index);
}
