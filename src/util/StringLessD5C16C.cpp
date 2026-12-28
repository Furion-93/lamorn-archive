// A less-than functor over strings that keep data at +0x00 and length at +0x10 (byte-wise, the
// shorter prefix sorts first). Names are guesses.
#include "types.h"

struct Str {
    const u8* mData;  // 0x00
    u64 mUnk08;
    u64 mLength;      // 0x10
};

struct StringLess {
    bool operator()(const Str& a, const Str& b) const
        __asm__("_ZNK16StringLessD5C16CclERK9StrD5C16CS2_");  // 0x7100D5C16C
};

// Status M: clang strength-reduces the loop to post-incremented pointers, the original keeps the index.
// 0x7100D5C16C
bool StringLess::operator()(const Str& a, const Str& b) const {
    const u8* pa = a.mData;
    const u8* pb = b.mData;
    u64 n = a.mLength;
    u64 m = b.mLength;
    if (pa == pb && n == m)
        return false;
    u64 i = 0;
    for (; i != n; ++i) {  // hot
        if (i == m)
            break;
        if (pa[i] != pb[i])
            return pa[i] < pb[i];  // cold
    }
    if (i == n)
        return n != m;  // warm 10
    return false;
}
