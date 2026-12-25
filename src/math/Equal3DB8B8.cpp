// Equality of a transform-like value: a flag with an id that settles it, a flag for twelve floats
// compared with a tolerance, and references that may point into the object's own inline storage
// (then the referenced values are compared). Names are guesses.
#include "types.h"

struct Value3DB8B8 {
    const u64* mRef0;       // 0x00
    u64 mUnk08;             // 0x08
    const u64* mRef10;      // 0x10
    const u64* mRef18;      // 0x18
    s32 mCount;             // 0x20, items in mInline
    u32 mUnk24;             // 0x24
    u64 mInline[2];         // 0x28
    f32 mValues[12];        // 0x38
    u8 mHasValues;          // 0x68
    u32 mId;                // 0x6C
    u8 mHasId;              // 0x70
};

static inline bool SameRef(const u64* a, const u64* b, const u64* begin, const u64* end) {
    if (a && b) {
        if (begin <= a && a < end)
            return *a == *b;
        return a == b;
    }
    return (a != nullptr) == (b != nullptr);
}

static inline bool Near(f32 a, f32 b) {
    return __builtin_fabsf(a - b) < 1e-3f;
}

bool Equal3DB8B8(const Value3DB8B8* a, const Value3DB8B8* b) __asm__("fn_71003DB8B8");

// 0x71003DB8B8
bool Equal3DB8B8(const Value3DB8B8* a, const Value3DB8B8* b) {
    if ((a->mHasId != 0) != (b->mHasId != 0))
        return false;
    if (a->mHasId && a->mId == b->mId)
        return true;
    if ((a->mHasValues != 0) != (b->mHasValues != 0))
        return false;
    if (a->mHasValues) {
        for (int i = 0; i < 12; i++)
            if (!Near(a->mValues[i], b->mValues[i]))
                return false;
    }
    const u64* begin = a->mInline;
    const u64* end = begin + a->mCount;
    if (!SameRef(a->mRef0, b->mRef0, begin, end))
        return false;
    if (a->mHasValues && *(const u64*)a->mValues != *(const u64*)b->mValues)
        return false;
    if (!SameRef(a->mRef10, b->mRef10, begin, end))
        return false;
    if (!SameRef(a->mRef18, b->mRef18, begin, end))
        return false;
    return true;
}
