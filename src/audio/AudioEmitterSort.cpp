// Sorting, deduplicating, filtering and merging the emitter map (see include/audio/AudioEmitterSort.h):
// a quicksort with insertion sort below 21 elements, unique, an unstable remove_if and the merge without
// buffer. Values are shared pointers, swapped by moves. Names are guesses.
#include "audio/AudioEmitterSort.h"

typedef TSharedPtr<AudioEmitter> EmitterPtr;

// a key and its value (the element type)
struct EmitterValue {
    u64 mKey;
    EmitterPtr mValue;
};
// the proxy reference of an EmitterIter
struct EmitterRef {
    EmitterRef& operator=(const EmitterRef& other);  // 0x71005F6444
    EmitterRef& operator=(EmitterValue&& other);     // 0x71005F64EC
    u64* mKey;
    EmitterPtr* mValue;
};

static inline void MovePtr(EmitterPtr& dst, EmitterPtr& src) {
    if (dst.mPtr != src.mPtr) {
        dst.mOwner->Release();
        dst.mPtr = src.mPtr;
        dst.mOwner = src.mOwner;
        src.mPtr = nullptr;
        src.mOwner = &gNullResource;
        src.mOwner->AddRef();
    }
}
static inline void SwapPtr(EmitterPtr& a, EmitterPtr& b) {
    EmitterPtr tmp((EmitterPtr&&)a);
    MovePtr(a, b);
    MovePtr(b, tmp);
}
static inline void IterSwap(EmitterIter a, EmitterIter b) {
    u64 key = *a.mKey;
    *a.mKey = *b.mKey;
    *b.mKey = key;
    SwapPtr(*a.mValue, *b.mValue);
}
static inline EmitterIter Next(EmitterIter it, s64 n = 1) {
    return {it.mKey + n, it.mValue + n};
}
static inline bool Same(EmitterIter a, EmitterIter b) {
    return a.mKey == b.mKey || a.mValue == b.mValue;
}

// 0x71005F6444
EmitterRef& EmitterRef::operator=(const EmitterRef& other) {
    *mKey = *other.mKey;
    *mValue = *other.mValue;
    return *this;
}

// 0x71005F64EC
EmitterRef& EmitterRef::operator=(EmitterValue&& other) {
    *mKey = other.mKey;
    MovePtr(*mValue, other.mValue);
    return *this;
}

// 0x71005F5CE0
void SortEmitters(EmitterIter first, EmitterIter last) {
    s64 bytes = (u8*)last.mKey - (u8*)first.mKey;
    if (bytes < 0x10)
        return;
    if ((u64)bytes < 0xA8) {
        // insertion sort
        for (EmitterIter it = Next(first); it.mKey < last.mKey; it = Next(it)) {
            u64 key = *it.mKey;
            EmitterPtr value = *it.mValue;
            EmitterIter j = it;
            while (first.mKey < j.mKey && key < j.mKey[-1]) {
                *j.mKey = j.mKey[-1];
                *j.mValue = j.mValue[-1];
                j = Next(j, -1);
            }
            *j.mKey = key;
            *j.mValue = value;
        }
        return;
    }
    EmitterIter mid = Next(first, (u64)(bytes >> 3) >> 1);
    if (*mid.mKey < *first.mKey)
        IterSwap(first, mid);
    EmitterIter back = Next(last, -1);
    if (*back.mKey < *mid.mKey) {
        EmitterValue tmp = {*back.mKey, (EmitterPtr&&)*back.mValue};
        *back.mKey = *mid.mKey;
        *back.mValue = *mid.mValue;
        if (tmp.mKey < *first.mKey) {
            EmitterRef m = {mid.mKey, mid.mValue};
            EmitterRef f = {first.mKey, first.mValue};
            [[clang::noinline]] m = f;
            [[clang::noinline]] f = (EmitterValue&&)tmp;
        } else {
            *mid.mKey = tmp.mKey;
            MovePtr(*mid.mValue, tmp.mValue);
        }
    }
    u64 pivot = *mid.mKey;
    EmitterPtr pivotValue = *mid.mValue;
    EmitterIter i = first;
    EmitterIter j = Next(last, -2);
    for (;;) {
        do
            i = Next(i);
        while (*i.mKey < pivot);
        while (pivot < *j.mKey)
            j = Next(j, -1);
        if (j.mKey <= i.mKey)
            break;
        IterSwap(i, j);
        j = Next(j, -1);
    }
    SortEmitters(first, i);
    SortEmitters(i, last);
}

// 0x7100731580: std::unique by key
EmitterIter UniqueEmitters(EmitterIter first, EmitterIter last) {
    if (Same(first, last))
        return last;
    EmitterIter result = first;
    for (EmitterIter it = Next(first); !Same(it, last); it = Next(it)) {
        if (*result.mKey < *it.mKey || *it.mKey < *result.mKey) {
            result = Next(result);
            if (!Same(result, it)) {
                EmitterRef r = {result.mKey, result.mValue};
                EmitterRef s = {it.mKey, it.mValue};
                [[clang::noinline]] r = s;
            }
        }
    }
    return Next(result);
}

// 0x7100731680: drop the keys that are in the sorted part (moving the last element into the gap)
EmitterIter RemoveKnownEmitters(const EmitterIter& firstIn, const EmitterIter& lastIn, EmitterKnown pred) {
    EmitterIter first = firstIn;
    EmitterIter last = lastIn;
    while (!Same(first, last)) {
        // lower_bound in [begin, sortedEnd)
        EmitterIter it = *pred.mBegin;
        u64* end = pred.mSortedEnd->mKey;
        u64 key = *first.mKey;
        for (s64 n = end - it.mKey; n > 0;) {
            s64 half = (u64)n >> 1;
            EmitterIter m = Next(it, half);
            if (*m.mKey < key) {
                it = Next(m);
                n = n - half - 1;
            } else {
                n = half;
            }
        }
        if (it.mKey != end && it.mValue != pred.mSortedEnd->mValue && !(*first.mKey < *it.mKey)) {
            last = Next(last, -1);
            if (Same(first, last))
                break;
            EmitterRef f = {first.mKey, first.mValue};
            EmitterRef l = {last.mKey, last.mValue};
            [[clang::noinline]] f = l;
            continue;
        }
        first = Next(first);
    }
    return last;
}

// swap two elements (the out-of-line copy)
void SwapEmitters(EmitterIter a, EmitterIter b);  // 0x710041ED30

// 0x710041ED30
void SwapEmitters(EmitterIter a, EmitterIter b) {
    IterSwap(a, b);
}

// std::rotate for forward iterators
static inline void Rotate(EmitterIter first, EmitterIter middle, EmitterIter last) {
    if (Same(first, middle) || Same(middle, last))
        return;
    EmitterIter next;
    do {
        EmitterIter i = middle;
        for (;;) {
            IterSwap(first, i);
            next = Next(i);
            first = Next(first);
            if (Same(first, middle))
                break;
            i = Same(next, last) ? middle : next;
        }
        middle = next;
    } while (!Same(middle, last));
}

// 0x710041E930: merge [first, middle) and [middle, last) in place
void MergeEmitters(EmitterIter first, EmitterIter middle, EmitterIter last, s64 len1, s64 len2, EmitterLess less) {
    if (len1 == 0 || len2 == 0)
        return;
    while (len1 + len2 != 2) {
        EmitterIter cut1, cut2;
        s64 d1, d2;
        if (len1 > len2) {
            d1 = len1 / 2;
            cut1 = Next(first, d1);
            // lower_bound in [middle, last)
            cut2 = middle;
            for (s64 n = last.mKey - middle.mKey; n > 0;) {
                s64 half = (u64)n >> 1;
                if (cut2.mKey[half] < *cut1.mKey) {
                    cut2 = Next(cut2, half + 1);
                    n = n - half - 1;
                } else {
                    n = half;
                }
            }
            d2 = cut2.mKey - middle.mKey;
        } else {
            d2 = len2 / 2;
            cut2 = Next(middle, d2);
            // upper_bound in [first, middle)
            cut1 = first;
            for (s64 n = middle.mKey - first.mKey; n > 0;) {
                s64 half = (u64)n >> 1;
                if (!(*cut2.mKey < cut1.mKey[half])) {
                    cut1 = Next(cut1, half + 1);
                    n = n - half - 1;
                } else {
                    n = half;
                }
            }
            d1 = cut1.mKey - first.mKey;
        }
        Rotate(cut1, middle, cut2);
        EmitterIter newMiddle = Next(cut1, d2);
        MergeEmitters(first, cut1, newMiddle, d1, d2, less);
        len2 -= d2;
        if (len2 == 0)
            return;
        len1 -= d1;
        if (len1 == 0)
            return;
        first = newMiddle;
        middle = cut2;
    }
    if (*middle.mKey < *first.mKey)
        [[clang::noinline]] SwapEmitters(first, middle);
}
