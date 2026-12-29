// Insertion sort of 12-byte records {id, a, b}: a descending, ties (|a - a'| < 1e-5) by b ascending.
// Three identical copies in the original. Names are guesses.
#include "math/Near.h"
#include "types.h"

extern const f32 kSortEps __asm__("g_71013BEEAC");  // 1e-5

struct Scored {
    u32 id;
    f32 a;
    f32 b;
};

void SortByScore(Scored* first, Scored* last) __asm__("_Z17SortByScore9862B0P12Scored9862B0S0_");  // 0x71009862B0

// M: the original rotates both loops differently
// 0x71009862B0
void SortByScore(Scored* first, Scored* last) {
    for (Scored* i = first + 1; i < last; ++i) {
        u32 id = i->id;
        f32 a = i->a, b = i->b;
        Scored* j = i;
        for (; j > first; --j) {
            const Scored& p = j[-1];
            if (!(IsNear(a, p.a, kSortEps) ? b < p.b : a > p.a))
                break;  // cold
            *j = p;
        }
        j->id = id;
        j->a = a;
        j->b = b;
    }
}
