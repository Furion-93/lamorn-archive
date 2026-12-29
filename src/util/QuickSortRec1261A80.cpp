// Quicksort of 20-byte records ordered like SortRec20Point (Sort3Desc241790.cpp): descending x at
// +0xC, ascending y at +0x10 when the x values are closer than 1e-5. Ranges of up to 20 records go to
// the insertion sort, longer ones are split around the median of first, middle and last (Hoare
// partition); the left part is sorted recursively, the right part in the loop. Three instances, each
// with its own copies of the helpers. Names are guesses.
// Status M: the original keeps the outer loop in source order (here the recursion block is rotated to
// the top) and walks the partition with a copy of i and j - 1 as induction variables; a profile
// (`// hot`, loop counts) only makes it worse.
#include "math/Near.h"
#include "types.h"

struct QSortRec {
    u32 mUnk00[3];
    f32 x;  // 0x0C
    f32 y;  // 0x10
};

extern const f32 kQSortEps __asm__("g_71013BEEAC");  // 1e-5

namespace {

inline bool QSortLess(const QSortRec& a, const QSortRec& b) {
    if (IsNear(a.x, b.x, kQSortEps))
        return a.y < b.y;
    return a.x > b.x;
}

typedef void (*QSortSort3)(QSortRec*, QSortRec*, QSortRec*);
typedef void (*QSortRange)(QSortRec*, QSortRec*);

template <QSortSort3 Sort3, QSortRange Insertion, QSortRange Self>
[[gnu::always_inline]] inline void QuickSortRec(QSortRec* first, QSortRec* last) {
    if (last - first < 2)
        return;
    for (;;) {
        u64 count = ((uintptr_t)last - (uintptr_t)first) / sizeof(QSortRec);
        if (count <= 20) {
            Insertion(first, last);
            return;
        }
        QSortRec* mid = first + count / 2;
        Sort3(first, mid, last - 1);
        QSortRec pivot = *mid;
        QSortRec* i = first + 1;
        QSortRec* j = last - 1;
        for (;;) {
            while (QSortLess(*i, pivot))
                ++i;
            --j;
            while (QSortLess(pivot, *j))
                --j;
            if (!(i < j))
                break;
            QSortRec t = *i;
            *i = *j;
            *j = t;
            ++i;
        }
        Self(first, i);
        first = i;
        if (last - first < 2)
            return;
    }
}

}  // namespace

void Sort3Rec1262FF0(QSortRec* a, QSortRec* b, QSortRec* c) __asm__("Fn_7101262FF0");
void InsertionSortRec1262F30(QSortRec* first, QSortRec* last) __asm__("Fn_7101262F30");
void Sort3Rec1263370(QSortRec* a, QSortRec* b, QSortRec* c) __asm__("fn_7101263370");
void InsertionSortRec12632B0(QSortRec* first, QSortRec* last) __asm__("fn_71012632B0");
void Sort3Rec1263940(QSortRec* a, QSortRec* b, QSortRec* c) __asm__("fn_7101263940");
void InsertionSortRec1263880(QSortRec* first, QSortRec* last) __asm__("fn_7101263880");

void QuickSortRec1261A80(QSortRec* first, QSortRec* last)
    __asm__("_Z19QuickSortRec1261A80P15QSortRec1261A80S0_");  // 0x7101261A80
void QuickSortRec1261D80(QSortRec* first, QSortRec* last)
    __asm__("_Z19QuickSortRec1261D80P15QSortRec1261A80S0_");  // 0x7101261D80
void QuickSortRec1261FE0(QSortRec* first, QSortRec* last)
    __asm__("_Z19QuickSortRec1261FE0P15QSortRec1261A80S0_");  // 0x7101261FE0

// 0x7101261A80
void QuickSortRec1261A80(QSortRec* first, QSortRec* last) {
    QuickSortRec<Sort3Rec1262FF0, InsertionSortRec1262F30, QuickSortRec1261A80>(first, last);
}

// 0x7101261D80
void QuickSortRec1261D80(QSortRec* first, QSortRec* last) {
    QuickSortRec<Sort3Rec1263370, InsertionSortRec12632B0, QuickSortRec1261D80>(first, last);
}

// 0x7101261FE0
void QuickSortRec1261FE0(QSortRec* first, QSortRec* last) {
    QuickSortRec<Sort3Rec1263940, InsertionSortRec1263880, QuickSortRec1261FE0>(first, last);
}
