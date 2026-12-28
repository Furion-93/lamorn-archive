// Quicksort of object pointers by their distance to a point (insertion sort for up to 20 elements,
// median of three by Fn_71002D9EB0, recursion into the left part). Names are guesses.
#include "types.h"

struct PlaneVec3 {
    f32 x, y, z;
};

struct Positioned {
    u8 unk00[0x3C];
    PlaneVec3 pos;  // 0x3C
};

struct Body {
    u8 _00[0x38];
    Positioned* mPlaced;  // 0x38
};

struct Elem {
    u8 _00[0x20];
    Body* mBody;  // 0x20
};

struct CloserPred {
    const PlaneVec3* center;
};

void Median3(Elem** a, Elem** b, Elem** c, CloserPred* pred) __asm__("Fn_71002D9EB0");
void SortByDistance(Elem** first, Elem** last, CloserPred* pred) __asm__("fn_71002D9CB0");

[[gnu::always_inline]] inline f32 DistSq(const PlaneVec3& a, const PlaneVec3& b) {
    f32 dx = b.x - a.x;
    f32 dy = b.y - a.y;
    f32 dz = b.z - a.z;
    return dx * dx + dy * dy + dz * dz;
}

[[gnu::always_inline]] inline bool Closer(const CloserPred* pred, const Elem* a, const Elem* b) {
    const PlaneVec3& c = *pred->center;
    return DistSq(c, a->mBody->mPlaced->pos) < DistSq(c, b->mBody->mPlaced->pos);
}

[[gnu::always_inline]] inline s64 Count(Elem** first, Elem** last) {
    return (s64)((uintptr_t)last - (uintptr_t)first) / (s64)sizeof(Elem*);
}

// 0x71002D9CB0
void SortByDistance(Elem** first, Elem** last, CloserPred* pred) {
    if (Count(first, last) < 2)
        return;
    do {
        if (Count(first, last) <= 20) {
            for (Elem** p = first + 1; p < last; ++p) {
                Elem* v = *p;
                Elem** q = p;
                for (; q > first && Closer(pred, v, q[-1]); --q)
                    *q = q[-1];
                *q = v;
            }
            return;
        }
        Elem** mid = first + Count(first, last) / 2;
        Median3(first, mid, last - 1, pred);
        Elem* pivot = *mid;
        Elem** i = first;
        Elem** j = last - 1;
        for (;;) {
            while (Closer(pred, *++i, pivot)) {
            }
            while (Closer(pred, pivot, *--j)) {
            }
            if (i >= j)
                break;
            Elem* t = *i;
            *i = *j;
            *j = t;
        }
        SortByDistance(first, i, pred);
        first = i;
    } while (Count(first, last) >= 2);
}
