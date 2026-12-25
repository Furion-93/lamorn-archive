// Quicksort of object pointers by their distance to a point (insertion sort for up to 20 elements,
// median of three by Fn_71002D9EB0, recursion into the left part). Names are guesses.
#include "types.h"

struct PlaneVec3 {
    f32 x, y, z;
};

struct Positioned2D9F84 {
    u8 unk00[0x3C];
    PlaneVec3 pos;  // 0x3C
};

struct Body2D9CB0 {
    u8 _00[0x38];
    Positioned2D9F84* mPlaced;  // 0x38
};

struct Elem2D9CB0 {
    u8 _00[0x20];
    Body2D9CB0* mBody;  // 0x20
};

struct CloserPred2D9CB0 {
    const PlaneVec3* center;
};

void Median3_2D9EB0(Elem2D9CB0** a, Elem2D9CB0** b, Elem2D9CB0** c, CloserPred2D9CB0* pred) __asm__("Fn_71002D9EB0");
void SortByDistance2D9CB0(Elem2D9CB0** first, Elem2D9CB0** last, CloserPred2D9CB0* pred) __asm__("fn_71002D9CB0");

[[gnu::always_inline]] inline f32 DistSq2D9CB0(const PlaneVec3& a, const PlaneVec3& b) {
    f32 dx = b.x - a.x;
    f32 dy = b.y - a.y;
    f32 dz = b.z - a.z;
    return dx * dx + dy * dy + dz * dz;
}

[[gnu::always_inline]] inline bool Closer2D9CB0(const CloserPred2D9CB0* pred, const Elem2D9CB0* a, const Elem2D9CB0* b) {
    const PlaneVec3& c = *pred->center;
    return DistSq2D9CB0(c, a->mBody->mPlaced->pos) < DistSq2D9CB0(c, b->mBody->mPlaced->pos);
}

[[gnu::always_inline]] inline s64 Count2D9CB0(Elem2D9CB0** first, Elem2D9CB0** last) {
    return (s64)((uintptr_t)last - (uintptr_t)first) / (s64)sizeof(Elem2D9CB0*);
}

// 0x71002D9CB0
void SortByDistance2D9CB0(Elem2D9CB0** first, Elem2D9CB0** last, CloserPred2D9CB0* pred) {
    if (Count2D9CB0(first, last) < 2)
        return;
    do {
        if (Count2D9CB0(first, last) <= 20) {
            for (Elem2D9CB0** p = first + 1; p < last; ++p) {
                Elem2D9CB0* v = *p;
                Elem2D9CB0** q = p;
                for (; q > first && Closer2D9CB0(pred, v, q[-1]); --q)
                    *q = q[-1];
                *q = v;
            }
            return;
        }
        Elem2D9CB0** mid = first + Count2D9CB0(first, last) / 2;
        Median3_2D9EB0(first, mid, last - 1, pred);
        Elem2D9CB0* pivot = *mid;
        Elem2D9CB0** i = first;
        Elem2D9CB0** j = last - 1;
        for (;;) {
            while (Closer2D9CB0(pred, *++i, pivot)) {
            }
            while (Closer2D9CB0(pred, pivot, *--j)) {
            }
            if (i >= j)
                break;
            Elem2D9CB0* t = *i;
            *i = *j;
            *j = t;
        }
        SortByDistance2D9CB0(first, i, pred);
        first = i;
    } while (Count2D9CB0(first, last) >= 2);
}
