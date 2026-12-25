#include "types.h"

// Quicksort of 0xD8-byte records (median of three, Hoare partition around a copy of the middle record,
// recursion on the left part, insertion sort at 20 records or fewer). A record holds two fixed-capacity
// arrays whose moves copy the items and empty the source. Order: flag m2 set first, then m4 clear first,
// then the larger key, then the smaller m0. Called from Fn_7100EF77A0. Names are guesses.
// M: equiv REAL-EQUAL on tools/synth/QuickSort404F20.py (--real --no-step-in --max-insns 200000), 95 %
// covered. The original turns the copies to and from locals into memcpy calls.

template <class T, int N>
struct FixedVec404F20 {
    s32 mCount;
    T mItems[N];

    FixedVec404F20(FixedVec404F20&& other) : mCount(other.mCount) {
        #pragma nounroll
        for (s32 i = 0; i < mCount; i++)
            mItems[i] = other.mItems[i];
        other.mCount = 0;
    }
    FixedVec404F20(const FixedVec404F20& other) : mCount(other.mCount) {
        #pragma nounroll
        for (const T *p = other.mItems, *end = other.mItems + other.mCount; p != end; ++p)
            mItems[p - other.mItems] = *p;
    }
    FixedVec404F20& operator=(FixedVec404F20&& other) {
        if (this != &other) {
            T* out = mItems;
            #pragma nounroll
            for (const T *p = other.mItems, *end = other.mItems + other.mCount; p != end; ++p)
                *out++ = *p;
            mCount = other.mCount;
        }
        other.mCount = 0;
        return *this;
    }
};

struct Item16_404F20 {
    u32 a, b, c, d;
};

struct Item12_404F20 {
    u32 a, b, c;
};

struct Record404F20 {
    Record404F20(Record404F20&& other)
        : mKey(other.mKey), mA(static_cast<decltype(mA)&&>(other.mA)), mB(static_cast<decltype(mB)&&>(other.mB)) {
        CopyTail(other);
    }
    Record404F20(const Record404F20& other) : mKey(other.mKey), mA(other.mA), mB(other.mB) { CopyTail(other); }
    Record404F20& operator=(Record404F20&& other) {
        mKey = other.mKey;
        mA = static_cast<decltype(mA)&&>(other.mA);
        mB = static_cast<decltype(mB)&&>(other.mB);
        CopyTail(other);
        return *this;
    }
    void CopyTail(const Record404F20& other) {
        mCC = other.mCC;
        m0 = other.m0;
        m1 = other.m1;
        m2 = other.m2;
        m3 = other.m3;
        m4 = other.m4;
    }

    f32 mKey;
    FixedVec404F20<Item16_404F20, 6> mA;  // 0x04
    FixedVec404F20<Item12_404F20, 8> mB;  // 0x68
    u8 mCC;                               // 0xCC
    alignas(4) u8 m0;                     // 0xD0
    u8 m1;
    bool m2;  // 0xD2
    u8 m3;
    bool m4;  // 0xD4
};
static_assert(sizeof(Record404F20) == 0xD8);

typedef Record404F20 R;

static inline bool Less404F20(const R& a, const R& b) {
    if (a.m2 != b.m2)
        return a.m2;
    if (a.m4 != b.m4)
        return !a.m4;
    if (a.mKey != b.mKey)
        return a.mKey > b.mKey;
    return a.m0 < b.m0;
}

static inline void Swap404F20(R& a, R& b) {
    R t(static_cast<R&&>(a));
    a = static_cast<R&&>(b);
    b = static_cast<R&&>(t);
}

void QuickSort404F20(R* first, R* last) __asm__("Fn_7100404F20");  // 0x7100404F20

// 0x7100404F20
void QuickSort404F20(R* first, R* last) {
    #pragma nounroll
    while (last - first > 1) {
        if (last - first <= 20) {
            #pragma nounroll
            for (R* i = first + 1; i < last; ++i) {
                R tmp(static_cast<R&&>(*i));
                R* j = i;
                #pragma nounroll
                for (; j > first && Less404F20(tmp, j[-1]); --j)
                    *j = static_cast<R&&>(j[-1]);
                *j = static_cast<R&&>(tmp);
            }
            return;
        }
        R* mid = first + (last - first) / 2;
        if (Less404F20(*mid, *first))
            Swap404F20(*first, *mid);
        if (Less404F20(last[-1], *mid)) {
            Swap404F20(last[-1], *mid);
            if (Less404F20(*mid, *first))
                Swap404F20(*mid, *first);
        }
        R pivot(*mid);
        R* i = first;
        R* j = last - 2;
        #pragma nounroll
        for (;;) {
            while (Less404F20(*++i, pivot)) {
            }
            #pragma nounroll
            while (Less404F20(pivot, *j))
                --j;
            if (i >= j)
                break;
            Swap404F20(*i, *j);
            --j;
        }
        QuickSort404F20(first, i);
        first = i;
    }
}
