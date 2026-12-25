// std::sort's introsort loop (libc++ 17 __introsort, as Introsort584BE0) for 0x38-byte records ordered by
// the float at +0x1C; the four-element network is inline here. Names are guesses.
// The original swaps through memcpy calls (and so returns memcpy's x0); here the copies are inline.
// equiv (tools/synth/Introsort780E90.py, --real --no-step-in): INCONCLUSIVE, 100 % covered, 0 different;
// weak notes only (that leftover x0).
#include "types.h"

struct SortRecord780E90 {
    u8 unk00[0x1C];
    f32 mKey;  // 0x1C
    u8 unk20[0x18];
};
static_assert(sizeof(SortRecord780E90) == 0x38);

struct PartitionResult780E90 {
    SortRecord780E90* mPivot;
    bool mSorted;
};

typedef SortRecord780E90 R;
void Sort3_780E90(R* a, R* b, R* c) __asm__("fn_7100F47CE0");                                  // 0x7100F47CE0
void Sort5_780E90(R* a, R* b, R* c, R* d, R* e) __asm__("Fn_7100781440");                      // 0x7100781440
void InsertionSort780E90(R* first, R* last) __asm__("Fn_7100781750");                          // 0x7100781750
void InsertionSortUnguarded780E90(R* first, R* last) __asm__("fn_7100F47BF0");                 // 0x7100F47BF0
void PartialSort780E90(R* first, R* middle, R* last) __asm__("Fn_7100F48130");                 // 0x7100F48130
bool InsertionSortIncomplete780E90(R* first, R* last) __asm__("Fn_7100B36AE0");                // 0x7100B36AE0
R* PartitionLeft780E90(R* first, R* last) __asm__("_Z10InitF47E20P9ObjF47E20Ph");              // 0x7100F47E20
PartitionResult780E90 PartitionRight780E90(R* first, R* last) __asm__("_Z10InitF47FA0P9ObjF47FA0mf");  // 0x7100F47FA0

namespace {

inline bool Less(const R* a, const R* b) {
    return a->mKey < b->mKey;
}

inline void Swap(R* a, R* b) {
    R t = *a;
    *a = *b;
    *b = t;
}

// libc++ __sort3 (branchy)
inline void Sort3Inline(R* a, R* b, R* c) {
    if (!Less(b, a)) {
        if (!Less(c, b))
            return;
        Swap(b, c);
        if (Less(b, a))
            Swap(a, b);
        return;
    }
    if (Less(c, b)) {
        Swap(a, c);
        return;
    }
    Swap(a, b);
    if (Less(c, b))
        Swap(b, c);
}

}  // namespace

void Introsort780E90(R* first, R* last, s64 depth, bool leftmost) __asm__("fn_7100780E90");

// 0x7100780E90
void Introsort780E90(R* first, R* last, s64 depth, bool leftmost) {
    for (;;) {
        s64 len = last - first;
        switch (len) {
        case 0:
        case 1:
            return;
        case 2:
            if (Less(last - 1, first))
                Swap(first, last - 1);
            return;
        case 3:
            Sort3Inline(first, first + 1, last - 1);
            return;
        case 4: {
            R* d = last - 1;
            Sort3Inline(first, first + 1, first + 2);
            if (Less(d, first + 2)) {
                Swap(first + 2, d);
                if (Less(first + 2, first + 1)) {
                    Swap(first + 1, first + 2);
                    if (Less(first + 1, first))
                        Swap(first, first + 1);
                }
            }
            return;
        }
        case 5:
            Sort5_780E90(first, first + 1, first + 2, first + 3, last - 1);
            return;
        }
        if (len < 24) {
            if (leftmost)
                InsertionSort780E90(first, last);
            else
                InsertionSortUnguarded780E90(first, last);
            return;
        }
        if (depth == 0) {
            if (first != last)
                PartialSort780E90(first, last, last);
            return;
        }
        --depth;
        s64 half = len / 2;
        if (len > 128) {
            Sort3_780E90(first, first + half, last - 1);
            Sort3_780E90(first + 1, first + (half - 1), last - 2);
            Sort3_780E90(first + 2, first + (half + 1), last - 3);
            Sort3_780E90(first + (half - 1), first + half, first + (half + 1));
            Swap(first, first + half);
        } else {
            Sort3_780E90(first + half, first, last - 1);
        }
        if (!leftmost && !Less(first - 1, first)) {
            first = PartitionLeft780E90(first, last);
            continue;
        }
        PartitionResult780E90 ret = PartitionRight780E90(first, last);
        R* i = ret.mPivot;
        if (ret.mSorted) {
            bool fs = InsertionSortIncomplete780E90(first, i);
            if (InsertionSortIncomplete780E90(i + 1, last)) {
                if (fs)
                    return;
                last = i;
                continue;
            }
            if (fs) {
                first = ++i;
                continue;
            }
        }
        Introsort780E90(first, i, depth, leftmost);
        leftmost = false;
        first = ++i;
    }
}
