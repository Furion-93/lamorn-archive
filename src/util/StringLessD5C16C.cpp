// A less-than functor over strings that keep data at +0x00 and length at +0x10 (byte-wise, the
// shorter prefix sorts first). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Str {
    const u8* mData;  // 0x00
    u64 mUnk08;
    u64 mLength;      // 0x10
};

struct StringLess {
    u32 operator()(const Str& a, const Str& b) const
        __asm__("_ZNK16StringLessD5C16CclERK9StrD5C16CS2_");  // 0x7100D5C16C
};

// 0x7100D5C16C
[[gnu::cold]] u32 StringLess::operator()(const Str& a, const Str& b) const {  // hot
    const u8* pa = a.mData;
    const u8* pb = b.mData;
    u64 n = a.mLength;
    u64 m = b.mLength;
    u64 i, at;
    if (pa == pb && n == m)
        goto no;
    if (n == 0)
        goto none;
    i = Opaque((u64)0);
next:
    if (m == i)
        goto shorter;
    if (pa[i] != pb[i])
        goto differ;
    i++;
    if (n != i)
        goto next;
equal:
    if (n != m)
        goto less;
no:
    return Opaque(0u);
shorter:
    at = Opaque(m);
check:
    if (at == n)
        goto equal;
    goto no;
differ:
    return pa[i] < pb[i];  // warm 100
none:
    at = 0;
    goto check;
less:  // cold
    return Opaque(1u);  // cold
}
