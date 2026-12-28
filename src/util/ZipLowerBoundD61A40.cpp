// lower_bound over two parallel arrays (4-byte keys {id, flag} and 0x30-byte values), ordered by id, then
// flag. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

struct Key {
    u16 mId;    // 0x00
    u8 mFlag : 1; // 0x02
};

struct Val {
    u8 _00[0x30];
};

struct ZipIt {
    Key* mKey;
    Val* mVal;
};

struct Less {
    const Key* mKey;
};

ZipIt ZipLowerBound(Key* kb, Val* vb, Key* ke, Val* ve, const Less* less)
    __asm__("_Z19ZipLowerBoundD61A40P9KeyD61A40P9ValD61A40S0_S2_PK10LessD61A40");  // 0x7100D61A40

// m: length and half swap registers
// 0x7100D61A40
ZipIt ZipLowerBound(Key* kb, Val* vb, Key* ke, Val* ve, const Less* less) {  // hot 100000
    s64 bytes = (u8*)ke - (u8*)kb;
    if (bytes < 1)
        return {kb, vb};
    s64 len = Opaque((u64)bytes >> 2);
#pragma nounroll
    do {
        s64 half = (u64)len >> 1;
        Key* mid = kb + half;
        const Key* key = less->mKey;
        if (mid->mId != key->mId ? mid->mId < key->mId : mid->mFlag < key->mFlag) {  // warm 500
            vb = vb + half + 1;
            kb = mid + 1;
            len = len + ~half;
        } else {
            len = half;
        }
    } while (len > 0);
    return {kb, vb};
}
