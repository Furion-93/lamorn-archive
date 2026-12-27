// lower_bound over two parallel arrays (4-byte keys {id, flag} and 0x30-byte values), ordered by id, then
// flag. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

struct KeyD61A40 {
    u16 mId;    // 0x00
    u8 mFlag : 1; // 0x02
};

struct ValD61A40 {
    u8 _00[0x30];
};

struct ZipItD61A40 {
    KeyD61A40* mKey;
    ValD61A40* mVal;
};

struct LessD61A40 {
    const KeyD61A40* mKey;
};

ZipItD61A40 ZipLowerBoundD61A40(KeyD61A40* kb, ValD61A40* vb, KeyD61A40* ke, ValD61A40* ve, const LessD61A40* less);  // 0x7100D61A40

// m: length and half swap registers
// 0x7100D61A40
ZipItD61A40 ZipLowerBoundD61A40(KeyD61A40* kb, ValD61A40* vb, KeyD61A40* ke, ValD61A40* ve, const LessD61A40* less) {  // hot 100000
    s64 bytes = (u8*)ke - (u8*)kb;
    if (bytes < 1)
        return {kb, vb};
    s64 len = Opaque((u64)bytes >> 2);
#pragma nounroll
    do {
        s64 half = (u64)len >> 1;
        KeyD61A40* mid = kb + half;
        const KeyD61A40* key = less->mKey;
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
