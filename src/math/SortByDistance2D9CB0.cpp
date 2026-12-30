// Quicksort of object pointers by their distance to a point (insertion sort for up to 20 elements,
// median of three by Fn_71002D9EB0, recursion into the left part). Names are guesses.
#include "game/EntityComponent.h"
#include "math/CloserPred.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

void Median3(EntityComponent** a, EntityComponent** b, EntityComponent** c, CloserPred* pred) __asm__("Fn_71002D9EB0");
void SortByDistance(EntityComponent** first, EntityComponent** last, CloserPred* pred) __asm__("fn_71002D9CB0");

[[gnu::always_inline]] inline bool Closer(const CloserPred* pred, const EntityComponent* a, const EntityComponent* b) {
    const Vec3& c = *pred->center;
    return DistanceSquared(c, a->mEntity->mPlace->mPosition) < DistanceSquared(c, b->mEntity->mPlace->mPosition);
}

[[gnu::always_inline]] inline s64 Count(EntityComponent** first, EntityComponent** last) {
    return (s64)((uintptr_t)last - (uintptr_t)first) / (s64)sizeof(EntityComponent*);
}

// 0x71002D9CB0
void SortByDistance(EntityComponent** first, EntityComponent** last, CloserPred* pred) {
    if (Count(first, last) < 2)
        return;
    do {
        if (Count(first, last) <= 20) {
            for (EntityComponent** p = first + 1; p < last; ++p) {
                EntityComponent* v = *p;
                EntityComponent** q = p;
                for (; q > first && Closer(pred, v, q[-1]); --q)
                    *q = q[-1];
                *q = v;
            }
            return;
        }
        EntityComponent** mid = first + Count(first, last) / 2;
        Median3(first, mid, last - 1, pred);
        EntityComponent* pivot = *mid;
        EntityComponent** i = first;
        EntityComponent** j = last - 1;
        for (;;) {
            while (Closer(pred, *++i, pivot)) {
            }
            while (Closer(pred, pivot, *--j)) {
            }
            if (i >= j)
                break;
            EntityComponent* t = *i;
            *i = *j;
            *j = t;
        }
        SortByDistance(first, i, pred);
        first = i;
    } while (Count(first, last) >= 2);
}
