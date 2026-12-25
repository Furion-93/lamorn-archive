// Quicksort of object pointers by the distance of their translation (matrix at +0x48) to a center,
// closest first (predicate CloserPred168F44Call): ranges of up to 20 go to an insertion sort with the
// predicate inlined, longer ones are split around the median of first, middle and last (Hoare
// partition); the left part recursively, the right part in the loop. As QuickSortRec1261A80.cpp.
// Names are guesses.
#include "types.h"

struct PlaneVec3 {
    f32 x, y, z;
};

struct Placed168F44 {
    u8 unk00[0x48];
    f32 mtx[3][4];  // 0x48, translation in column 3
};

struct CloserPred168F44 {
    const PlaneVec3* center;
};

bool CloserPred168F44Call(const CloserPred168F44* pred, const Placed168F44* a, const Placed168F44* b);  // 0x7100168F44

static inline f32 DistSq163F70(const PlaneVec3& c, const Placed168F44* p) {
    f32 dx = p->mtx[0][3] - c.x;
    f32 dy = p->mtx[1][3] - c.y;
    f32 dz = p->mtx[2][3] - c.z;
    return dx * dx + dy * dy + dz * dz;
}

void SortByDistance163F70(Placed168F44** first, Placed168F44** last, const CloserPred168F44* pred)
    __asm__("fn_7100163F70");

// 0x7100163F70
void SortByDistance163F70(Placed168F44** first, Placed168F44** last, const CloserPred168F44* pred) {
    while (last - first >= 2) {
        if (last - first <= 20) {
            for (Placed168F44** p = first + 1; p < last; ++p) {
                Placed168F44* v = *p;
                Placed168F44** q = p;
                while (q > first) {
                    const PlaneVec3& c = *pred->center;
                    if (!(DistSq163F70(c, v) < DistSq163F70(c, q[-1])))
                        break;
                    *q = q[-1];
                    --q;
                }
                *q = v;
            }
            return;
        }
        Placed168F44** mid = first + (last - first) / 2;
        Placed168F44** back = last - 1;
        if (CloserPred168F44Call(pred, *mid, *first)) {
            Placed168F44* t = *first;
            *first = *mid;
            *mid = t;
        }
        if (CloserPred168F44Call(pred, *back, *mid)) {
            Placed168F44* t = *back;
            *back = *mid;
            *mid = t;
            if (CloserPred168F44Call(pred, *mid, *first)) {
                t = *first;
                *first = *mid;
                *mid = t;
            }
        }
        Placed168F44* pivot = *mid;
        Placed168F44** i = first + 1;
        Placed168F44** j = last - 1;
        for (;;) {
            while (CloserPred168F44Call(pred, *i, pivot))
                ++i;
            --j;
            while (CloserPred168F44Call(pred, pivot, *j))
                --j;
            if (!(i < j))
                break;
            Placed168F44* t = *i;
            *i = *j;
            *j = t;
            ++i;
        }
        SortByDistance163F70(first, i, pred);
        first = i;
    }
}
