// Sort predicate ordering items by their value relative to a reference value (items at or after the
// reference first, then wrapped ones); flagged items at the reference sort last. Names are guesses.
#include "types.h"

template <u32 Offset>
struct RefHolder2A309C {
    u8 _0[Offset];
    u64 mRef;
};

struct OffsetItem2A309C {
    bool mFlag;  // 0x00
    u64 mValue;  // 0x08
};

template <u32 Offset>
struct OffsetLess2A309C {
    RefHolder2A309C<Offset>* mHolder;  // 0x00
};

template <u32 Offset>
[[gnu::always_inline]] inline bool OffsetOrderLess(OffsetLess2A309C<Offset>* cmp, OffsetItem2A309C* a, OffsetItem2A309C* b) {
    RefHolder2A309C<Offset>* holder = cmp->mHolder;
    u64 va = a->mValue;
    u64 ref = holder->mRef;
    u64 vb = b->mValue;
    s64 da = (s64)(va - ref);
    s64 db = (s64)(vb - ref);
    if (da >= 0) {
        if (va == ref) {
            if (db >= 0) {
                if (vb == va)
                    return a->mFlag < b->mFlag;
                return !a->mFlag;
            }
            return !a->mFlag;
        }
        if (db >= 0) {
            if (vb == ref)
                return b->mFlag;
            return va < vb;
        }
        return true;
    }
    if (db >= 0) {
        if (vb == ref)
            return b->mFlag;
        return false;
    }
    return va < vb;
}

bool OffsetOrderLess2A309C(OffsetLess2A309C<0x170>* cmp, OffsetItem2A309C* a, OffsetItem2A309C* b);  // 0x71002A309C
bool OffsetOrderLess2DD24C(OffsetLess2A309C<0x18>* cmp, OffsetItem2A309C* a, OffsetItem2A309C* b);  // 0x71002DD24C

// M: clang turns the tie case into csel/tst; the original keeps a shared cset block (same logic).
// 0x71002A309C
bool OffsetOrderLess2A309C(OffsetLess2A309C<0x170>* cmp, OffsetItem2A309C* a, OffsetItem2A309C* b) {
    return OffsetOrderLess(cmp, a, b);
}

// M: as OffsetOrderLess2A309C.
// 0x71002DD24C
bool OffsetOrderLess2DD24C(OffsetLess2A309C<0x18>* cmp, OffsetItem2A309C* a, OffsetItem2A309C* b) {
    return OffsetOrderLess(cmp, a, b);
}

bool OffsetOrderLess4945B4(OffsetLess2A309C<0x68>* cmp, OffsetItem2A309C* a, OffsetItem2A309C* b);  // 0x71004945B4

// M: as OffsetOrderLess2A309C.
// 0x71004945B4
bool OffsetOrderLess4945B4(OffsetLess2A309C<0x68>* cmp, OffsetItem2A309C* a, OffsetItem2A309C* b) {
    return OffsetOrderLess(cmp, a, b);
}
