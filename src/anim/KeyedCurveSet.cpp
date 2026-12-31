// Copy of a fixed set of 13 keyed entries, each with an optional small curve (up to 8 pairs). Called from
// 0x7100EEFE1C.
#include "types.h"

struct CurvePair {
    u32 a;
    u32 b;
};

struct SmallCurve {
    u32 mUnk00;
    s32 mCount;
    CurvePair mItems[8];

    void CopyFrom(const SmallCurve& o) {
        mUnk00 = o.mUnk00;
        s32 n = o.mCount;
        mCount = n;
        for (s32 i = 0; i != n; i++) {
            mItems[i].a = o.mItems[i].a;
            mItems[i].b = o.mItems[i].b;
        }
    }
};

struct OptionalCurve {
    SmallCurve mValue;
    bool mEngaged;  // 0x48

    void CopyFrom(const OptionalCurve& o) {
        mEngaged = o.mEngaged;
        if (o.mEngaged)
            mValue.CopyFrom(o.mValue);
    }
};

struct CurveEntry {
    u32 mKey;
    OptionalCurve mCurve;  // 0x04
    u32 mTail;             // 0x50
};
static_assert(sizeof(CurveEntry) == 0x54);

struct KeyedCurveSet {
    CurveEntry mEntries[13];
};

void CopyKeyedCurveSet(KeyedCurveSet* dst, const KeyedCurveSet* src);  // 0x7100EF6024

// 0x7100EF6024
void CopyKeyedCurveSet(KeyedCurveSet* dst, const KeyedCurveSet* src) {
#pragma clang loop unroll(full)
    for (int i = 0; i < 13; i++) {
        CurveEntry& d = dst->mEntries[i];
        const CurveEntry& s = src->mEntries[i];
        d.mKey = s.mKey;
        d.mCurve.CopyFrom(s.mCurve);
        d.mTail = s.mTail;
    }
}
