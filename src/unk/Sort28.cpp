// Median-of-three step of a quicksort over 28-byte elements ordered by a comparator callback.
// The element type is unknown, so it is just 28 bytes. Names are guesses.
#include "types.h"

struct __attribute__((packed, aligned(4))) Elem28 {
    u64 a, b, c;
    u32 d;
};
typedef bool (*Elem28Less)(const Elem28*, const Elem28*);

void SortElem28Median(Elem28* a, Elem28* b, Elem28* c, Elem28Less less);  // 0x7100017850: orders *a, *b, *c

static inline void SwapElem28(Elem28* x, Elem28* y) {
    Elem28 t = *x;
    *x = *y;
    *y = t;
}

// 0x7100017850
void SortElem28Median(Elem28* a, Elem28* b, Elem28* c, Elem28Less less) {
    if (less(b, a)) // cold
        SwapElem28(a, b);
    if (less(c, b)) {
        Elem28 t = *c;
        *c = *b;
        if (less(&t, a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}
