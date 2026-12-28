// Quicksort of object pointers by the distance of their translation (matrix at +0x48) to a center,
// closest first (predicate CloserPred1All): ranges of up to 20 go to an insertion sort with the
// predicate inlined, longer ones are split around the median of first, middle and last (Hoare
// partition); the left part recursively, the right part in the loop. As QuickSortRec1261A80.cpp.
// Names are guesses.
#include "types.h"

struct PlaneVec3 {
    f32 x, y, z;
};

struct Placed {
    u8 unk00[0x48];
    f32 mtx[3][4];  // 0x48, translation in column 3
};

struct CloserPred {
    const PlaneVec3* center;
};

bool CloserPred1All(const CloserPred* pred, const Placed* a, const Placed* b)
    __asm__("_Z20CloserPred168F44CallPK16CloserPred168F44PK12Placed168F44S4_");  // 0x7100168F44

static inline f32 DistSq(const PlaneVec3& c, const Placed* p) {
    f32 dx = p->mtx[0][3] - c.x;
    f32 dy = p->mtx[1][3] - c.y;
    f32 dz = p->mtx[2][3] - c.z;
    return dx * dx + dy * dy + dz * dz;
}

void SortByDistance(Placed** first, Placed** last, const CloserPred* pred)
    __asm__("fn_7100163F70");

// 0x7100163F70
void SortByDistance(Placed** first, Placed** last, const CloserPred* pred) {
    while (last - first >= 2) {
        if (last - first <= 20) {
            for (Placed** p = first + 1; p < last; ++p) {
                Placed* v = *p;
                Placed** q = p;
                while (q > first) {
                    const PlaneVec3& c = *pred->center;
                    if (!(DistSq(c, v) < DistSq(c, q[-1])))
                        break;
                    *q = q[-1];
                    --q;
                }
                *q = v;
            }
            return;
        }
        Placed** mid = first + (last - first) / 2;
        Placed** back = last - 1;
        if (CloserPred1All(pred, *mid, *first)) {
            Placed* t = *first;
            *first = *mid;
            *mid = t;
        }
        if (CloserPred1All(pred, *back, *mid)) {
            Placed* t = *back;
            *back = *mid;
            *mid = t;
            if (CloserPred1All(pred, *mid, *first)) {
                t = *first;
                *first = *mid;
                *mid = t;
            }
        }
        Placed* pivot = *mid;
        Placed** i = first + 1;
        Placed** j = last - 1;
        for (;;) {
            while (CloserPred1All(pred, *i, pivot))
                ++i;
            --j;
            while (CloserPred1All(pred, pivot, *j))
                --j;
            if (!(i < j))
                break;
            Placed* t = *i;
            *i = *j;
            *j = t;
            ++i;
        }
        SortByDistance(first, i, pred);
        first = i;
    }
}
