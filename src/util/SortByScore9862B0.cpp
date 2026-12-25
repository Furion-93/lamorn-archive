// Insertion sort of 12-byte records {id, a, b}: a descending, ties (|a - a'| < 1e-5) by b ascending.
// Three identical copies in the original. Names are guesses.
#include "types.h"

extern const f32 kSortEps9862B0 __asm__("g_71013BEEAC");  // 1e-5

struct Scored9862B0 {
    u32 id;
    f32 a;
    f32 b;
};

void SortByScore9862B0(Scored9862B0* first, Scored9862B0* last);  // 0x71009862B0

// M: the original rotates both loops differently
// 0x71009862B0
void SortByScore9862B0(Scored9862B0* first, Scored9862B0* last) {
    for (Scored9862B0* i = first + 1; i < last; ++i) {
        u32 id = i->id;
        f32 a = i->a, b = i->b;
        Scored9862B0* j = i;
        for (; j > first; --j) {
            const Scored9862B0& p = j[-1];
            if (!(__builtin_fabsf(a - p.a) < kSortEps9862B0 ? b < p.b : a > p.a))
                break;  // cold
            *j = p;
        }
        j->id = id;
        j->a = a;
        j->b = b;
    }
}
