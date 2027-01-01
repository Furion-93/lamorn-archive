// Insertion sort of 12-byte records {id, a, b}: a descending, ties (|a - a'| < 1e-5) by b ascending.
// Three identical copies in the original. Names are guesses.
#include "math/Near.h"
#include "types.h"
#include "util/Opaque.h"

extern f32 kSortEps[] __asm__("g_71013BEEAC");  // 1e-5

struct Scored {
    u32 id;
    f32 a;
    f32 b;
};

void SortByScore(Scored* first, Scored* last) __asm__("_Z17SortByScore9862B0P12Scored9862B0S0_");  // 0x71009862B0

// 0x71009862B0
void SortByScore(Scored* first, Scored* last) {  // hot
    Scored* moved;
    Scored *next, *i, *p, *j;
    f32 eps, a, b, apart, otherA, otherB;
    u64 before, byA, head;
    u32 id, tail;
    bool byB;
    next = first + 1;
    if (next >= last)
        return;
    eps = kSortEps[0];
    i = first;
next_item:
    asm("" : "+r"(next));
    a = i[1].a;
    b = i[1].b;
    i = Opaque(next);
    id = next->id;
    j = i;
    if (i <= first)
        goto store;
    p = Opaque(i);  // cold
shift:
    otherA = p[-1].a;
    otherB = p[-1].b;
    apart = __builtin_fabsf(a - otherA);
    byB = b < otherB;
    before = byB;
    byA = (u32)(a > otherA);
    before = (u32)(apart < eps ? (u32)before : (u32)byA);
    if ((u32)before != 1)
        goto stop;
    moved = p - 1;
    asm volatile("" : "+r"(moved));
    head = *(u64*)moved;
    tail = *(u32*)&moved->b;
    *(u64*)p = head;
    *(u32*)&p->b = tail;
    p = moved;
    j = moved;
    if (moved > first)
        goto shift;
    goto store;
stop:
    j = Opaque(p);
store:
    j->id = id;
    next = i + 1;
    j->a = a;
    j->b = b;
    if (next < last)
        goto next_item;
}
