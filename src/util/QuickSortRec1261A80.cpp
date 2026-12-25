// Quicksort of 20-byte records ordered like Sort3Rec1262FF0 (Sort3Desc241790.cpp): descending x at
// +0xC, ascending y at +0x10 when the x values are closer than 1e-5. Ranges of up to 20 records go to
// the insertion sort, longer ones are split around the median of first, middle and last (Hoare
// partition); the left part is sorted recursively, the right part in the loop. Three instances, each
// with its own copies of the helpers. Names are guesses.
// Status M: the original keeps the outer loop in source order (here the recursion block is rotated to
// the top) and walks the partition with a copy of i and j - 1 as induction variables; a profile
// (`// hot`, loop counts) only makes it worse.
#include "types.h"

struct QSortRec1261A80 {
    u32 mUnk00[3];
    f32 x;  // 0x0C
    f32 y;  // 0x10
};

extern const f32 kQSortEps1261A80 __asm__("g_71013BEEAC");  // 1e-5

namespace {

inline bool QSortLess(const QSortRec1261A80& a, const QSortRec1261A80& b) {
    if (__builtin_fabsf(a.x - b.x) < kQSortEps1261A80)
        return a.y < b.y;
    return a.x > b.x;
}

typedef void (*QSortSort3)(QSortRec1261A80*, QSortRec1261A80*, QSortRec1261A80*);
typedef void (*QSortRange)(QSortRec1261A80*, QSortRec1261A80*);

template <QSortSort3 Sort3, QSortRange Insertion, QSortRange Self>
[[gnu::always_inline]] inline void QuickSortRec(QSortRec1261A80* first, QSortRec1261A80* last) {
    if (last - first < 2)
        return;
    for (;;) {
        u64 count = ((uintptr_t)last - (uintptr_t)first) / sizeof(QSortRec1261A80);
        if (count <= 20) {
            Insertion(first, last);
            return;
        }
        QSortRec1261A80* mid = first + count / 2;
        Sort3(first, mid, last - 1);
        QSortRec1261A80 pivot = *mid;
        QSortRec1261A80* i = first + 1;
        QSortRec1261A80* j = last - 1;
        for (;;) {
            while (QSortLess(*i, pivot))
                ++i;
            --j;
            while (QSortLess(pivot, *j))
                --j;
            if (!(i < j))
                break;
            QSortRec1261A80 t = *i;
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

void Sort3Rec1262FF0(QSortRec1261A80* a, QSortRec1261A80* b, QSortRec1261A80* c) __asm__("Fn_7101262FF0");
void InsertionSortRec1262F30(QSortRec1261A80* first, QSortRec1261A80* last) __asm__("Fn_7101262F30");
void Sort3Rec1263370(QSortRec1261A80* a, QSortRec1261A80* b, QSortRec1261A80* c) __asm__("fn_7101263370");
void InsertionSortRec12632B0(QSortRec1261A80* first, QSortRec1261A80* last) __asm__("fn_71012632B0");
void Sort3Rec1263940(QSortRec1261A80* a, QSortRec1261A80* b, QSortRec1261A80* c) __asm__("fn_7101263940");
void InsertionSortRec1263880(QSortRec1261A80* first, QSortRec1261A80* last) __asm__("fn_7101263880");

void QuickSortRec1261A80(QSortRec1261A80* first, QSortRec1261A80* last);  // 0x7101261A80
void QuickSortRec1261D80(QSortRec1261A80* first, QSortRec1261A80* last);  // 0x7101261D80
void QuickSortRec1261FE0(QSortRec1261A80* first, QSortRec1261A80* last);  // 0x7101261FE0

// 0x7101261A80
void QuickSortRec1261A80(QSortRec1261A80* first, QSortRec1261A80* last) {
    QuickSortRec<Sort3Rec1262FF0, InsertionSortRec1262F30, QuickSortRec1261A80>(first, last);
}

// 0x7101261D80
void QuickSortRec1261D80(QSortRec1261A80* first, QSortRec1261A80* last) {
    QuickSortRec<Sort3Rec1263370, InsertionSortRec12632B0, QuickSortRec1261D80>(first, last);
}

// 0x7101261FE0
void QuickSortRec1261FE0(QSortRec1261A80* first, QSortRec1261A80* last) {
    QuickSortRec<Sort3Rec1263940, InsertionSortRec1263880, QuickSortRec1261FE0>(first, last);
}
