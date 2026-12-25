// lower_bound over two parallel arrays (0x14-byte keys with a u32 id first, 0x60-byte values),
// iterated together. Names are guesses.
#include "types.h"

struct KeyF23DB0 {
    u32 mId;
    u8 _04[0x10];
};

struct ValueF23DB0 {
    u8 _00[0x60];
};

struct ZipIterF23DB0 {
    KeyF23DB0* mKey;
    ValueF23DB0* mValue;
};

ZipIterF23DB0 LowerBoundF23DB0(ZipIterF23DB0 first, ZipIterF23DB0 last, const KeyF23DB0* const* key);  // 0x7100F23DB0

// M: lower_bound eor form (unreachable with LLVM 19)
// 0x7100F23DB0
ZipIterF23DB0 LowerBoundF23DB0(ZipIterF23DB0 first, ZipIterF23DB0 last, const KeyF23DB0* const* key) {
    s64 len = ((char*)last.mKey - (char*)first.mKey) / (s64)sizeof(KeyF23DB0);
    while (len > 0) {
        s64 half = (u64)len >> 1;
        KeyF23DB0* mid = first.mKey + half;
        bool less = mid->mId < (*key)->mId;
        len = less ? len - half - 1 : half;
        first.mKey = less ? mid + 1 : first.mKey;
        first.mValue = less ? first.mValue + half + 1 : first.mValue;
    }
    return first;
}

// --- the same with 0x14-byte values
struct Value14F46560 {
    u8 _00[0x14];
};

struct ZipIterF46560 {
    KeyF23DB0* mKey;
    Value14F46560* mValue;
};

ZipIterF46560 LowerBoundF46560(ZipIterF46560 first, ZipIterF46560 last, const KeyF23DB0* const* key);  // 0x7100F46560

// M: lower_bound eor form (unreachable with LLVM 19)
// 0x7100F46560
ZipIterF46560 LowerBoundF46560(ZipIterF46560 first, ZipIterF46560 last, const KeyF23DB0* const* key) {
    s64 len = ((char*)last.mKey - (char*)first.mKey) / (s64)sizeof(KeyF23DB0);
    while (len > 0) {
        s64 half = (u64)len >> 1;
        KeyF23DB0* mid = first.mKey + half;
        bool less = mid->mId < (*key)->mId;
        len = less ? len - half - 1 : half;
        first.mKey = less ? mid + 1 : first.mKey;
        first.mValue = less ? first.mValue + half + 1 : first.mValue;
    }
    return first;
}
